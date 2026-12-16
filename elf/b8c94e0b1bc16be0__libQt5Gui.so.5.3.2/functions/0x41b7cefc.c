// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7dec2、FUN_41b7de9e、QBlittablePlatformPixmap::blittable、FUN_41b7defe、QPaintEngineState::compositionMode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7cefc
// 地址：0x41b7cefc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7cefc(int param_1,QRectF *param_2,QRectF *param_3,undefined4 param_4,float *param_5,
                 char param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;

  uVar5 = *(undefined4 *)(param_1 + 8);
  QRectF::operator&(param_2,param_3);
  if ((0.0 < extraout_s2) && (0.0 < extraout_s3)) {
    local_60 = *param_5;
    local_5c = param_5[1];
    local_58 = param_5[2];
    local_54 = param_5[3];
    fVar13 = *(float *)(param_3 + 8);
    fVar12 = *(float *)(param_3 + 0xc);
    local_80 = extraout_s2;
    local_7c = extraout_s3;
    local_78 = fVar13;
    local_74 = fVar12;
    local_70 = extraout_s0;
    local_6c = extraout_s1;
    local_68 = extraout_s2;
    local_64 = extraout_s3;
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    iVar1 = FUN_41b7dec2(&local_80);
    if (iVar1 != 0) {
      fVar11 = param_5[2];
      fVar10 = param_5[3];
      local_80 = fVar11;
      local_7c = fVar10;
      iVar1 = FUN_41b7de9e(&local_80,&local_78);
      fVar8 = *(float *)param_3 - local_70;
      fVar9 = *(float *)(param_3 + 4) - local_6c;
      fVar6 = *(float *)param_3 + fVar13;
      fVar7 = *(float *)(param_3 + 4) + fVar12;
      if (iVar1 == 0) {
        fVar8 = fVar8 * (fVar11 / fVar13);
        local_58 = fVar8 - (fVar6 - (local_70 + extraout_s2)) * (fVar11 / fVar13);
        fVar9 = fVar9 * (fVar10 / fVar12);
        local_54 = fVar9 - (fVar7 - (local_6c + extraout_s3)) * (fVar10 / fVar12);
      }
      else {
        local_58 = fVar8 - (fVar6 - (local_70 + extraout_s2));
        local_54 = fVar9 - (fVar7 - (local_6c + extraout_s3));
      }
      local_58 = local_58 + fVar11;
      local_5c = local_5c - fVar9;
      local_60 = local_60 - fVar8;
      local_54 = local_54 + fVar10;
    }
    if (param_6 == '\0') {
      piVar2 = (int *)QBlittablePlatformPixmap::blittable();
      (**(code **)(*piVar2 + 0xc))(piVar2,&local_70,param_4,&local_60);
    }
    else {
      piVar2 = (int *)QBlittablePlatformPixmap::blittable();
      pcVar4 = *(code **)(*piVar2 + 0x14);
      iVar1 = FUN_41b7defe(uVar5);
      uVar3 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar1 + 4));
      iVar1 = FUN_41b7defe(uVar5);
      (*pcVar4)(*(undefined4 *)(iVar1 + 0xe4),piVar2,&local_70,param_4,&local_60,uVar3);
    }
  }
  return;
}
