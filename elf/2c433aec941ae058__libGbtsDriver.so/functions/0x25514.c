// 功能：实现 BccmdHeaderInterpretation：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：BccmdHeaderInterpretation
// 地址：0x25514
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void BccmdHeaderInterpretation(undefined2 *param_1,undefined2 *param_2)

{
  short sVar1;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  sVar1 = param_2[4];
  param_1[4] = sVar1;
  if (sVar1 == 0) {
    *(undefined2 **)(param_1 + 6) = param_2 + 5;
    return;
  }
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}
