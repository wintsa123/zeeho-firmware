// 功能：实现 png_error：输出日志或调试信息；调用 fprintf、fputc、png_longjmp，使用字符串 "undefined"，根据条件分支处理，读写参数对象字段。
// 名称：png_error
// 地址：0x17536
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_error(int param_1,char *param_2)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x194) != (code *)0x0)) {
    (**(code **)(param_1 + 0x194))();
  }
  if (param_2 == (char *)0x0) {
    param_2 = "undefined";
  }
  fprintf(stderr,"libpng error: %s",param_2);
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  png_longjmp(param_1,1);
}
