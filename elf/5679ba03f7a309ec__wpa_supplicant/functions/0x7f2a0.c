// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "KaY: principal participant is not found"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f2a0
// 地址：0x7f2a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007f2a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_1 + 0x90);
  puVar2 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar2 == puVar1) {
      FUN_000204c8(2,"KaY: principal participant is not found",puVar1,puVar2,param_4);
      return (undefined4 *)0x0;
    }
    if (*(char *)(puVar2 + -5) != '\0') break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + -0x1a;
}
