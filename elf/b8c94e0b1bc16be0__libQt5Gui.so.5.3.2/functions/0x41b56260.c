// 功能：实现 shifted：处理相关业务逻辑；调用 QBezier::shifted、FUN_41b55dc8、sqrtf、FUN_41b55a10、acosf，操作全局量 LAB_41b56362、LAB_41b56368，根据条件分支处理，包含循环遍历。
// 名称：shifted
// 地址：0x41b56260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::shifted(QBezier*, int, float, float) const */

int __thiscall
QBezier::shifted(QBezier *this,QBezier *param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  QBezier *pQVar6;
  QBezier *pQVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float extraout_s14;
  float extraout_s14_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_1b8;
  float local_1b4;
  float local_1a8;
  float local_1a4;
  float local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;

  fVar12 = *(float *)this;
  if (((((fVar12 == *(float *)(this + 8)) && (fVar12 == *(float *)(this + 0x10))) &&
       (fVar12 == *(float *)(this + 0x18))) &&
      ((fVar12 = *(float *)(this + 4), fVar12 == *(float *)(this + 0xc) &&
       (fVar12 == *(float *)(this + 0x14))))) && (fVar12 == *(float *)(this + 0x1c))) {
    iVar3 = 0;
  }
  else {
    do {
      local_198 = *(float *)this;
      local_194 = *(undefined4 *)(this + 4);
      local_190 = *(undefined4 *)(this + 8);
      local_18c = *(undefined4 *)(this + 0xc);
      local_188 = *(undefined4 *)(this + 0x10);
      local_184 = *(undefined4 *)(this + 0x14);
      local_180 = *(undefined4 *)(this + 0x18);
      local_17c = *(undefined4 *)(this + 0x1c);
      pfVar4 = &local_198;
      pQVar6 = param_1;
      while ((iVar3 = (int)pfVar4 - (int)&local_198 >> 5, iVar3 != 9 &&
             (iVar1 = (int)pQVar6 - (int)param_1 >> 5, (param_2 + -1) - (iVar3 + 1) != iVar1))) {
        iVar3 = FUN_41b55dc8(param_3,param_4,pfVar4,pQVar6);
        pQVar7 = pQVar6;
        if (iVar3 == 1) {
LAB_41b56362:
          pfVar5 = pfVar4 + -8;
          pQVar6 = pQVar7;
        }
        else {
          if (iVar3 == 0) {
            pQVar7 = pQVar6 + 0x20;
            goto LAB_41b56362;
          }
          if ((iVar3 == 3) && (1 < (param_2 + -1) - iVar1)) {
            fVar16 = pfVar4[3] - pfVar4[1];
            fVar12 = *pfVar4 - pfVar4[2];
            sqrtf(fVar12 * fVar12 + fVar16 * fVar16);
            iVar3 = FUN_41b55a10();
            if (iVar3 == 0) {
              fVar12 = fVar12 / extraout_s14;
              fVar16 = fVar16 / extraout_s14;
              fVar17 = pfVar4[7] - pfVar4[5];
              fVar14 = pfVar4[4] - pfVar4[6];
              sqrtf(fVar14 * fVar14 + fVar17 * fVar17);
              iVar3 = FUN_41b55a10();
              if (iVar3 == 0) {
                fVar17 = fVar17 / extraout_s14_00;
                fVar14 = fVar14 / extraout_s14_00;
                fVar18 = ((*pfVar4 - pfVar4[2]) - pfVar4[4]) + pfVar4[6];
                fVar15 = ((pfVar4[1] - pfVar4[3]) - pfVar4[5]) + pfVar4[7];
                local_1a4 = sqrtf(fVar15 * fVar15 + fVar18 * fVar18);
                local_1a8 = -fVar18 / local_1a4;
                local_1a4 = -fVar15 / local_1a4;
                fVar15 = fVar12 * local_1a4 + fVar16 * local_1a8;
                if (1.0 < fVar15) {
                  fVar15 = 1.0;
                }
                else if (fVar15 < -1.0) {
                  fVar15 = -1.0;
                }
                local_1b8 = acosf(fVar15);
                local_1b8 = local_1b8 / 3.1415927;
                fVar15 = local_1a4 * fVar14 + local_1a8 * fVar17;
                if (1.0 < fVar15) {
                  fVar15 = 1.0;
                }
                else if (fVar15 < -1.0) {
                  fVar15 = -1.0;
                }
                local_1b4 = acosf(fVar15);
                local_1b4 = local_1b4 / 3.1415927;
                if (local_1b4 + local_1b8 <= 1.0) {
                  fVar15 = 1.0;
                }
                else {
                  local_1b8 = 1.0 - local_1b8;
                  local_1b4 = 1.0 - local_1b4;
                  fVar15 = -1.0;
                  local_1a8 = -local_1a8;
                  local_1a4 = -local_1a4;
                }
                pQVar7 = pQVar6 + 0x40;
                fVar18 = *pfVar4;
                fVar8 = pfVar4[6];
                fVar11 = pfVar4[1];
                fVar9 = pfVar4[7];
                fVar10 = param_3 * local_1a8 + (fVar18 + fVar8) * 0.5;
                *(float *)(pQVar6 + 0x18) = fVar10;
                *(float *)(pQVar6 + 0x20) = fVar10;
                fVar13 = fVar15 * 1.1045696 * param_3;
                fVar15 = fVar11 + param_3 * fVar12;
                fVar11 = param_3 * local_1a4 + (fVar11 + fVar9) * 0.5;
                *(float *)(pQVar6 + 4) = fVar15;
                local_1b8 = fVar13 * local_1b8;
                *(float *)(pQVar6 + 0x1c) = fVar11;
                *(float *)(pQVar6 + 0x24) = fVar11;
                fVar18 = fVar18 + param_3 * fVar16;
                *(float *)(pQVar6 + 0xc) = fVar15 + fVar16 * local_1b8;
                *(float *)pQVar6 = fVar18;
                *(float *)(pQVar6 + 0x10) = fVar10 + local_1a4 * local_1b8;
                *(float *)(pQVar6 + 8) = fVar18 - fVar12 * local_1b8;
                fVar13 = fVar13 * local_1b4;
                *(float *)(pQVar6 + 0x14) = fVar11 - local_1a8 * local_1b8;
                fVar8 = fVar8 + param_3 * fVar17;
                *(float *)(pQVar6 + 0x38) = fVar8;
                fVar9 = fVar9 + param_3 * fVar14;
                *(float *)(pQVar6 + 0x2c) = fVar11 + local_1a8 * fVar13;
                *(float *)(pQVar6 + 0x3c) = fVar9;
                *(float *)(pQVar6 + 0x30) = fVar8 + fVar13 * fVar14;
                *(float *)(pQVar6 + 0x28) = fVar10 - local_1a4 * fVar13;
                *(float *)(pQVar6 + 0x34) = fVar9 - fVar13 * fVar17;
              }
            }
            goto LAB_41b56362;
          }
          pfVar5 = pfVar4 + 8;
          FUN_41b56d90(pfVar4,pfVar5,pfVar4);
        }
        pfVar4 = pfVar5;
        if (pfVar5 < &local_198) goto LAB_41b56368;
      }
      param_4 = param_4 * 1.5;
    } while (param_4 <= 2.0);
    while (&local_198 <= pfVar4) {
      pfVar5 = pfVar4 + -8;
      uVar2 = FUN_41b55dc8(param_3,param_4,pfVar4,pQVar6);
      pfVar4 = pfVar5;
      if ((uVar2 & 0xfffffffd) == 0) {
        pQVar6 = pQVar6 + 0x20;
      }
    }
LAB_41b56368:
    iVar3 = (int)pQVar6 - (int)param_1 >> 5;
  }
  return iVar3;
}
