// 功能：实现 _gfortran_specific__atan2_r8：处理相关业务逻辑；操作全局量 LAB_00021c2c，使用常量 0x00021c28。
// 名称：_gfortran_specific__atan2_r8
// 地址：0xa571c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00021c28 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__atan2_r8(undefined8 *param_1,undefined8 *param_2)

{
  (*(code *)&LAB_00021c2c)((int)*param_1,(int)((ulonglong)*param_1 >> 0x20),(int)*param_2);
  return;
}
