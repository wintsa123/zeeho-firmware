// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019274、FUN_00016d46、png_error、encoding，使用字符串 "unexpected encoding (internal error)"，并访问全局量 DAT_00028724，按多分支选择处理路径。
// 名称：FUN_00019700
// 地址：0x19700
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_00019700(undefined4 *param_1,uint param_2,int param_3)

{
  if ((param_3 == 3) && (param_3 = param_1[8], param_3 == 0)) {
    FUN_00019274();
    param_3 = param_1[8];
  }
  switch(param_3) {
  case 1:
    param_2 = (uint)(ushort)(&DAT_00028724)[param_2];
    break;
  case 2:
    break;
  case 3:
    param_2 = FUN_00016d46(param_2 * 0x101,param_1[9]);
    break;
  case 4:
    param_2 = param_2 * 0x101;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(**(undefined4 **)*param_1,"unexpected encoding (internal error)");
  }
  return param_2;
}
