// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b6f344、FUN_41b673c0、VectorFloatToSignedFixed、FUN_41b69010、FUN_41b6effa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6f7a4
// 地址：0x41b6f7a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6f7a4(int param_1,float param_2,int param_3,float param_4)

{
  undefined4 uVar1;
  int extraout_r2;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  float local_2c;
  int iStack_28;
  float local_24;

  iStack_30 = param_1;
  local_2c = param_2;
  iStack_28 = param_3;
  local_24 = param_4;
  if ((('\x02' < *(char *)(param_3 + 0x45)) || (*(char *)(param_3 + 0x44) != '\x02')) ||
     (*(float *)(param_3 + 0x58) != *(float *)(param_3 + 0x50))) {
    FUN_41b6f344(param_1,param_2,param_3);
    return;
  }
  FUN_41b673c0(&iStack_30,param_3);
  uVar2 = *(undefined4 *)(extraout_r2 + 0x4c);
  iVar4 = VectorFloatToSignedFixed(local_2c * *(float *)(extraout_r2 + 0x2c) * 1023.0,0x20,8);
  iVar5 = VectorFloatToSignedFixed
                    ((local_24 +
                     (*(float *)(extraout_r2 + 0x3c) + *(float *)(extraout_r2 + 0x2c) * 0.5) *
                     local_2c) * 1023.0,0x20,8);
  while (bVar3 = param_1 != 0, param_1 = param_1 + -1, bVar3) {
    uVar1 = FUN_41b69010((undefined4 *)(extraout_r2 + 0x4c),
                         iVar4 * *(short *)((int)param_2 + 4) + iVar5);
    *(undefined4 *)(param_3 + 0x4c) = uVar1;
    FUN_41b6effa(1,param_2,param_3);
    param_2 = (float)((int)param_2 + 8);
  }
  *(undefined4 *)(param_3 + 0x4c) = uVar2;
  return;
}
