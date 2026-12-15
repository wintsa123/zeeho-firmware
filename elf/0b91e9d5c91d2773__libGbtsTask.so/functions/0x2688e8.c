// 功能：实现 dm_sm_handle_unregister_outgoing_req：清理、释放相关资源或注销对象；调用 FUN_00268850、CsrMemDup、__stack_chk_fail、DM_SendMessage，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_unregister_outgoing_req
// 地址：0x2688e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_unregister_outgoing_req(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  FUN_00268850(param_1 + 8,param_1 + 0x10);
  puVar2 = (undefined2 *)CsrMemDup(param_1,0x18);
  *puVar2 = 0x3d8;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
