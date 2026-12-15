// 功能：实现 CID_FsmConnectCfmErrorSec：初始化、分配或创建对象并建立所需关联；调用 CID_SendConnectCfm、CID_Destroy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmConnectCfmErrorSec
// 地址：0x272b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmErrorSec(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*param_2 == '\x06') {
    uVar2 = 0x802;
  }
  else {
    uVar2 = 3;
  }
  CID_SendConnectCfm(param_1,uVar2);
  CID_Destroy(param_1,5,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
