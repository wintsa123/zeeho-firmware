// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b5a87c、QTransform::map、FUN_41b58ddc、VectorFloatToSignedFixed、ceilf，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b5768a
// 地址：0x41b5768a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5768a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 param_7,QTransform *param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88 [17];

  if (param_9 == 0x100) {
    FUN_41b5a87c();
    return;
  }
  uVar6 = (uint)(param_9 * 0xff) >> 8;
  local_88[2] = *param_6;
  local_88[3] = param_6[1];
  local_88[6] = local_88[2] + param_6[2];
  local_88[0xb] = local_88[3] + param_6[3];
  local_88[7] = local_88[3];
  local_88[10] = local_88[6];
  local_88[0xe] = local_88[2];
  local_88[0xf] = local_88[0xb];
  QTransform::map(param_8,*param_5,param_5[1],local_88,local_88 + 1);
  QTransform::map(param_8,param_5[2] + *param_5,param_5[1],local_88 + 4,local_88 + 5);
  QTransform::map(param_8,*param_5,param_5[3] + param_5[1],local_88 + 0xc,local_88 + 0xd);
  QTransform::map(param_8,param_5[2] + *param_5,param_5[3] + param_5[1],local_88 + 8,local_88 + 9);
  fVar3 = local_88[0xf];
  fVar17 = local_88[0xe];
  fVar11 = local_88[0xd];
  fVar16 = local_88[0xc];
  fVar9 = local_88[3];
  fVar10 = local_88[2];
  fVar2 = local_88[1];
  fVar1 = local_88[0];
  uVar4 = (uint)(local_88[5] < local_88[1]);
  if (local_88[9] < local_88[uVar4 * 4 + 1]) {
    uVar4 = 2;
  }
  if (local_88[0xd] < local_88[uVar4 * 4 + 1]) {
    iVar8 = 3;
    local_98 = local_88[0xc];
    local_94 = local_88[0xd];
    local_90 = local_88[0xe];
    local_8c = local_88[0xf];
    pfVar7 = local_88;
    do {
      iVar8 = iVar8 + -1;
      pfVar7[0xc] = pfVar7[8];
      pfVar7[0xd] = pfVar7[9];
      pfVar7[0xe] = pfVar7[10];
      pfVar7[0xf] = pfVar7[0xb];
      pfVar7 = pfVar7 + -4;
    } while (iVar8 != 0);
    local_88[0] = fVar16;
    local_88[1] = fVar11;
    local_88[2] = fVar17;
    local_88[3] = fVar3;
  }
  else if (uVar4 == 2) {
    FUN_41b58ddc(local_88,local_88 + 8);
    FUN_41b58ddc(local_88 + 4,local_88 + 0xc);
  }
  else if (uVar4 == 1) {
    iVar8 = 0;
    local_98 = local_88[0];
    local_94 = local_88[1];
    local_90 = local_88[2];
    local_8c = local_88[3];
    pfVar7 = local_88;
    do {
      iVar8 = iVar8 + 1;
      *pfVar7 = pfVar7[4];
      pfVar7[1] = pfVar7[5];
      pfVar7[2] = pfVar7[6];
      pfVar7[3] = pfVar7[7];
      pfVar7 = pfVar7 + 4;
    } while (iVar8 != 3);
    local_88[0xf] = fVar9;
    local_88[0xe] = fVar10;
    local_88[0xd] = fVar2;
    local_88[0xc] = fVar1;
  }
  if (0.0 < (local_88[4] - local_88[0]) * (local_88[0xd] - local_88[1]) -
            (local_88[5] - local_88[1]) * (local_88[0xc] - local_88[0])) {
    FUN_41b58ddc(local_88 + 4,local_88 + 0xc);
  }
  fVar2 = local_88[5];
  fVar1 = local_88[1];
  fVar16 = local_88[5] - local_88[1];
  local_88[8] = local_88[8] - local_88[0];
  local_88[4] = local_88[4] - local_88[0];
  fVar9 = local_88[9] - local_88[1];
  fVar10 = local_88[4] * fVar9 - fVar16 * local_88[8];
  if (fVar10 != 0.0) {
    fVar10 = 1.0 / fVar10;
    fVar11 = ((local_88[6] - local_88[2]) * fVar9 - fVar16 * (local_88[10] - local_88[2])) * fVar10;
    fVar16 = ((local_88[7] - local_88[3]) * fVar9 - fVar16 * (local_88[0xb] - local_88[3])) * fVar10
    ;
    fVar9 = (local_88[4] * (local_88[0xb] - local_88[3]) - (local_88[7] - local_88[3]) * local_88[8]
            ) * fVar10;
    uVar12 = VectorFloatToSignedFixed(fVar11,0x20,0x10);
    fVar10 = (local_88[4] * (local_88[10] - local_88[2]) - (local_88[6] - local_88[2]) * local_88[8]
             ) * fVar10;
    uVar13 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    uVar14 = VectorFloatToSignedFixed(fVar10,0x20,0x10);
    uVar15 = VectorFloatToSignedFixed(fVar9,0x20,0x10);
    fVar17 = local_88[3] - local_88[0] * fVar16;
    fVar10 = ceilf((((local_88[2] - local_88[0] * fVar11) - local_88[1] * fVar10) +
                   fVar10 * 0.5 + fVar11 * 0.5) * 65536.0);
    iVar8 = (int)fVar10 + -1;
    fVar10 = ceilf(((fVar17 - fVar1 * fVar9) + fVar9 * 0.5 + fVar16 * 0.5) * 65536.0);
    fVar16 = *param_6;
    iVar5 = (int)fVar10 + -1;
    fVar10 = floorf(fVar16);
    fVar11 = param_6[1];
    fVar9 = floorf(fVar11);
    fVar16 = ceilf(fVar16 + param_6[2]);
    fVar11 = ceilf(fVar11 + param_6[3]);
    local_90 = (float)((int)fVar16 + -1);
    local_8c = (float)((int)fVar11 + -1);
    local_98 = (float)(int)fVar10;
    local_94 = (float)(int)fVar9;
    if (local_88[0xd] <= fVar2) {
      FUN_41b5ad64(fVar1,param_1,param_2,param_3,param_4,local_88,local_88 + 4,local_88,
                   local_88 + 0xc,&local_98,param_7,uVar12,uVar13,uVar14,uVar15,iVar8,iVar5,uVar6);
      FUN_41b5ad64(local_88[0xd],local_88[5],param_1,param_2,param_3,param_4,local_88,local_88 + 4,
                   local_88 + 0xc,local_88 + 8,&local_98,param_7,uVar12,uVar13,uVar14,uVar15,iVar8,
                   iVar5,uVar6);
    }
    else {
      FUN_41b5ad64(fVar1,fVar2,param_1,param_2,param_3,param_4,local_88,local_88 + 4,local_88,
                   local_88 + 0xc,&local_98,param_7,uVar12,uVar13,uVar14,uVar15,iVar8,iVar5,uVar6);
      FUN_41b5ad64(local_88[5],local_88[0xd],param_1,param_2,param_3,param_4,local_88 + 4,
                   local_88 + 8,local_88,local_88 + 0xc,&local_98,param_7,uVar12,uVar13,uVar14,
                   uVar15,iVar8,iVar5,uVar6);
      local_88[5] = local_88[0xd];
    }
    FUN_41b5ad64(local_88[5],local_88[9],param_1,param_2,param_3,param_4,local_88 + 4,local_88 + 8,
                 local_88 + 0xc,local_88 + 8,&local_98,param_7,uVar12,uVar13,uVar14,uVar15,iVar8,
                 iVar5,uVar6);
  }
  return;
}
