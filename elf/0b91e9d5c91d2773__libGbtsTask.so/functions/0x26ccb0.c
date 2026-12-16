// 功能：实现 sm_aes_deinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：sm_aes_deinit
// 地址：0x26ccb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_deinit(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  while (uVar2 = smcb._44_4_, smcb._44_4_ != 0) {
    puVar1 = (undefined4 *)(smcb._44_4_ + 0x10);
    smcb._44_4_ = *(undefined4 *)smcb._44_4_;
    CsrPmemFree(*puVar1);
    CsrPmemFree(uVar2);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
