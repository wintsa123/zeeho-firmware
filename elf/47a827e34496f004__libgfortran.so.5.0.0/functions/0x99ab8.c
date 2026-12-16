// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "bad real kind"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00099ab8
// 地址：0x99ab8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099ab8(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  *param_2 = 0x20;
  switch(param_3) {
  case 4:
    param_2[4] = 0x10;
    param_2[5] = 9;
    param_2[6] = 2;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"bad real kind",param_3 + -4,0x20,param_4);
  case 8:
    param_2[4] = 0x19;
    param_2[5] = 0x11;
    param_2[6] = 3;
    return;
  case 10:
    param_2[4] = 0x1e;
    param_2[5] = 0x15;
    param_2[6] = 4;
    return;
  case 0x10:
    param_2[4] = 0x29;
    param_2[5] = 0x20;
    param_2[6] = 4;
    return;
  }
}
