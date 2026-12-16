// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00051fd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00052468
// 地址：0x52468
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00052468(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (0 < param_2) {
    param_1[1] = param_2;
    if (param_3 <= param_2 * 1000) {
      iVar2 = FUN_00051fd4();
      *param_1 = iVar2;
      if (iVar2 <= param_1[1]) {
        piVar3 = param_1 + 0x28;
        do {
          piVar1 = piVar3 + -0x28;
          do {
            piVar4 = piVar1;
            piVar4[0x1d] = -1;
            piVar4[0x19] = 0;
            piVar4[0x1a] = -1;
            piVar4[0x1b] = -1;
            piVar4[0x1c] = -1;
            piVar1 = piVar4 + 5;
          } while (piVar4 + 5 != piVar3);
          piVar3 = piVar4 + 0x42;
        } while (piVar3 != param_1 + 0xdf);
        piVar3 = param_1 + 0xa1c;
        param_1[0xbe] = 0x800000;
        param_1[0xbf] = 0x800000;
        param_1[0xc0] = 0x800000;
        param_1[0xc1] = 0x800000;
        param_1[0xc2] = 0x800000;
        param_1[0xc3] = 0x800000;
        param_1[0xc4] = 0x800000;
        param_1[0xc5] = 0x800000;
        do {
          piVar3 = piVar3 + 1;
          *piVar3 = 0x1000000;
        } while (piVar3 != param_1 + 0xa2c);
        param_1[0xa2d] = 0;
        return 0;
      }
    }
  }
  return 0xffffff9c;
}
