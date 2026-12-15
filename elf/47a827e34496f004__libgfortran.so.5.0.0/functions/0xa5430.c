// 功能：实现 _gfortran_specific__abs_c8：处理相关业务逻辑；操作全局量 LAB_00021300，使用常量 0x000212fc。
// 名称：_gfortran_specific__abs_c8
// 地址：0xa5430
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000212fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__abs_c8(undefined8 *param_1)

{
  (*(code *)&LAB_00021300)((int)*param_1,(int)((ulonglong)*param_1 >> 0x20),(int)param_1[1]);
  return;
}
