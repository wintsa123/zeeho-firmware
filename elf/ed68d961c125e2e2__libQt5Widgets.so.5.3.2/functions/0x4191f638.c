// 功能：QFileSystemModel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4191f638
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QFileSystemModel::qt_metacall
          (QFileSystemModel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = QAbstractItemModel::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 7) {
      FUN_4191f37c(this,iVar2,param_4);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        puVar3 = (undefined1 *)*param_4;
        if (iVar2 == 1) {
          uVar1 = isReadOnly(this);
        }
        else if (iVar2 == 2) {
          uVar1 = nameFilterDisables(this);
        }
        else {
          if (iVar2 != 0) goto LAB_4191f688;
          uVar1 = resolveSymlinks(this);
        }
        *puVar3 = uVar1;
      }
      else if (param_2 == 2) {
        if (iVar2 == 1) {
          setReadOnly(this,*(bool *)*param_4);
        }
        else if (iVar2 == 2) {
          setNameFilterDisables(this,*(bool *)*param_4);
        }
        else if (iVar2 == 0) {
          setResolveSymlinks(SUB41(this,0));
        }
      }
      else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
              (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
        if (param_2 != 0xb) {
          return iVar2;
        }
        if (iVar2 < 3) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
LAB_4191f688:
      return iVar2 + -3;
    }
    if (iVar2 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar2 + -7;
}
