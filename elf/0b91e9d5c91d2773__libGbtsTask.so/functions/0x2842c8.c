// 功能：读取 uint16。
// 名称：read_uint16
// 地址：0x2842c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_uint16(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = read_uint8();
  sVar3 = read_uint8(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 | sVar3 << 8);
  }
  return;
}
