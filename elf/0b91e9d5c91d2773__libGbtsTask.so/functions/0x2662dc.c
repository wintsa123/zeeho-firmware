// 功能：实现 dm_sm_deinit：清理、释放相关资源或注销对象；调用 dm_sm_unregister_device_record、dm_sm_unregister_service_record、CsrPmemFree、__stack_chk_fail、dm_sm_init，操作全局量 DAT_0047f398，根据条件分支处理。
// 名称：dm_sm_deinit
// 地址：0x2662dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_deinit(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_unregister_device_record();
  dm_sm_unregister_service_record();
  CsrPmemFree(DAT_0047f398);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sm_init();
  return;
}
