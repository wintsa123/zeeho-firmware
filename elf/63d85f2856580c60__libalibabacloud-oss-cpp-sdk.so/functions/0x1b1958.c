// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1e72、FUN_001b1ea4、FUN_001b1ef4、allocator、FUN_001afa30，读写参数对象字段。
// 名称：FUN_001b1958
// 地址：0x1b1958
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001b1958(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            type *param_5)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  allocator aaStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001b1e72(auStack_28,param_3);
  FUN_001b1ea4(auStack_30,auStack_28);
  local_1c = (void *)FUN_001b1ef4(auStack_30);
  std::allocator<int>::allocator(aaStack_24);
  uVar1 = FUN_001afa30(param_4);
  paVar2 = std::forward<std::allocator<int>const&>(param_5);
  pvVar3 = operator_new(600,local_1c);
  FUN_001b1f28(pvVar3,aaStack_24,uVar1,paVar2);
  local_20 = pvVar3;
  std::allocator<int>::~allocator((allocator<int> *)aaStack_24);
  FUN_001b1fa4(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_001b1fc2(local_20);
  *param_2 = uVar1;
  FUN_001b1eca(auStack_30);
  FUN_001b1e8c(auStack_28);
  return param_1;
}
