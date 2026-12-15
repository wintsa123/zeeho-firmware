// 功能：CRC32 4字节分组软件计算：先做前导对齐，再按4字节查表处理，结果取反返回。
// 名称：FUN_00558ae8
// 地址：0x558ae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00558ae8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = FUN_00558730(local_1c,&local_20,~param_3,CRC32_TABLE);
  uVar1 = FUN_0055879c(local_1c[0],local_20,local_14,CRC32_TABLE);
  return ~uVar1;
}
