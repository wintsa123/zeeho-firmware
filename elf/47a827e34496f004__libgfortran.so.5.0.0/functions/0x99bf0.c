// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "bad real kind"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00099bf0
// 地址：0x99bf0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00099bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 4:
    return 0x29;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"bad real kind",param_3,param_4,param_4);
  case 8:
    return 0x137;
  case 10:
  case 0x10:
    return 0x1347;
  }
}
