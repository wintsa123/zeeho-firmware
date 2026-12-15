// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002957d0、FUN_002957e6、FUN_00295892、FUN_0028d8c4、function，读写参数对象字段，返回处理结果。
// 名称：FUN_0028d8de
// 地址：0x28d8de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028d8de(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  type *ptVar2;
  code *pcVar3;
  function afStack_2e8 [16];
  undefined1 auStack_2d8 [716];

  uVar1 = FUN_002957d0(param_2);
  FUN_002957e6(auStack_2d8,uVar1);
  FUN_00295892(afStack_2e8,auStack_2d8);
  FUN_0028d8c4(auStack_2d8);
  pcVar3 = *(code **)(*param_1 + 0xc);
  ptVar2 = std::move<std::function<void()>&>(afStack_2e8);
  uVar1 = (*pcVar3)(param_1,ptVar2);
  std::function<void()>::~function((function<void()> *)afStack_2e8);
  return uVar1;
}
