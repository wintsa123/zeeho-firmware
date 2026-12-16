// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021530
// 地址：0x21530
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00021530(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  code *unaff_r4;
  undefined4 unaff_r7;

  if (param_2 == 0 || param_1 == 0) {
    param_3 = -0x16;
  }
  else {
    *(int *)(param_2 + -8) = param_1;
    *(undefined4 *)(param_2 + -4) = param_4;
    software_interrupt(0);
    if (param_3 == 0) {
      param_3 = (*unaff_r4)(unaff_r7,param_2 + -8,param_5,param_6);
      software_interrupt(0);
    }
  }
  return param_3;
}
