// 功能：将两个有符号整数转为双精度浮点，保持参数顺序尾跳到 atan2，供六轴采样计算角度。
// 名称：atan2<int,int>
// 地址：0x41b90
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__promote_2<int, int, __gnu_cxx::__promote<int,
   std::__is_integer<int>::__value>::__type, __gnu_cxx::__promote<int,
   std::__is_integer<int>::__value>::__type>::__type std::atan2<int, int>(int, int) */

void std::atan2<int,int>(int param_1,int param_2)

{
  uint in_fpscr;
  double __y;
  double __x;

  __y = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  __x = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  atan2(__y,__x);
  return;
}
