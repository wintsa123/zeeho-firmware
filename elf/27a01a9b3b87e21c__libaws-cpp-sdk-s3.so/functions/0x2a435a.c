// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002a435a
// 地址：0x2a435a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a435a(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_002a8cb0(param_2);
  puVar1 = (undefined4 *)*puVar1;
  puVar2 = operator_new(0xc);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar1 = (undefined4 *)FUN_002a4342(param_1);
  *puVar1 = puVar2;
  return;
}
