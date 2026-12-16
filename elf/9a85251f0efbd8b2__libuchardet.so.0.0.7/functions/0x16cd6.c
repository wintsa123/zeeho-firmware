// 功能：调用 FUN_00016e00 并返回其结果。
// 名称：uchardet_get_charset
// 地址：0x16cd6
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 uchardet_get_charset(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00016e00(param_1);
  return uVar1;
}
