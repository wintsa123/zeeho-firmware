// 功能：实现 __gnu_ssdivhq3：处理相关业务逻辑；调用 block、__divsi3、FUN_420d3b4c，返回处理结果。
// 名称：__gnu_ssdivhq3
// 地址：0x420d4104
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d30e0) */

undefined4 __gnu_ssdivhq3(short param_1,short param_2)

{
  undefined4 local_c;

  local_c = __divsi3((int)param_1 << 0xf,(int)param_2);
  FUN_420d3b4c(&local_c);
  return local_c;
}
