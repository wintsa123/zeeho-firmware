// 功能：写入 uint16。
// 名称：write_uint16
// 地址：0x28428c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uint16(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  write_uint8(param_1,param_2 & 0xff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  write_uint8(param_1,param_2 >> 8);
  return;
}
