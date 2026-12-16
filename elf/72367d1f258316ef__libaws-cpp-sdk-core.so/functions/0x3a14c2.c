// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_003a14c2
// 地址：0x3a14c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a14c2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_003a2a26(param_2);
  puVar1 = (undefined4 *)*puVar1;
  puVar2 = operator_new(0xc);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar1 = (undefined4 *)FUN_003a14aa(param_1);
  *puVar1 = puVar2;
  return;
}
