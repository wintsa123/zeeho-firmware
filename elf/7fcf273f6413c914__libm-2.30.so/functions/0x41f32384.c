// 功能：实现 nanf64：处理相关业务逻辑；操作全局量 LAB_41f17268，返回处理结果。
// 名称：nanf64
// 地址：0x41f32384
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double nanf64(char *__tagb)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (*(code *)&LAB_41f17268)(__tagb,0);
  return (double)CONCAT44(extraout_s1,uVar1);
}
