// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memset、FUN_0003d636，使用字符串 "ui_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000abdf6
// 地址：0xabdf6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000abdf6(undefined4 param_1)

{
  undefined4 *__s;
  undefined4 uVar1;

  __s = (undefined4 *)FUN_00029df8(0x1c,"ui_lib.c",0x26d);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x1c);
    uVar1 = FUN_0003d636(param_1);
    *__s = uVar1;
  }
  return __s;
}
