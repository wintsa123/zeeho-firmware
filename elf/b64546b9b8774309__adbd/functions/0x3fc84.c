// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002a054，使用字符串 "stack.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fc84
// 地址：0x3fc84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003fc84(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_c;

  puVar1 = (undefined4 *)FUN_00029df8(0x14,"stack.c",0x7d);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00029df8(0x10,"stack.c",0x7f);
    puVar1[1] = uVar2;
    if (puVar1[1] != 0) {
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + puVar1[1]) = 0;
      }
      puVar1[4] = param_1;
      puVar1[3] = 4;
      *puVar1 = 0;
      puVar1[2] = 0;
      return puVar1;
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0002a054(puVar1);
  }
  return (undefined4 *)0x0;
}
