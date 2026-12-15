// 功能：实现 __gnu_ssdivsa3：处理相关业务逻辑；调用 block、__aeabi_ldivmod、FUN_420d3bcc，返回处理结果。
// 名称：__gnu_ssdivsa3
// 地址：0x420d412c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d325c) */

undefined4 __gnu_ssdivsa3(uint param_1,int param_2)

{
  undefined8 local_18;

  local_18 = __aeabi_ldivmod(param_1 << 0xf,((int)param_1 >> 0x1f) << 0xf | param_1 >> 0x11,param_2,
                             param_2 >> 0x1f);
  FUN_420d3bcc(&local_18);
  return (undefined4)local_18;
}
