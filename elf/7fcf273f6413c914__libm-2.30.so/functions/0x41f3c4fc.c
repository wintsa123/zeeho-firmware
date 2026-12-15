// 功能：实现 __iseqsigf：处理相关业务逻辑；调用 block、NAN，根据条件分支处理，返回处理结果。
// 名称：__iseqsigf
// 地址：0x41f3c4fc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3c510) */
/* WARNING: Removing unreachable block (ram,0x41f3c51c) */

undefined4 __iseqsigf(float param_1,float param_2)

{
  if (NAN(param_1) || NAN(param_2)) {
    return 0;
  }
  return 1;
}
