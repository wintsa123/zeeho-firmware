// 功能：实现 locateAll：处理相关业务逻辑；调用 QStandardPaths::locateAll、standardLocations、FUN_41563ca4、FUN_415635ec、FUN_414dc9cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：locateAll
// 地址：0x415639a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::locateAll(QStandardPaths::StandardLocation, QString const&,
   QFlags<QStandardPaths::LocateOption>) */

QStandardPaths * __thiscall
QStandardPaths::locateAll
          (QStandardPaths *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [4];
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  undefined1 *local_2c;
  int *local_28;
  undefined4 uStack_24;

  standardLocations((QStandardPaths *)&local_38);
  *(undefined1 **)this = QListData::shared_null;
  iVar2 = local_38 + 0x10 + *(int *)(local_38 + 8) * 4;
  while( true ) {
    if (iVar2 == local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4) break;
    local_2c = local_3c;
    local_3c[0] = 0x2f;
    local_28 = &local_30;
    local_30 = iVar2;
    uStack_24 = param_3;
    FUN_41563ca4(auStack_34,&local_28);
    iVar1 = FUN_415635ec(auStack_34,param_4);
    if (iVar1 != 0) {
      FUN_414dc9cc(this,auStack_34);
    }
    iVar2 = iVar2 + 4;
    FUN_414d7bdc(auStack_34);
  }
  FUN_414dac86((QStandardPaths *)&local_38);
  return this;
}
