// 功能：实现 stationaryYPoints：处理相关业务逻辑；调用 QBezier::stationaryYPoints、FUN_41b55a10、sqrtf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stationaryYPoints
// 地址：0x41b56814
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::stationaryYPoints(float&, float&) const */

int __thiscall QBezier::stationaryYPoints(QBezier *this,float *param_1,float *param_2)

{
  int iVar1;
  int extraout_r3;
  undefined1 *puVar2;
  float fVar3;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s13;
  float __x;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float local_20;
  undefined1 auStack_18 [4];

  fVar3 = *(float *)(this + 4);
  fVar4 = *(float *)(this + 0x14);
  fVar6 = ((*(float *)(this + 0xc) * 3.0 - fVar3) - fVar4 * 3.0) + *(float *)(this + 0x1c);
  fVar3 = ((fVar3 + fVar3) - *(float *)(this + 0xc) * 4.0) + fVar4 + fVar4;
  iVar1 = FUN_41b55a10(fVar6);
  if (iVar1 == 0) {
    uVar7 = FUN_41b55a10(fVar3 * fVar3 - fVar6 * extraout_s13 * extraout_s12);
    if ((int)uVar7 == 0) {
      iVar1 = 0;
      if (0.0 < __x) {
        fVar4 = sqrtf(__x);
        local_20 = 0.0;
        puVar2 = (undefined1 *)0x3f800000;
        fVar5 = (fVar4 - fVar3) / (fVar6 + fVar6);
        *param_1 = (-fVar3 - fVar4) / (fVar6 + fVar6);
        *param_2 = fVar5;
        fVar3 = *param_1;
        if (fVar5 < fVar3) {
          *param_1 = fVar5;
          *param_2 = fVar3;
        }
        fVar3 = *param_1;
        if ((fVar3 <= 0.0) || (1.0 <= fVar3)) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          local_20 = fVar3;
        }
        fVar3 = *param_2;
        if (0.0 < fVar3) {
          if (fVar3 < 1.0) {
            puVar2 = auStack_18 + iVar1 * 4;
            iVar1 = iVar1 + 1;
          }
          if (fVar3 < 1.0) {
            *(float *)(puVar2 + -8) = fVar3;
          }
        }
        *param_1 = local_20;
        *param_2 = 1.0;
      }
    }
    else {
      fVar3 = -fVar3 / (fVar6 + fVar6);
      *(float *)((ulonglong)uVar7 >> 0x20) = fVar3;
      iVar1 = extraout_r3;
      if (0.0 < fVar3) {
        if (fVar3 < 1.0) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  else {
    uVar7 = FUN_41b55a10(fVar3);
    if ((int)uVar7 == 0) {
      fVar3 = -extraout_s12_00 / fVar3;
      *(float *)((ulonglong)uVar7 >> 0x20) = fVar3;
      iVar1 = 0;
      if (0.0 < fVar3) {
        if (fVar3 < 1.0) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
