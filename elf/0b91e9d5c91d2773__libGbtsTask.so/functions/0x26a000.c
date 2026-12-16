// 功能：实现 sm_free：清理、释放相关资源或注销对象；调用 sm_aes_pairing_freed、dm_free_upstream_primitive、timer_cancel、__stack_chk_fail、CsrPmemFree，操作全局量 LAB_0026a026，根据条件分支处理，包含循环遍历。
// 名称：sm_free
// 地址：0x26a000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_free(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  puVar2 = &p_acl_list;
  do {
    puVar2 = (undefined4 *)*puVar2;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0026a026;
  } while (param_1 != puVar2[0x15]);
  puVar2[0x15] = 0;
LAB_0026a026:
  sm_aes_pairing_freed(param_1);
  dm_free_upstream_primitive(*(undefined4 *)(param_1 + 0x50));
  dm_free_upstream_primitive(*(undefined4 *)(param_1 + 0x54));
  timer_cancel(param_1 + 0x58);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
