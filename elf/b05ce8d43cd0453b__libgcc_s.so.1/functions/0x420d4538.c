// 功能：实现 __gnu_lshruda3：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_lshruda3
// 地址：0x420d4538
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_lshruda3(uint param_1,uint param_2,uint param_3)

{
  return CONCAT44(param_2 >> (param_3 & 0xff),
                  param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff) |
                  param_2 >> (param_3 - 0x20 & 0xff));
}
