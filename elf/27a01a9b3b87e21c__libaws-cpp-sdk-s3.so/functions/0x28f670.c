// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a1a2、FUN_0029a1b8、FUN_0029a20c、FUN_0028f656、function，读写参数对象字段，返回处理结果。
// 名称：FUN_0028f670
// 地址：0x28f670
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028f670(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  type *ptVar2;
  code *pcVar3;
  function afStack_2c [16];
  undefined1 auStack_1c [16];

  uVar1 = FUN_0029a1a2(param_2);
  FUN_0029a1b8(auStack_1c,uVar1);
  FUN_0029a20c(afStack_2c,auStack_1c);
  FUN_0028f656(auStack_1c);
  pcVar3 = *(code **)(*param_1 + 0xc);
  ptVar2 = std::move<std::function<void()>&>(afStack_2c);
  uVar1 = (*pcVar3)(param_1,ptVar2);
  std::function<void()>::~function((function<void()> *)afStack_2c);
  return uVar1;
}
