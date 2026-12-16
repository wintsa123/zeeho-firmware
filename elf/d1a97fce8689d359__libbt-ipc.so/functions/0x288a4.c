// 功能：实现 gatt_command_callback_disconnected_ancs：处理相关业务逻辑；调用 str_to_BTAddr_t、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_disconnected_ancs
// 地址：0x288a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_disconnected_ancs(char*) */

void gatt_command_callback_disconnected_ancs(char *param_1)

{
  BTAddr_ aBStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  str_to_BTAddr_t(param_1,aBStack_24);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_24,0xc,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
