// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e76c0、QString::startsWith、QString::insert、FUN_414d5462、QString::mid，操作全局量 DAT_41687cff，根据条件分支处理，包含循环遍历。
// 名称：FUN_41561984
// 地址：0x41561984
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41561984(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QString *this;
  QString *pQVar6;
  undefined2 *local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  undefined2 *local_30;
  undefined *local_2c;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == *(int *)(*(int *)(param_1 + 0xc) + 8)) {
    pQVar6 = (QString *)(param_1 + 4);
    local_30 = (undefined2 *)0x1;
    local_2c = &DAT_41687cff;
    iVar2 = QString::operator==(pQVar6,1,&DAT_41687cff);
    if (iVar2 != 0) {
      FUN_414e76c0(pQVar6,0x2f);
    }
    this = (QString *)(param_1 + 8);
    QString::operator=(this,pQVar6);
    iVar2 = QString::startsWith(this,0x3a,1);
    if (iVar2 == 0) {
      QString::insert(this,0,0x3a);
    }
    local_44 = *(undefined2 **)(param_1 + 4);
    FUN_414d5462();
    iVar2 = QString::startsWith((QString *)&local_44,0x3a,1);
    if (iVar2 != 0) {
      QString::mid((int)&local_30,(int)&local_44);
      puVar1 = local_30;
      local_30 = local_44;
      local_44 = puVar1;
      FUN_414d7bdc(&local_30);
    }
    iVar2 = QString::startsWith((QString *)&local_44,0x2f,1);
    if (iVar2 == 0) {
      uVar3 = FUN_41560d0e();
      FUN_414de02c(auStack_40,uVar3);
      uVar3 = FUN_41560c0e();
      FUN_414e5ca0(&local_3c,uVar3);
      local_30 = (undefined2 *)QString::fromLatin1_helper("",0);
      FUN_414dc9cc(&local_3c,&local_30);
      FUN_414d7bdc(&local_30);
      for (iVar2 = 0; iVar4 = FUN_41513156(&local_3c), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        iVar4 = local_3c + 0x10;
        iVar5 = *(int *)(local_3c + 8) + iVar2;
        QString::QString((QString *)&local_38,
                         *(int *)(local_44 + 2) + *(int *)(*(int *)(iVar4 + iVar5 * 4) + 4) + 1,0);
        local_30 = (undefined2 *)(local_38 + *(int *)(local_38 + 0xc));
        FUN_414dac68(iVar4 + iVar5 * 4,&local_30);
        *local_30 = 0x2f;
        local_30 = local_30 + 1;
        FUN_414dac68((QString *)&local_44,&local_30);
        iVar4 = FUN_415617d4(param_1,(QString *)&local_38);
        if (iVar4 != 0) {
          QString::QString((QString *)&local_34,*(int *)(local_38 + 4) + 1,0);
          local_30 = (undefined2 *)(local_34 + *(int *)(local_34 + 0xc) + 2);
          *(undefined2 *)(local_34 + *(int *)(local_34 + 0xc)) = 0x3a;
          FUN_414dac68((QString *)&local_38,&local_30);
          iVar2 = *(int *)(param_1 + 8);
          *(int *)(param_1 + 8) = local_34;
          local_34 = iVar2;
          FUN_414d7bdc((QString *)&local_34);
          FUN_414d7bdc((QString *)&local_38);
          break;
        }
        FUN_414d7bdc((QString *)&local_38);
      }
      FUN_414dac86(&local_3c);
      FUN_41560bfa(auStack_40);
    }
    else {
      FUN_415617d4(param_1,(QString *)&local_44);
    }
    FUN_414d7bdc((QString *)&local_44);
  }
  return;
}
