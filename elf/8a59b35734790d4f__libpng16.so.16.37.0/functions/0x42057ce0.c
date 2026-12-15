// 功能：实现 png_error：输出日志或调试信息；调用 fprintf、fputc、png_longjmp，使用字符串 "libpng error: %s"，并访问全局量 LAB_42057d16，根据条件分支处理。
// 名称：png_error
// 地址：0x42057ce0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_error(int param_1,char *param_2)

{
  FILE *param0;

  if ((param_1 != 0) && (*(code **)(param_1 + 0x194) != (code *)0x0)) {
    (**(code **)(param_1 + 0x194))();
  }
  param0 = _DAT_83ee32d8;
  if (param_2 == (char *)0x0) goto LAB_42057d16;
  do {
    fprintf(param0,"libpng error: %s",param_2);
    fputc(10,_DAT_83ee32d8);
    param0 = (FILE *)png_longjmp(param_1,1);
LAB_42057d16:
    param_2 = "undefined";
  } while( true );
}
