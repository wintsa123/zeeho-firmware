// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x146da9、0x146cd1、0x1470c9。
// 名称：FUN_0003537c
// 地址：0x3537c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003537c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_2 - 9U < 8) {
    uVar6 = 0x146da9;
    uVar5 = 0x146cd1;
    *param_1 = 0x1470c9;
    uVar4 = 0x1478cd;
    uVar1 = 0x147699;
    param_1[1] = 0x146ed5;
    uVar2 = 0x147521;
    uVar3 = 0x147421;
  }
  else {
    uVar6 = 0x145cf9;
    uVar5 = 0x145ba9;
    *param_1 = 0x145fc5;
    uVar4 = 0x146851;
    uVar1 = 0x1465f9;
    param_1[1] = 0x145e11;
    uVar2 = 0x146491;
    uVar3 = 0x146305;
  }
  param_1[2] = uVar6;
  param_1[3] = uVar5;
  param_1[4] = uVar4;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  return;
}
