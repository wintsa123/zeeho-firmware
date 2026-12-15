// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPainter::boundingRect、drawText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41b8cdea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::boundingRect(QRectF const&, int, QString const&) */

undefined4 __thiscall
QPainter::boundingRect(QPainter *this,QRectF *param_1,int param_2,QString *param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;

  if (*(int *)(*(int *)param_3 + 4) == 0) {
    local_20 = *(undefined4 *)param_1;
  }
  else {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    drawText(this,param_1,param_2 | 0x4000,param_3,(QRectF *)&local_30);
    local_20 = local_30;
  }
  return local_20;
}
