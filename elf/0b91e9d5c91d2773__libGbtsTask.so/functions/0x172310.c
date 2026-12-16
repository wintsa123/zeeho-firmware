// 功能：实现 CsrBtAvrcpCtUtilInitConnLocal：初始化、分配或创建对象并建立所需关联；调用 memset、CsrCmnListInit、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtUtilInitConnLocal
// 地址：0x172310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilInitConnLocal(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 10) = 0;
  *param_1 = 0x100;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  memset(param_1 + 0xc,0xff,0xd);
  param_1[0x28] = 0xffff;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x29] = 0;
  CsrCmnListInit(param_1 + 0x2a,0,0,CsrBtAvrcpCtUtilMsgQueueRemoveCB);
  iVar2 = __stack_chk_guard;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
