// 功能：实现 CID_FsmFixedAccessOk：处理相关业务逻辑；调用 L2CA_MapFixedCidCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmFixedAccessOk
// 地址：0x27511c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmFixedAccessOk(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_MapFixedCidCfm(param_1,0,*(undefined2 *)(param_1 + 0x26));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
