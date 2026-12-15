// 功能：实现 pointAtPercent：处理相关业务逻辑；调用 QPainterPath::pointAtPercent、QMessageLogger::warning、length、FUN_41b9161c、FUN_41b56cfe，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：pointAtPercent
// 地址：0x41b919d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::pointAtPercent(float) const */

undefined8 __thiscall QPainterPath::pointAtPercent(QPainterPath *this,float param_1)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  float local_50;
  float local_4c [3];
  char local_40 [8];
  char *local_38;
  char *local_34;
  char *local_30;

  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_40[0] = '\x01';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = -0x53;
    local_40[5] = '\v';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainterpath.cpp"
    ;
    local_34 = "QPointF QPainterPath::pointAtPercent(qreal) const";
    local_30 = "default";
    QMessageLogger::warning
              (local_40,"QPainterPath::pointAtPercent accepts only values between 0 and 1");
  }
  else if (*(int *)this != 0) {
    iVar1 = *(int *)(*(int *)this + 4);
    if (*(int *)(iVar1 + 4) != 0) {
      if (*(int *)(iVar1 + 4) == 1) {
        return *(undefined8 *)(iVar1 + *(int *)(iVar1 + 0xc));
      }
      fVar2 = (float)length(this);
      local_50 = 0.0;
      local_4c[0] = 0.0;
      FUN_41b9161c(param_1,local_40,this,&local_50,local_4c);
      fVar2 = (param_1 * fVar2 - local_50) / local_4c[0];
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      else if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      uVar3 = FUN_41b56cfe(fVar2,local_40);
      return uVar3;
    }
  }
  return 0;
}
