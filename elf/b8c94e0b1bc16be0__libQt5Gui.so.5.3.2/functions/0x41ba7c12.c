// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab3a0、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba7c12
// 地址：0x41ba7c12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7c12(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;

  FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x19,param_2,param_3 << 1,param_3);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    iVar1 = 1;
    local_20 = *param_2;
    local_1c = param_2[1];
    local_18 = local_20 + 1.0;
    local_14 = local_1c + 1.0;
    while (iVar1 < param_3) {
      fVar3 = param_2[2];
      iVar1 = iVar1 + 1;
      pfVar2 = param_2 + 2;
      fVar4 = param_2[3];
      if (fVar3 <= local_20) {
        local_20 = fVar3;
      }
      if (fVar4 <= local_1c) {
        local_1c = fVar4;
      }
      if (local_18 < fVar3 + 1.0) {
        local_18 = fVar3 + 1.0;
      }
      param_2 = pfVar2;
      if (local_14 < fVar4 + 1.0) {
        local_14 = fVar4 + 1.0;
      }
    }
    local_18 = local_18 - local_20;
    local_14 = local_14 - local_1c;
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_20);
  }
  return;
}
