// 功能：QRasterPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b8429e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawRects(QRect const*, int) */

void __thiscall QRasterPaintEngine::drawRects(QRasterPaintEngine *this,QRect *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QRect *pQVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int local_8e8;
  undefined1 *local_8e4;
  int local_8e0;
  int local_8dc;
  undefined1 auStack_8c4 [32];
  int local_8a4;
  undefined1 *local_8a0;
  int local_89c;
  int iStack_898;
  undefined1 auStack_880 [44];
  undefined1 local_854;

  iVar5 = *(int *)(this + 0x10);
  FUN_41b851a8();
  iVar1 = FUN_41b7defe(this);
  FUN_41b86224(this);
  if (*(int *)(iVar1 + 0x198) != 0) {
    if (((int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1c) < 0) ||
       (iVar2 = QTransform::type((QTransform *)(iVar1 + 0x6c)), 1 < iVar2)) {
      local_8a0 = auStack_880;
      local_8a4 = 0;
      local_89c = 4;
      iStack_898 = 0x4011;
      for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
        FUN_41b8514e((QVectorPath *)&local_8a4,param_1 + iVar2 * 0x10);
        (**(code **)(*(int *)this + 0x60))(this,(QVectorPath *)&local_8a4,iVar1 + 0x24);
      }
      QVectorPath::~QVectorPath((QVectorPath *)&local_8a4);
    }
    else {
      fVar7 = *(float *)(iVar1 + 0x7c);
      fVar6 = *(float *)(iVar1 + 0x80);
      for (pQVar3 = param_1; pQVar3 < param_1 + param_2 * 0x10; pQVar3 = pQVar3 + 0x10) {
        QRect::normalized();
        local_8a4 = local_8e8 + (int)fVar7;
        local_8a0 = (undefined1 *)((int)local_8e4 + (int)fVar6);
        local_89c = (int)fVar7 + local_8e0;
        iStack_898 = local_8dc + (int)fVar6;
        FUN_41b7f00c(&local_8a4,iVar1 + 0x194,iVar5);
      }
    }
  }
  FUN_41b861e2(this);
  if (*(int *)(iVar1 + 0x10c) != 0) {
    local_8e4 = auStack_8c4;
    iVar2 = 0;
    uVar4 = *(byte *)(iVar1 + 0x22c) & 2;
    local_8e8 = 0;
    local_8e0 = 4;
    local_8dc = 0x4011;
    if ((*(byte *)(iVar1 + 0x22c) & 2) == 0) {
      for (; (int)uVar4 < param_2; uVar4 = uVar4 + 1) {
        FUN_41b8514e((QVectorPath *)&local_8e8,param_1 + uVar4 * 0x10);
        (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_8e8,iVar1 + 0x20);
      }
    }
    else {
      FUN_41b850f4(&local_8a4,iVar1,iVar5 + 0x124,iVar5 + 0x134);
      local_854 = (undefined1)((*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
      for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
        FUN_41b8514e((QVectorPath *)&local_8e8,param_1 + iVar2 * 0x10);
        FUN_41b656c0(&local_8a4,(QVectorPath *)&local_8e8);
      }
      FUN_41b8513a(&local_8a4);
    }
    QVectorPath::~QVectorPath((QVectorPath *)&local_8e8);
  }
  return;
}
