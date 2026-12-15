// 功能：实现 pathToRect：处理相关业务逻辑；调用 QPathClipper::pathToRect、QPainterPath::elementCount、QPainterPath::elementAt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pathToRect
// 地址：0x41b957d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::pathToRect(QPainterPath const&, QRectF*) */

undefined4 QPathClipper::pathToRect(QPainterPath *param_1,QRectF *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined1 auStack_6c [8];
  int local_64;
  undefined1 auStack_60 [8];
  int local_58;
  undefined1 auStack_54 [8];
  int local_4c;
  float local_48 [2];
  int local_40;
  float local_3c;
  float local_38;
  int local_34;

  iVar5 = QPainterPath::elementCount(param_1);
  if ((((iVar5 == 5) && (QPainterPath::elementAt((int)auStack_6c), local_64 == 0)) &&
      (QPainterPath::elementAt((int)auStack_60), local_58 == 1)) &&
     (QPainterPath::elementAt((int)auStack_54), local_4c == 1)) {
    QPainterPath::elementAt((int)local_48);
    if (local_40 == 1) {
      QPainterPath::elementAt((int)&local_3c);
      if (local_34 == 1) {
        QPainterPath::elementAt((int)&local_3c);
        fVar1 = local_3c;
        QPainterPath::elementAt((int)&local_3c);
        fVar3 = local_38;
        QPainterPath::elementAt((int)&local_3c);
        fVar2 = local_3c;
        QPainterPath::elementAt((int)&local_3c);
        fVar4 = local_38;
        QPainterPath::elementAt((int)&local_3c);
        if ((((fVar3 == local_38) && (QPainterPath::elementAt((int)&local_3c), fVar2 == local_3c))
            && ((QPainterPath::elementAt((int)local_48), fVar1 == local_48[0] &&
                ((QPainterPath::elementAt((int)&local_3c), fVar4 == local_38 &&
                 (QPainterPath::elementAt((int)local_48), fVar1 == local_48[0])))))) &&
           (QPainterPath::elementAt((int)&local_3c), fVar3 == local_38)) {
          if (param_2 != (QRectF *)0x0) {
            *(float *)param_2 = fVar1;
            *(float *)(param_2 + 4) = fVar3;
            *(float *)(param_2 + 8) = fVar2 - fVar1;
            *(float *)(param_2 + 0xc) = fVar4 - fVar3;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
