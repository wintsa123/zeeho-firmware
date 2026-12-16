// 功能：实现 __gnu_usdivusq3：处理相关业务逻辑；调用 block、__aeabi_uldivmod、FUN_420d3c20，返回处理结果。
// 名称：__gnu_usdivusq3
// 地址：0x420d4440
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d33d6) */

undefined4 __gnu_usdivusq3(undefined4 param_1,undefined4 param_2)

{
  undefined8 local_10;

  local_10 = __aeabi_uldivmod(0,param_1,param_2,0);
  FUN_420d3c20(&local_10);
  return (undefined4)local_10;
}
