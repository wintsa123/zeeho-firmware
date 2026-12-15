// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d1060、FUN_415d1040、FUN_415d1032、QFileInfo::QFileInfo、QFileInfo::exists，操作全局量 LAB_415cf9c6、LAB_415cfa06，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cf95a
// 地址：0x415cf95a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cf95a(int *param_1)

{
  int *piVar1;
  int iVar2;
  QFile *pQVar3;
  undefined4 uVar4;
  QFileInfo aQStack_34 [4];
  undefined4 *local_30;
  int *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_2c = param_1;
  FUN_415d1060(param_1,0);
  FUN_415d1040((QDateTime *)&local_30,local_2c);
  piVar1 = local_2c;
  local_28 = local_30;
  FUN_415d1032(local_2c);
  uVar4 = 0;
  local_24 = (undefined4 *)(*piVar1 + 0x10 + *(int *)(*piVar1 + 0xc) * 4);
  do {
    if (local_28 == (undefined4 *)(*local_2c + 0x10 + *(int *)(*local_2c + 0xc) * 4)) {
      FUN_415d1060(local_2c,1);
      return uVar4;
    }
    pQVar3 = (QFile *)*local_28;
    local_24 = local_28;
    local_28 = local_28 + 1;
    QFileInfo::QFileInfo(aQStack_34,pQVar3);
    iVar2 = QFileInfo::exists(aQStack_34);
    if (iVar2 == 0) {
LAB_415cf9c6:
      if (pQVar3 != (QFile *)0x0) {
        FUN_415cf0aa(pQVar3);
        operator_delete(pQVar3);
      }
      FUN_415d10c0(&local_2c);
LAB_415cfa06:
      uVar4 = 1;
    }
    else {
      QFileInfo::lastModified();
      iVar2 = QDateTime::operator<((QDateTime *)(pQVar3 + 0xc),(QDateTime *)&local_30);
      QDateTime::~QDateTime((QDateTime *)&local_30);
      if (iVar2 != 0) {
        iVar2 = FUN_415cf93c(pQVar3);
        if (iVar2 == 0) goto LAB_415cf9c6;
        goto LAB_415cfa06;
      }
    }
    QFileInfo::~QFileInfo(aQStack_34);
  } while( true );
}
