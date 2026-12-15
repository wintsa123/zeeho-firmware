// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290b70、FUN_00290b86、FUN_00290c32、FUN_0028b9f4、function，读写参数对象字段，返回处理结果。
// 名称：FUN_0028ba0e
// 地址：0x28ba0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028ba0e(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  type *ptVar2;
  code *pcVar3;
  function afStack_480 [16];
  undefined1 auStack_470 [1124];

  uVar1 = FUN_00290b70(param_2);
  FUN_00290b86(auStack_470,uVar1);
  FUN_00290c32(afStack_480,auStack_470);
  FUN_0028b9f4(auStack_470);
  pcVar3 = *(code **)(*param_1 + 0xc);
  ptVar2 = std::move<std::function<void()>&>(afStack_480);
  uVar1 = (*pcVar3)(param_1,ptVar2);
  std::function<void()>::~function((function<void()> *)afStack_480);
  return uVar1;
}
