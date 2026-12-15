// 功能：实现 tForY：处理相关业务逻辑；调用 QBezier::tForY、FUN_41b56cfe，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tForY
// 地址：0x41b566f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::tForY(float, float, float) const */

float __thiscall QBezier::tForY(QBezier *this,float param_1,float param_2,float param_3)

{
  float extraout_s1;
  float extraout_s1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  FUN_41b56cfe();
  FUN_41b56cfe(param_2,this);
  fVar1 = extraout_s1_00;
  fVar2 = extraout_s1;
  fVar5 = param_1;
  if (extraout_s1_00 < extraout_s1) {
    fVar1 = extraout_s1;
    fVar2 = extraout_s1_00;
    fVar5 = param_2;
    param_2 = param_1;
  }
  if (fVar2 < param_3) {
    if (fVar1 <= param_3) {
      fVar5 = param_2;
    }
    else {
      fVar1 = fVar5;
      do {
        fVar4 = (fVar5 + param_2) * 0.5;
        fVar3 = 1.0 - fVar4;
        fVar2 = fVar1 - fVar4;
        if (param_3 <=
            fVar3 * fVar3 * fVar3 * *(float *)(this + 4) +
            fVar4 * 3.0 * fVar3 * fVar3 * *(float *)(this + 0xc) +
            fVar3 * 3.0 * fVar4 * fVar4 * *(float *)(this + 0x14) +
            fVar4 * fVar4 * fVar4 * *(float *)(this + 0x1c)) {
          param_2 = fVar4;
        }
        else {
          fVar5 = fVar4;
        }
        if (fVar2 < 0.0) {
          fVar2 = -fVar2;
        }
        fVar1 = fVar4;
      } while (1e-07 < fVar2);
    }
  }
  return fVar5;
}
