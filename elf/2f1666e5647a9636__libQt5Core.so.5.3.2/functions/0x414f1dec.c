// 功能：QTime：判断是否为 Valid。
// 名称：isValid
// 地址：0x414f1dec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::isValid(int, int, int, int) */

bool QTime::isValid(int param_1,int param_2,int param_3,int param_4)

{
  if ((((uint)param_1 < 0x18) && ((uint)param_2 < 0x3c)) && ((uint)param_3 < 0x3c)) {
    return (uint)param_4 < 1000;
  }
  return false;
}
