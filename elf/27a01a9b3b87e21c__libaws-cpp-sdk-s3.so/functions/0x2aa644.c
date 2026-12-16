// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aa8c6、FUN_002aa8f8、FUN_002aa948、allocator、FUN_00290a74，读写参数对象字段。
// 名称：FUN_002aa644
// 地址：0x2aa644
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_002aa644(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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

  FUN_002aa8c6(auStack_28,param_3);
  FUN_002aa8f8(auStack_30,auStack_28);
  local_1c = (void *)FUN_002aa948(auStack_30);
  std::allocator<int>::allocator(aaStack_24);
  uVar1 = FUN_00290a74(param_4);
  paVar2 = std::forward<std::allocator<int>const&>(param_5);
  pvVar3 = operator_new(0x468,local_1c);
  FUN_002aa97c(pvVar3,aaStack_24,uVar1,paVar2);
  local_20 = pvVar3;
  std::allocator<int>::~allocator((allocator<int> *)aaStack_24);
  FUN_002aa9f8(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_002aaa16(local_20);
  *param_2 = uVar1;
  FUN_002aa91e(auStack_30);
  FUN_002aa8e0(auStack_28);
  return param_1;
}
