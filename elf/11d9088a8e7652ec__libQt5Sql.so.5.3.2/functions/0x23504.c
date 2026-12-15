// 功能：实现 bindValueType：初始化、分配或创建对象并建立所需关联；调用 QSqlResult::bindValueType、FUN_000241e8、FUN_00023f40、FUN_000234e2、FUN_000240c4，返回处理结果。
// 名称：bindValueType
// 地址：0x23504
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindValueType(QString const&) const */

undefined4 __thiscall QSqlResult::bindValueType(QSqlResult *this,QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  iVar2 = *(int *)(this + 4);
  FUN_000241e8(auStack_20,iVar2 + 0x48,param_1);
  local_1c = 0xffffffff;
  local_18 = FUN_00023f40(auStack_20,0,&local_1c);
  local_14[0] = 1;
  uVar1 = FUN_000234e2(iVar2 + 0x40,&local_18,local_14);
  FUN_000240c4(auStack_20);
  return uVar1;
}
