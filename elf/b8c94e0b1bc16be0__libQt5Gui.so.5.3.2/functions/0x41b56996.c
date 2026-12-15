// 功能：实现 tAtLength：检查条件或比较数据并返回判断结果；调用 QBezier::tAtLength、length、FUN_41b56e5e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tAtLength
// 地址：0x41b56996
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::tAtLength(float) const */

float __thiscall QBezier::tAtLength(QBezier *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [32];

  fVar1 = (float)length(0.01);
  if (param_1 <= fVar1) {
    fVar2 = param_1 - fVar1;
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    if (param_1 < 0.0) {
      fVar3 = -param_1;
    }
    else {
      fVar3 = param_1;
    }
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar3 < fVar1) {
      fVar1 = fVar3;
    }
    if (fVar1 < fVar2 * 100000.0) {
      fVar1 = 0.5;
      uVar4 = 0x3f0000003f800000;
      while( true ) {
        local_70 = *(undefined4 *)this;
        uStack_6c = *(undefined4 *)(this + 4);
        uStack_68 = *(undefined4 *)(this + 8);
        uStack_64 = *(undefined4 *)(this + 0xc);
        local_60 = *(undefined4 *)(this + 0x10);
        uStack_5c = *(undefined4 *)(this + 0x14);
        uStack_58 = *(undefined4 *)(this + 0x18);
        uStack_54 = *(undefined4 *)(this + 0x1c);
        FUN_41b56e5e(fVar1,&local_70,auStack_50);
        fVar2 = (float)length(0.01);
        fVar3 = fVar2 - param_1;
        if (fVar3 < 0.0) {
          fVar3 = -fVar3;
        }
        if (fVar3 < 0.01) break;
        fVar3 = (float)((ulonglong)uVar4 >> 0x20);
        if (fVar2 < param_1) {
          fVar1 = fVar1 + ((float)uVar4 - fVar1) * fVar3;
        }
        else {
          uVar4 = CONCAT44(fVar3,fVar1);
          fVar1 = fVar1 - fVar1 * fVar3;
        }
      }
      return fVar1;
    }
  }
  return 1.0;
}
