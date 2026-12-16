// 功能：写入 uint8。
// 名称：write_uint8
// 地址：0x28422c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uint8(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)*param_1;
  *param_1 = puVar2 + 1;
  *puVar2 = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
