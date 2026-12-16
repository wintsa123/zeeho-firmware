// 功能：实现 __unorddf2：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffff，返回处理结果。
// 名称：__unorddf2
// 地址：0x420d0990
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __unorddf2(int param_1,uint param_2,int param_3,uint param_4)

{
  if ((((int)(param_2 << 1) >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
     (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
    return 1;
  }
  return 0;
}
