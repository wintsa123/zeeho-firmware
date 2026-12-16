// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019c08
// 地址：0x19c08
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019c08(undefined4 *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  param_1[1] = param_3;
  param_1[5] = 9;
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  iVar2 = 0x7f;
  param_1[7] = 0x80;
  uVar1 = 0;
  if (param_3 != 0) {
    param_1[6] = 1;
    uVar1 = (uint)*param_2;
    iVar2 = 0x7f - ((int)uVar1 >> 1);
  }
  param_1[10] = uVar1;
  param_1[8] = iVar2;
  param_1[0xb] = 0;
  FUN_00019bac();
  return;
}
