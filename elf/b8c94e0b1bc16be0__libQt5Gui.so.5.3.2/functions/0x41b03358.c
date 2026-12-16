// 功能：QIconLoader：查找 IconHelper。
// 名称：findIconHelper
// 地址：0x41b03358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::findIconHelper(QString const&, QString const&, QStringList&) const */

QString * QIconLoader::findIconHelper(QString *param_1,QString *param_2,QStringList *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_r3;
  int *piVar7;
  QString *pQVar8;
  undefined4 in_stack_00000000;
  int local_94;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  QDir aQStack_6c [4];
  int local_68;
  int *local_64;
  int *local_60;
  char *local_5c;
  undefined1 auStack_58 [4];
  char local_54;
  int *local_50;
  char *local_4c;
  undefined1 auStack_48 [4];
  char local_44;
  QPixmap aQStack_40 [28];

  *(undefined4 **)param_1 = &QListData::shared_null;
  QPixmap::QPixmap(aQStack_40);
  FUN_41ad6cfe(in_stack_00000000,param_3);
  FUN_41b03e3c(&local_60,param_2 + 0x1c,param_3);
  if (local_54 == '\0') {
    FUN_41b02df2(&local_50,param_3);
    pcVar1 = local_5c;
    piVar7 = local_60;
    local_60 = local_50;
    local_50 = piVar7;
    local_5c = local_4c;
    local_4c = pcVar1;
    FUN_41adba9e(auStack_58,auStack_48);
    local_54 = local_44;
    FUN_41b03c7e(&local_50);
    if (local_54 == '\0') {
      FUN_41b026f4(&local_64);
      FUN_41b02df2(&local_50,&local_64);
      pcVar1 = local_4c;
      piVar7 = local_50;
      local_50 = local_60;
      local_60 = piVar7;
      local_4c = local_5c;
      local_5c = pcVar1;
      FUN_41adba9e(auStack_58,auStack_48);
      local_54 = local_44;
      FUN_41b03c7e(&local_50);
      FUN_41ad6ade(&local_64);
    }
    FUN_41b03e8c(param_2 + 0x1c,param_3,&local_60);
  }
  local_64 = local_60;
  FUN_41ad6a76();
  QString::QString((QString *)&local_80,local_64[1] + 1,0);
  local_50 = (int *)(local_80 + *(int *)(local_80 + 0xc));
  FUN_41adba80(&local_64,&local_50);
  *(undefined2 *)local_50 = 0x2f;
  FUN_41ad6ade(&local_64);
  FUN_41b03cae(&local_7c,&local_5c);
  FUN_41ae827e(&local_50,&DAT_41bca431);
  local_78 = QString::fromLatin1_helper(local_4c,(int)local_50);
  FUN_41ae827e(&local_50,".png");
  local_74 = QString::fromLatin1_helper(local_4c,(int)local_50);
  local_94 = 0;
  while( true ) {
    if (*(int *)(local_7c + 0xc) - *(int *)(local_7c + 8) <= local_94) break;
    pQVar8 = *(QString **)(local_7c + (*(int *)(local_7c + 8) + local_94) * 4 + 0x10);
    local_70 = *(undefined4 *)pQVar8;
    FUN_41ad6a76();
    local_50 = &local_80;
    local_4c = (char *)&local_70;
    FUN_41aefe62((QString *)&local_64,&local_50);
    QDir::QDir(aQStack_6c,(QString *)&local_64);
    FUN_41ad6ade((QString *)&local_64);
    local_50 = in_r3;
    local_4c = (char *)&local_74;
    FUN_41aefe62((QString *)&local_64,&local_50);
    iVar2 = QDir::exists((QString *)aQStack_6c);
    FUN_41ad6ade((QString *)&local_64);
    if (iVar2 == 0) {
      if (param_2[0xc] != (QString)0x0) {
        local_50 = in_r3;
        local_4c = (char *)&local_78;
        FUN_41aefe62((QString *)&local_64,&local_50);
        iVar2 = QDir::exists((QString *)aQStack_6c);
        FUN_41ad6ade((QString *)&local_64);
        if (iVar2 != 0) {
          puVar3 = operator_new(0x1c);
          FUN_41b03c20();
          *puVar3 = &PTR_FUN_41b03bc0_1_41bebb50;
          QIcon::QIcon((QIcon *)(puVar3 + 6));
          QString::operator=((QString *)(puVar3 + 2),pQVar8);
          *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(pQVar8 + 4);
          *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)(pQVar8 + 6);
          *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(pQVar8 + 8);
          *(undefined2 *)((int)puVar3 + 0x12) = *(undefined2 *)(pQVar8 + 10);
          *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xf0 | (byte)pQVar8[0xc] & 0xf;
          local_50 = in_r3;
          local_4c = (char *)&local_78;
          FUN_41aefe62(&local_68,&local_50);
          QDir::filePath((QString *)&local_64);
          piVar7 = (int *)puVar3[1];
          puVar3[1] = local_64;
          local_64 = piVar7;
          FUN_41ad6ade((QString *)&local_64);
          FUN_41ad6ade(&local_68);
          if (**(uint **)param_1 < 2) {
            puVar4 = (undefined4 *)QListData::append();
            goto LAB_41b035b4;
          }
          uVar6 = 0x7fffffff;
          goto LAB_41b03592;
        }
      }
    }
    else {
      puVar3 = operator_new(0x30);
      FUN_41b03c20();
      *puVar3 = &PTR_FUN_41b042b8_1_41bebb64;
      QPixmap::QPixmap((QPixmap *)(puVar3 + 6));
      QString::operator=((QString *)(puVar3 + 2),pQVar8);
      *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(pQVar8 + 4);
      *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)(pQVar8 + 6);
      *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(pQVar8 + 8);
      *(undefined2 *)((int)puVar3 + 0x12) = *(undefined2 *)(pQVar8 + 10);
      *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xf0 | (byte)pQVar8[0xc] & 0xf;
      local_50 = in_r3;
      local_4c = (char *)&local_74;
      FUN_41aefe62(&local_68,&local_50);
      QDir::filePath((QString *)&local_64);
      piVar7 = (int *)puVar3[1];
      puVar3[1] = local_64;
      local_64 = piVar7;
      FUN_41ad6ade((QString *)&local_64);
      FUN_41ad6ade(&local_68);
      if (**(uint **)param_1 < 2) {
        puVar4 = (undefined4 *)QListData::prepend();
LAB_41b035b4:
        *puVar4 = puVar3;
      }
      else {
        uVar6 = 0;
LAB_41b03592:
        puVar4 = (undefined4 *)FUN_41b04042(param_1,uVar6,1);
        *puVar4 = puVar3;
      }
    }
    QDir::~QDir(aQStack_6c);
    FUN_41ad6ade(&local_70);
    local_94 = local_94 + 1;
  }
  if (*(int *)(*(int *)param_1 + 0xc) == *(int *)(*(int *)param_1 + 8)) {
    iVar2 = 0;
    FUN_41ada9fe(&local_68,auStack_58);
    while( true ) {
      if (*(int *)(local_68 + 0xc) - *(int *)(local_68 + 8) <= iVar2) break;
      QString::trimmed();
      iVar5 = QtPrivate::QStringList_contains(in_stack_00000000,(QStringList *)&local_64,1);
      if (iVar5 == 0) {
        findIconHelper((QString *)&local_50,param_2,(QStringList *)&local_64);
        piVar7 = *(int **)param_1;
        *(int **)param_1 = local_50;
        local_50 = piVar7;
        FUN_41b03dca((QString *)&local_50);
      }
      if (*(int *)(*(int *)param_1 + 0xc) != *(int *)(*(int *)param_1 + 8)) {
        FUN_41ad6ade((QStringList *)&local_64);
        break;
      }
      FUN_41ad6ade((QStringList *)&local_64);
      iVar2 = iVar2 + 1;
    }
    FUN_41ada9e8(&local_68);
  }
  FUN_41ad6ade(&local_74);
  FUN_41ad6ade(&local_78);
  FUN_41b03c68(&local_7c);
  FUN_41ad6ade(&local_80);
  FUN_41b03c7e(&local_60);
  QPixmap::~QPixmap(aQStack_40);
  return param_1;
}
