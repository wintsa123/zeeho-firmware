// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000499fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049fb0
// 地址：0x49fb0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00049fb0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if ((int)param_1[3] < param_2) {
    uVar1 = param_1[3] - param_1[2];
  }
  else {
    uVar1 = param_2 - param_1[2];
  }
  uVar2 = param_3 - param_1[4];
  uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  if ((*param_1 != uVar1) || (param_1[1] != uVar2)) {
    if ((param_1[10] == 0) && (param_1[9] != 0 || param_1[8] != 0)) {
      FUN_000499fc(param_1);
    }
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  if (uVar2 < param_1[7]) {
    if ((int)uVar1 < (int)param_1[6]) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  param_1[10] = uVar1;
  return;
}
