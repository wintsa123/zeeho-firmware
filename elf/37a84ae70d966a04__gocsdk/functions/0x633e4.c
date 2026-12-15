// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0006b754、FUN_000633b0，根据条件分支处理，返回处理结果。
// 名称：FUN_000633e4
// 地址：0x633e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_000633e4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;

  if ((param_1 < 0x2b) || (puVar1 = malloc(0x10), puVar1 == (undefined4 *)0x0)) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_0006b754(param_2);
    puVar1[3] = iVar2;
    pvVar3 = malloc(param_1 << 2);
    *puVar1 = pvVar3;
    puVar1[2] = param_1;
    puVar4 = puVar1;
    if (iVar2 == 0 || pvVar3 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
      FUN_000633b0(puVar1);
    }
  }
  return puVar4;
}
