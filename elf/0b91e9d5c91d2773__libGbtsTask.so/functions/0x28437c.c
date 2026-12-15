// 功能：写入 uints。
// 名称：write_uints
// 地址：0x28437c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uints(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *local_28;
  uint local_8;
  undefined4 uStack_4;

  iVar1 = __stack_chk_guard;
  local_28 = &local_8;
  uStack_4 = param_4;
  local_8 = param_3;
  for (; param_2 != 0; param_2 = param_2 >> 5) {
    for (; (param_2 & 7) != 0; param_2 = param_2 - 1) {
      uVar2 = param_2 & 0x18;
      if (uVar2 == 0x18) {
        write_uint32(param_1,*local_28);
      }
      else if (uVar2 == 0) {
        write_uint8(param_1,*local_28 & 0xff);
      }
      else if (uVar2 == 8) {
        write_uint16(param_1,*local_28 & 0xffff);
      }
      local_28 = local_28 + 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
