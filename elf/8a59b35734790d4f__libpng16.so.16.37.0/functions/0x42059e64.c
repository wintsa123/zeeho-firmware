// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42059e04、FUN_42057334、png_error、encoding，使用字符串 "unexpected encoding (internal error)"，并访问全局量 DAT_4206c294，按多分支选择处理路径。
// 名称：FUN_42059e64
// 地址：0x42059e64
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42059e64(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;

  if ((param_3 == 3) && (param_3 = param_1[8], param_3 == 0)) {
    FUN_42059e04();
    param_3 = param_1[8];
  }
  switch(param_3) {
  case 1:
    return (uint)(ushort)(&DAT_4206c294)[param_2];
  case 2:
    return param_2;
  case 3:
    uVar1 = FUN_42057334(param_2 * 0x101,param_1[9]);
    return uVar1;
  case 4:
    return param_2 * 0x101;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(**(undefined4 **)*param_1,"unexpected encoding (internal error)");
  }
}
