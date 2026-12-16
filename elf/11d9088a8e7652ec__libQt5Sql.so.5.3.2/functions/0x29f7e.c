// 功能：实现 relationModel：处理相关业务逻辑；调用 QSqlRelationalTableModel::relationModel、FUN_0002a910、FUN_00028cf8、FUN_00028d48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：relationModel
// 地址：0x29f7e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::relationModel(int) const */

undefined4 __thiscall
QSqlRelationalTableModel::relationModel(QSqlRelationalTableModel *this,int param_1)

{
  int iVar1;
  int iVar2;

  if ((-1 < param_1) && (param_1 < *(int *)(*(int *)(*(int *)(this + 4) + 0x1b4) + 4))) {
    iVar1 = FUN_0002a910(*(int *)(this + 4) + 0x1b4);
    iVar2 = FUN_00028cf8();
    if (iVar2 != 0) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        FUN_00028d48(iVar1);
      }
      return *(undefined4 *)(iVar1 + 0xc);
    }
  }
  return 0;
}
