// 功能：实现 qt_scaleForTransform：转换、编码或序列化数据；调用 QTransform::type、sqrtf，操作全局量 LAB_41ba5028，根据条件分支处理，读写参数对象字段。
// 名称：qt_scaleForTransform
// 地址：0x41ba4fc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_scaleForTransform(QTransform const&, float*) */

bool qt_scaleForTransform(QTransform *param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  iVar2 = QTransform::type(param_1);
  if (iVar2 < 2) {
    if (param_2 != (float *)0x0) {
      *param_2 = 1.0;
    }
    bVar1 = true;
  }
  else {
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 0xc);
    if (iVar2 == 2) {
      if (fVar3 < 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (param_2 != (float *)0x0) {
        if (fVar4 <= fVar3) {
          fVar5 = fVar3;
        }
        else {
          fVar5 = fVar4;
        }
        *param_2 = fVar5;
      }
LAB_41ba5028:
      fVar5 = fVar3 - fVar4;
      if (fVar5 < 0.0) {
        fVar5 = -fVar5;
      }
      if (fVar3 < 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar3 < fVar4) {
        fVar4 = fVar3;
      }
      return fVar5 * 100000.0 <= fVar4;
    }
    fVar6 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
    fVar5 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
    fVar7 = fVar3 * fVar3 + fVar6;
    fVar8 = fVar5 + fVar4 * fVar4;
    fVar4 = fVar6 + fVar4 * fVar4;
    fVar3 = fVar3 * fVar3 + fVar5;
    fVar5 = fVar7 - fVar8;
    fVar6 = fVar3 - fVar4;
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
    }
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (fVar5 <= fVar6) {
      if (param_2 != (float *)0x0) {
        if (fVar4 <= fVar3) {
          fVar5 = fVar3;
        }
        else {
          fVar5 = fVar4;
        }
        fVar5 = sqrtf(fVar5);
        *param_2 = fVar5;
      }
      if (iVar2 == 4) goto LAB_41ba5028;
    }
    else {
      if (param_2 != (float *)0x0) {
        if (fVar8 <= fVar7) {
          fVar3 = fVar7;
        }
        else {
          fVar3 = fVar8;
        }
        fVar3 = sqrtf(fVar3);
        *param_2 = fVar3;
      }
      if (iVar2 == 4) {
        fVar3 = fVar7;
        fVar4 = fVar8;
        goto LAB_41ba5028;
      }
    }
    bVar1 = false;
  }
  return bVar1;
}
