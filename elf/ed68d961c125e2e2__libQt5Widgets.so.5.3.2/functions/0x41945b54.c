// 功能：QItemDelegate：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41945b54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QItemDelegate::qt_metacall(QItemDelegate *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QAbstractItemDelegate::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 0) {
      if (iVar2 == 0) {
        FUN_41943cb0(*(undefined4 *)(this + 4),*(undefined4 *)param_4[1]);
      }
    }
    else if (param_2 == 0xc) {
      if (iVar2 == 0) {
        FUN_41944fe0(this,0xc,0,param_4,puVar4);
      }
    }
    else if (param_2 == 1) {
      if (iVar2 == 0) {
        puVar3 = (undefined1 *)*param_4;
        uVar1 = hasClipping(this);
        *puVar3 = uVar1;
      }
    }
    else if (param_2 == 2) {
      if (iVar2 == 0) {
        setClipping(this,*(bool *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}
