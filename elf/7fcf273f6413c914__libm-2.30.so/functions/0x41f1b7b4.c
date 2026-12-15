// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f185e0，返回处理结果。
// 名称：FUN_41f1b7b4
// 地址：0x41f1b7b4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1b7c2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_41f1b7b4(void)

{
  undefined8 in_d0;
  double dVar1;

  dVar1 = (double)(float)in_d0;
  FUN_41f185e0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               SUB84((double)(float)((ulonglong)in_d0 >> 0x20),0));
  return (float)in_d0;
}
