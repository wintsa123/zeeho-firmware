// 功能：实现 gatt_command_callback_register_ancs：初始化、分配或创建对象并建立所需关联；调用 strtol、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_register_ancs
// 地址：0x28784
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_register_ancs(char*) */

void gatt_command_callback_register_ancs(char *param_1)

{
  long local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  local_18 = strtol(param_1,(char **)0x0,10);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,9,&local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
