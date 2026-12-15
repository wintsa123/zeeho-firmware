// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a260、FUN_0029a276、FUN_0029a322、FUN_0028f6dc、function，读写参数对象字段，返回处理结果。
// 名称：FUN_0028f6f6
// 地址：0x28f6f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028f6f6(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  type *ptVar2;
  code *pcVar3;
  function afStack_418 [16];
  undefined1 auStack_408 [1020];

  uVar1 = FUN_0029a260(param_2);
  FUN_0029a276(auStack_408,uVar1);
  FUN_0029a322(afStack_418,auStack_408);
  FUN_0028f6dc(auStack_408);
  pcVar3 = *(code **)(*param_1 + 0xc);
  ptVar2 = std::move<std::function<void()>&>(afStack_418);
  uVar1 = (*pcVar3)(param_1,ptVar2);
  std::function<void()>::~function((function<void()> *)afStack_418);
  return uVar1;
}
