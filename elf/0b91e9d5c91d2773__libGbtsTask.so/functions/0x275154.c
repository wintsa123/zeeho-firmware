// 功能：实现 CID_FsmFixedDisconnectAbnormal：清理、释放相关资源或注销对象；调用 L2CA_UnmapFixedCidInd、CH_Exterminate、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmFixedDisconnectAbnormal
// 地址：0x275154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmFixedDisconnectAbnormal(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_UnmapFixedCidInd(param_1,*param_2);
  CH_Exterminate(*(undefined4 *)(param_1 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
