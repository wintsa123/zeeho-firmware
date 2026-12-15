// 功能：实现 locate：处理相关业务逻辑；调用 QStandardPaths::locate、standardLocations、FUN_414dac86、FUN_41563ca4、FUN_415635ec，操作全局量 LAB_4156396e，根据条件分支处理，包含循环遍历。
// 名称：locate
// 地址：0x41563900
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::locate(QStandardPaths::StandardLocation, QString const&,
   QFlags<QStandardPaths::LocateOption>) */

QStandardPaths * __thiscall
QStandardPaths::locate
          (QStandardPaths *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 *local_34;
  int *local_30;
  undefined4 uStack_2c;

  standardLocations((QStandardPaths *)&local_40);
  iVar2 = local_40 + 0x10 + *(int *)(local_40 + 8) * 4;
  do {
    if (iVar2 == local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4) {
      *(undefined1 **)this = QArrayData::shared_null;
LAB_4156396e:
      FUN_414dac86((QStandardPaths *)&local_40);
      return this;
    }
    local_34 = local_44;
    local_44[0] = 0x2f;
    local_30 = &local_38;
    local_38 = iVar2;
    uStack_2c = param_3;
    FUN_41563ca4(&local_3c,&local_30);
    iVar1 = FUN_415635ec(&local_3c,param_4);
    iVar2 = iVar2 + 4;
    if (iVar1 != 0) {
      *(undefined4 *)this = local_3c;
      FUN_414d5462();
      FUN_414d7bdc(&local_3c);
      goto LAB_4156396e;
    }
    FUN_414d7bdc(&local_3c);
  } while( true );
}
