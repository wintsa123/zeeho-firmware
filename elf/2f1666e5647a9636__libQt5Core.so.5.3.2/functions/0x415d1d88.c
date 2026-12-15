// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d163e、FUN_415d7950、QString::clear、FUN_415d7994、QString::append，使用字符串 "Unexpected \'"，并访问全局量 DAT_417864cc，根据条件分支处理。
// 名称：FUN_415d1d88
// 地址：0x415d1d88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1d88(int param_1)

{
  QString *this;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 **ppuVar8;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 *local_38 [5];

  if (*(short *)(param_1 + 0x1a8) == 0) {
    this = (QString *)local_38;
    local_38[0] = QArrayData::shared_null;
    FUN_415d163e(param_1,4,this);
  }
  else {
    local_44 = QArrayData::shared_null;
    if (*(short *)(param_1 + 0x1a8) == 0x2b) {
      iVar6 = 0;
    }
    else {
      puVar4 = (undefined1 *)0x0;
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x188) * 4);
      iVar7 = 0;
      do {
        iVar1 = FUN_415d7950(uVar5,puVar4);
        iVar6 = iVar7;
        if (((0 < iVar1) && ((&DAT_417864cc)[(int)puVar4] != 0)) && (iVar7 < 4)) {
          iVar6 = iVar7 + 1;
          local_38[iVar7] = puVar4;
        }
        puVar4 = puVar4 + 1;
        iVar7 = iVar6;
      } while (puVar4 != (undefined1 *)0x39);
    }
    this = (QString *)&local_44;
    QString::clear();
    if ((iVar6 == 0) || (3 < iVar6)) {
      FUN_415d7994((QString *)&local_40,"Unexpected \'",0,0xffffffff);
      QString::append(this,(QString *)&local_40);
      FUN_414d7bdc((QString *)&local_40);
      FUN_414dabe4((QString *)&local_40,(&DAT_417864cc)[*(short *)(param_1 + 0x1a8)]);
      FUN_41509e7c(this,local_40,uStack_3c);
    }
    else {
      FUN_415d7994((QString *)&local_40,"Expected ",0,0xffffffff);
      QString::append(this,(QString *)&local_40);
      FUN_414d7bdc((QString *)&local_40);
      pcVar3 = ", or ";
      if (iVar6 != 3) {
        pcVar3 = " or ";
      }
      iVar7 = 0;
      ppuVar8 = local_38;
      while( true ) {
        FUN_414dabe4((QString *)&local_40,"\'");
        FUN_41509e7c(this,local_40,uStack_3c);
        FUN_414dabe4((QString *)&local_40,(&DAT_417864cc)[(int)*ppuVar8]);
        FUN_41509e7c(this,local_40,uStack_3c);
        FUN_414dabe4((QString *)&local_40,"\'");
        FUN_41509e7c(this,local_40,uStack_3c);
        iVar7 = iVar7 + 1;
        if (iVar6 == iVar7) break;
        if (iVar6 + -1 == iVar7) {
          pcVar2 = pcVar3;
        }
        else {
          pcVar2 = ", ";
        }
        FUN_414dabe4((QString *)&local_40,pcVar2);
        FUN_41509e7c(this,local_40,uStack_3c);
        ppuVar8 = ppuVar8 + 1;
      }
      FUN_415d7994((QString *)&local_40,", but got \'",0,0xffffffff);
      QString::append(this,(QString *)&local_40);
      FUN_414d7bdc((QString *)&local_40);
      FUN_414dabe4((QString *)&local_40,(&DAT_417864cc)[*(short *)(param_1 + 0x1a8)]);
      FUN_41509e7c(this,local_40,uStack_3c);
    }
    FUN_414dabe4((QString *)&local_40,"\'");
    FUN_41509e7c(this,local_40,uStack_3c);
    FUN_414e76c0(this,0x2e);
    FUN_415d16b0(param_1,this);
  }
  FUN_414d7bdc(this);
  return;
}
