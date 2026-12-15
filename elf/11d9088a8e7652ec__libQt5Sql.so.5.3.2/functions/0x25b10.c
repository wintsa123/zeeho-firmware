// 功能：QSqlQueryModel：设置 HeaderData。
// 名称：setHeaderData
// 地址：0x25b10
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::setHeaderData(int, Qt::Orientation, QVariant const&, int) */

undefined4 __thiscall
QSqlQueryModel::setHeaderData
          (QSqlQueryModel *this,int param_1,int param_3,QVariant *param_4,undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  QVariant *this_00;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uStack00000000;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if ((param_3 == 1) && (-1 < param_1)) {
    iVar7 = *(int *)(this + 4);
    local_28 = 0;
    uStack_24 = 0;
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    iVar2 = (**(code **)(*(int *)this + 0x40))(this,&local_30);
    if (param_1 < iVar2) {
      piVar1 = (int *)(iVar7 + 0x84);
      iVar2 = *piVar1;
      if (*(int *)(iVar2 + 4) <= param_1) {
        uVar3 = param_1 + 1;
        uVar6 = 0;
        uVar5 = *(uint *)(iVar2 + 8) & 0x7fffffff;
        if ((int)uVar3 < 0x10) {
          uVar3 = 0x10;
        }
        if ((int)uVar5 < (int)uVar3) {
          uVar6 = 8;
          uVar5 = uVar3;
        }
        else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < *(int *)(iVar2 + 4))) &&
                ((int)uVar3 < (int)uVar5 >> 1)) {
          uVar6 = 8;
          uVar5 = uVar3;
        }
        FUN_000261d0(piVar1,uVar3,uVar5,uVar6);
      }
      puVar4 = *(uint **)(iVar7 + 0x84);
      if (1 < *puVar4) {
        if ((puVar4[2] & 0x7fffffff) == 0) {
          uVar6 = FUN_000261c4(0,2);
          *(undefined4 *)(iVar7 + 0x84) = uVar6;
        }
        else {
          FUN_000261d0(piVar1,puVar4[1],puVar4[2] & 0x7fffffff,0);
        }
      }
      this_00 = (QVariant *)
                FUN_00026132(*(int *)(iVar7 + 0x84) +
                             *(int *)(*(int *)(iVar7 + 0x84) + 0xc) + param_1 * 4,&param_5);
      QVariant::operator=(this_00,param_4);
      QAbstractItemModel::headerDataChanged(this,1,param_1,param_1);
      return 1;
    }
  }
  return 0;
}
