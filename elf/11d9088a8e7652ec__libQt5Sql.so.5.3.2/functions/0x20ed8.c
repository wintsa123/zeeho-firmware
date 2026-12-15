// 功能：QSqlField：比较两个值是否相等。
// 名称：operator==
// 地址：0x20ed8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::TEMPNAMEPLACEHOLDERVALUE(QSqlField const&) const */

undefined4 __thiscall QSqlField::operator==(QSqlField *this,QSqlField *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 0x10);
  iVar3 = *(int *)(param_1 + 0x10);
  if ((iVar4 == iVar3) ||
     (((((iVar2 = ::operator==((QString *)(iVar4 + 4),(QString *)(iVar3 + 4)), iVar2 != 0 &&
         (-1 < (int)((uint)(*(byte *)(iVar4 + 8) ^ *(byte *)(iVar3 + 8)) << 0x1f))) &&
        (*(int *)(iVar4 + 0xc) == *(int *)(iVar3 + 0xc))) &&
       ((*(int *)(iVar4 + 0x10) == *(int *)(iVar3 + 0x10) &&
        (*(int *)(iVar4 + 0x14) == *(int *)(iVar3 + 0x14))))) &&
      ((*(int *)(iVar4 + 0x18) == *(int *)(iVar3 + 0x18) &&
       ((iVar2 = QVariant::cmp((QVariant *)(iVar4 + 0x20)), iVar2 != 0 &&
        (((*(byte *)(iVar4 + 0x34) ^ *(byte *)(iVar3 + 0x34)) & 3) == 0)))))))) {
    uVar1 = QVariant::cmp((QVariant *)this);
    return uVar1;
  }
  return 0;
}
