// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPainter::boundingRect、FUN_41b8a270，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41b8aace
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::boundingRect(QRectF const&, QString const&, QTextOption const&) */

undefined4 __thiscall
QPainter::boundingRect(QPainter *this,QRectF *param_1,QString *param_2,QTextOption *param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;

  if ((*(int *)(*(int *)this + 0x58) == 0) || (*(int *)(*(int *)param_2 + 4) == 0)) {
    local_20 = *(undefined4 *)param_1;
  }
  else {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    FUN_41b8a270(*(int *)(*(int *)this + 8) + 0x10,param_1,0x4000,param_3,param_2,&local_30,0,0,0,
                 this);
    local_20 = local_30;
  }
  return local_20;
}
