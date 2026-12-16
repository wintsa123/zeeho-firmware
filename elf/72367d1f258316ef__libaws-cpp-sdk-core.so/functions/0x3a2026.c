// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_003a2026
// 地址：0x3a2026
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a2026(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)FUN_003a2c64(param_2);
  puVar1 = (undefined4 *)*puVar1;
  puVar2 = operator_new(0x10);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  puVar1 = (undefined4 *)FUN_003a200e(param_1);
  *puVar1 = puVar2;
  return;
}
