// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab3a0、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba7aa8
// 地址：0x41ba7aa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7aa8(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;

  iVar1 = FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x16,param_2,param_3 << 2,param_3);
  *(int *)(iVar1 + 0xc) = param_3;
  fVar2 = (float)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f);
  if ((int)fVar2 < 0) {
    local_20 = *param_2;
    fVar4 = param_2[2];
    local_1c = param_2[1];
    fVar5 = param_2[3];
    if (fVar4 < local_20) {
      fVar2 = local_20;
    }
    local_18 = fVar4;
    if (fVar4 < local_20) {
      local_18 = fVar2;
      local_20 = fVar4;
    }
    local_14 = fVar5;
    if (fVar5 < local_1c) {
      local_14 = local_1c;
      local_1c = fVar5;
    }
    for (iVar1 = 1; iVar1 < param_3; iVar1 = iVar1 + 1) {
      fVar5 = param_2[4];
      fVar4 = param_2[6];
      fVar3 = param_2[5];
      fVar2 = param_2[7];
      if (fVar5 <= fVar4) {
        if (fVar5 < local_20) {
          local_20 = fVar5;
        }
        if (fVar4 < local_18) {
          fVar4 = local_18;
        }
      }
      else {
        if (fVar4 < local_20) {
          local_20 = fVar4;
        }
        if (fVar5 < local_18) {
          fVar4 = local_18;
        }
        else {
          fVar4 = fVar5;
        }
      }
      if (fVar3 <= fVar2) {
        if (fVar3 < local_1c) {
          local_1c = fVar3;
        }
        if (fVar2 < local_14) {
          fVar2 = local_14;
        }
      }
      else {
        if (fVar2 < local_1c) {
          local_1c = fVar2;
        }
        if (fVar3 < local_14) {
          fVar2 = local_14;
        }
        else {
          fVar2 = fVar3;
        }
      }
      param_2 = param_2 + 4;
      local_18 = fVar4;
      local_14 = fVar2;
    }
    local_18 = local_18 - local_20;
    local_14 = local_14 - local_1c;
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_20);
  }
  return;
}
