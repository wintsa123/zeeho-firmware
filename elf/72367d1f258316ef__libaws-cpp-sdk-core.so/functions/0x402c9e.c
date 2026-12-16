// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00402c9e
// 地址：0x402c9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00402c9e(void *param_1)

{
  undefined8 uVar1;
  undefined8 local_10;

  local_10 = 0;
  memcpy(&local_10,param_1,8);
  uVar1 = FUN_00402be0((undefined4)local_10,local_10._4_4_);
  return uVar1;
}
