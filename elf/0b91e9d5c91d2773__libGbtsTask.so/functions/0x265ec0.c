// 功能：实现 sm_af_check_acl_detach：清理、释放相关资源或注销对象；调用 timer_cancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_check_acl_detach
// 地址：0x265ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_check_acl_detach(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x50);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x20) == 0)) || (*(char *)(param_1 + 0x4c) == '\0')) {
    uVar2 = 0xffff;
  }
  else {
    timer_cancel(iVar3 + 0x20);
    uVar2 = 6;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
