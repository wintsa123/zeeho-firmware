// 功能：实现 CsrTmBlueCoreHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrTmBlueCoreBccmdMsgHandler、CsrTmBlueCoreTmBlueCoreMsgHandler、CsrTmBlueCoreHciMsgHandler、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreHandler
// 地址：0x29753c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreHandler(int *param_1)

{
  int iVar1;
  short local_a;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    CsrSchedMessageGet(&local_a,iVar1 + 0x24);
    if (local_a == 0x601) {
      CsrTmBlueCoreBccmdMsgHandler(iVar1);
    }
    else if (local_a == 0x604) {
      CsrTmBlueCoreTmBlueCoreMsgHandler(iVar1);
    }
    else if (local_a == 0x600) {
      CsrTmBlueCoreHciMsgHandler(iVar1);
    }
    CsrPmemFree(*(undefined4 *)(iVar1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return;
}
