// 功能：QStandardItemModel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bbd89c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QStandardItemModel::qt_metacall
          (QStandardItemModel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QAbstractItemModel::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_41bbacb2(this,0,iVar1,param_4,puVar3);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          if (iVar1 == 0) {
            param_4 = (undefined4 *)*param_4;
            uVar2 = sortRole(this);
            *param_4 = uVar2;
          }
        }
        else if (param_2 == 2) {
          if (iVar1 == 0) {
            setSortRole(this,*(int *)*param_4);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar1;
          }
          if (iVar1 == 0) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar1 + -1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
