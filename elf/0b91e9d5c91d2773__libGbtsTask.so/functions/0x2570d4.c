// 功能：实现 deinit_sdp_sda：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、sdp_free_downstream_primitive、CsrPmemFree、sds_deinit、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：deinit_sdp_sda
// 地址：0x2570d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void deinit_sdp_sda(void)

{
  int iVar1;
  short local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = CsrSchedMessageGet(&local_22,&local_20);
  while (iVar1 != 0) {
    if (local_22 == 7) {
      sdp_free_downstream_primitive(local_20);
      local_20 = 0;
    }
    CsrPmemFree(local_20);
    iVar1 = CsrSchedMessageGet(&local_22,&local_20);
  }
  sds_deinit();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
