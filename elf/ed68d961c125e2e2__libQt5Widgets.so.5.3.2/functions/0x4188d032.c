// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188dac2、QTouchEvent::TouchPoint::TouchPoint、QTouchEvent::TouchPoint::screenPos、QTouchEvent::TouchPoint::lastScreenPos、QLineF::length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4188d032
// 地址：0x4188d032
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188d032(undefined4 param_1,QGesture *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  TouchPoint *pTVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  TouchPoint aTStack_60 [4];
  TouchPoint aTStack_5c [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  sVar1 = *(short *)(param_4 + 8);
  if (sVar1 == 0xc3) {
    iVar2 = *(int *)(param_2 + 4);
    *(undefined4 *)(iVar2 + 0x60) = 0;
    if (*(int *)(*(int *)(param_4 + 0x24) + 0xc) - *(int *)(*(int *)(param_4 + 0x24) + 8) == 2) {
      pTVar3 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24);
      QTouchEvent::TouchPoint::TouchPoint(aTStack_60,pTVar3);
      pTVar3 = (TouchPoint *)FUN_4188dac2(param_4 + 0x24,1);
      QTouchEvent::TouchPoint::TouchPoint(aTStack_5c,pTVar3);
      uVar5 = QTouchEvent::TouchPoint::screenPos();
      *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
      *(undefined8 *)(iVar2 + 0x48) = uVar5;
      local_48 = QTouchEvent::TouchPoint::screenPos();
      local_38 = QTouchEvent::TouchPoint::screenPos();
      fVar8 = ((float)local_48 + (float)local_38) * 0.5;
      fVar7 = (local_48._4_4_ + (float)((ulonglong)local_38 >> 0x20)) * 0.5;
      if (*(char *)(iVar2 + 0x94) == '\0') {
        *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 0x74);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x78);
      }
      else {
        uVar5 = QTouchEvent::TouchPoint::screenPos();
        *(undefined8 *)(iVar2 + 0x98) = uVar5;
        uVar5 = QTouchEvent::TouchPoint::screenPos();
        *(float *)(iVar2 + 0x6c) = fVar8;
        *(float *)(iVar2 + 0x70) = fVar7;
        *(undefined8 *)(iVar2 + 0xa0) = uVar5;
      }
      *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) | 4;
      *(float *)(iVar2 + 0x74) = fVar8;
      *(float *)(iVar2 + 0x78) = fVar7;
      if (*(char *)(iVar2 + 0x94) == '\0') {
        *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0x84);
        local_50 = QTouchEvent::TouchPoint::screenPos();
        local_40 = QTouchEvent::TouchPoint::screenPos();
        local_38 = local_40;
        local_48 = local_50;
        local_58 = QTouchEvent::TouchPoint::lastScreenPos();
        local_30 = QTouchEvent::TouchPoint::lastScreenPos();
        local_50 = local_30;
        local_38 = local_58;
        fVar7 = (float)QLineF::length();
        fVar8 = (float)QLineF::length();
        *(float *)(iVar2 + 0x84) = fVar7 / fVar8;
      }
      else {
        *(undefined4 *)(iVar2 + 0x84) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x80) = 0x3f800000;
      }
      *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) | 1;
      *(float *)(iVar2 + 0x7c) = *(float *)(iVar2 + 0x7c) * *(float *)(iVar2 + 0x84);
      uVar5 = QTouchEvent::TouchPoint::screenPos();
      local_50 = uVar5;
      uVar5 = QTouchEvent::TouchPoint::screenPos();
      local_48 = uVar5;
      local_38 = local_50;
      local_30 = uVar5;
      fVar7 = (float)QLineF::angle();
      if (180.0 < fVar7) {
        fVar7 = fVar7 - 360.0;
      }
      uVar5 = QTouchEvent::TouchPoint::startScreenPos();
      local_50 = uVar5;
      uVar5 = QTouchEvent::TouchPoint::startScreenPos();
      local_48 = uVar5;
      local_38 = local_50;
      local_30 = uVar5;
      fVar8 = (float)QLineF::angle();
      if (180.0 < fVar8) {
        fVar8 = fVar8 - 360.0;
      }
      if (*(char *)(iVar2 + 0x94) == '\0') {
        fVar6 = *(float *)(iVar2 + 0x90);
      }
      else {
        fVar6 = 0.0;
      }
      *(float *)(iVar2 + 0x90) = fVar8 - fVar7;
      uVar4 = *(uint *)(iVar2 + 0x60) | 2;
      *(uint *)(iVar2 + 0x60) = uVar4;
      *(uint *)(iVar2 + 0x5c) = uVar4 | *(uint *)(iVar2 + 0x5c);
      *(float *)(iVar2 + 0x8c) = fVar6;
      *(undefined1 *)(iVar2 + 0x94) = 0;
      *(float *)(iVar2 + 0x88) = *(float *)(iVar2 + 0x88) + ((fVar8 - fVar7) - fVar6);
      QTouchEvent::TouchPoint::~TouchPoint(aTStack_5c);
      QTouchEvent::TouchPoint::~TouchPoint(aTStack_60);
      return 4;
    }
    *(undefined1 *)(iVar2 + 0x94) = 1;
    iVar2 = QGesture::state(param_2);
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    if (sVar1 != 0xc4) {
      if (sVar1 == 0xc2) {
        return 2;
      }
      return 1;
    }
    iVar2 = QGesture::state(param_2);
    if (iVar2 == 0) {
      return 0x10;
    }
  }
  return 8;
}
