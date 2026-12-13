// 功能：功能未能确认；可见分配清零的内存、计算字符串长度的操作。
// 名称：FUN_0003427c
// 地址：0x3427c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003427c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;

  puVar1 = calloc(1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    uVar2 = FUN_00033bbc(param_1);
    puVar1[3] = uVar2;
    sVar3 = strlen(param_1);
    puVar1[4] = sVar3;
  }
  return puVar1;
}
