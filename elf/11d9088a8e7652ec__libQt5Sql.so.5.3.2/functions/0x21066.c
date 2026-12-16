// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QSqlField::detach、operator_new、FUN_0001f3dc、QVariant::QVariant、FUN_0001f478，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x21066
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::detach() */

void __thiscall QSqlField::detach(QSqlField *this)

{
  byte bVar1;
  QSqlField *pQVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  pQVar2 = this + 0x10;
  piVar6 = *(int **)pQVar2;
  if (*piVar6 != 1) {
    puVar3 = operator_new(0x38);
    iVar5 = *(int *)pQVar2;
    *puVar3 = 1;
    puVar3[1] = *(undefined4 *)(iVar5 + 4);
    FUN_0001f3dc();
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
    *(byte *)(puVar3 + 2) = *(byte *)(puVar3 + 2) & 0xfe | *(byte *)(iVar5 + 8) & 1;
    puVar3[3] = uVar4;
    puVar3[4] = *(undefined4 *)(iVar5 + 0x10);
    puVar3[5] = *(undefined4 *)(iVar5 + 0x14);
    puVar3[6] = *(undefined4 *)(iVar5 + 0x18);
    QVariant::QVariant((QVariant *)(puVar3 + 8),(QVariant *)(iVar5 + 0x20));
    uVar4 = *(undefined4 *)(iVar5 + 0x30);
    bVar1 = *(byte *)(iVar5 + 0x34);
    *(undefined4 **)pQVar2 = puVar3;
    puVar3[0xc] = uVar4;
    *(byte *)(puVar3 + 0xd) = *(byte *)(puVar3 + 0xd) & 0xfc | bVar1 & 3;
    iVar5 = FUN_0001f478(piVar6);
    if (iVar5 == 0) {
      QVariant::~QVariant((QVariant *)(piVar6 + 8));
      FUN_0001f4a6(piVar6 + 1);
      operator_delete(piVar6);
      return;
    }
  }
  return;
}
