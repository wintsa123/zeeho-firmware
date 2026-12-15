// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab3a0、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba7cc2
// 地址：0x41ba7cc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7cc2(int param_1,float *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;

  if (param_4 < 2) {
    iVar1 = FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x1b,param_2,param_3 << 1,param_3);
    *(uint *)(iVar1 + 0xc) = param_4;
  }
  else {
    if (param_4 == 3) {
      uVar2 = 0x1d;
    }
    else {
      uVar2 = 0x12;
    }
    FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),uVar2,param_2,param_3 << 1,param_3);
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    local_28 = *param_2;
    iVar1 = 1;
    local_24 = param_2[1];
    local_20 = local_28;
    local_1c = local_24;
    while (iVar1 < param_3) {
      fVar4 = param_2[2];
      iVar1 = iVar1 + 1;
      pfVar3 = param_2 + 2;
      fVar5 = param_2[3];
      if (fVar4 <= local_28) {
        local_28 = fVar4;
      }
      if (fVar5 <= local_24) {
        local_24 = fVar5;
      }
      if (local_20 < fVar4) {
        local_20 = fVar4;
      }
      param_2 = pfVar3;
      if (local_1c < fVar5) {
        local_1c = fVar5;
      }
    }
    local_20 = local_20 - local_28;
    local_1c = local_1c - local_24;
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_28);
  }
  return;
}
