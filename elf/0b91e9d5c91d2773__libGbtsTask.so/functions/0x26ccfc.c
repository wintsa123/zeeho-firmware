// 功能：实现 sm_privacy_check_hash：检查条件或比较数据并返回判断结果；调用 sm_aes_check_hash、__stack_chk_fail，根据条件分支处理。
// 名称：sm_privacy_check_hash
// 地址：0x26ccfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_privacy_check_hash(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  smcb_privacy_aes_hci._6_2_ = smcb_privacy_aes_hci._6_2_ + 1;
  sm_aes_check_hash();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
