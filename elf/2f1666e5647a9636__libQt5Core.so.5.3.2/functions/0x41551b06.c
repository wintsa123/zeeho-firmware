// 功能：实现 cd：处理相关业务逻辑；调用 QDir::cd、FUN_414dabe4、isRelativePath、cleanPath、FUN_414d7bdc，使用字符串 ".."，并访问全局量 LAB_41551b6c，根据条件分支处理。
// 名称：cd
// 地址：0x41551b06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::cd(QString const&) */

int __thiscall QDir::cd(QDir *this,QString *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  void *pvVar3;
  QString *pQVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *local_48;
  undefined2 *puStack_44;
  undefined2 *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined4 uStack_34;
  undefined2 *local_30;
  undefined4 uStack_2c;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    return 1;
  }
  iVar6 = *(int *)this;
  FUN_414dabe4(&local_30,".");
  iVar2 = QString::operator==(param_1,local_30,uStack_2c);
  if (iVar2 != 0) {
    return 1;
  }
  local_48 = (undefined2 *)QArrayData::shared_null;
  iVar2 = isRelativePath(param_1);
  if (iVar2 == 0) {
    cleanPath((QString *)&puStack_44);
    puVar1 = local_48;
    local_48 = puStack_44;
    puStack_44 = puVar1;
    FUN_414d7bdc((QString *)&puStack_44);
  }
  else {
    iVar2 = isRoot();
    iVar6 = iVar6 + 0x20;
    if (iVar2 == 0) {
      FUN_41573670((QString *)&local_38,iVar6);
      QString::QString((QString *)&local_3c,*(int *)(local_38 + 2) + 1,0);
      local_30 = (undefined2 *)((int)local_3c + *(int *)(local_3c + 6));
      FUN_414dac68((QString *)&local_38,&local_30);
      puVar1 = local_3c;
      *local_30 = 0x2f;
      local_3c = local_48;
      local_48 = puVar1;
      FUN_414d7bdc((QString *)&local_3c);
      pQVar4 = (QString *)&local_38;
    }
    else {
      FUN_41573670((QString *)&local_40,iVar6);
      puVar1 = local_40;
      local_40 = local_48;
      local_48 = puVar1;
      pQVar4 = (QString *)&local_40;
    }
    FUN_414d7bdc(pQVar4);
    QString::append((QString *)&local_48,param_1);
    iVar2 = QString::indexOf(param_1,0x2f,0,1);
    if (iVar2 < 0) {
      FUN_414dabe4((QString *)&local_38,"..");
      iVar2 = QString::operator==(param_1,local_38,uStack_34);
      if (iVar2 == 0) {
        FUN_41573670((QString *)&local_3c,iVar6);
        FUN_414dabe4(&local_30,".");
        iVar2 = QString::operator==((QString *)&local_3c,local_30,uStack_2c);
        FUN_414d7bdc((QString *)&local_3c);
        if (iVar2 == 0) goto LAB_41551b6c;
      }
    }
    cleanPath((QString *)&local_38);
    puVar1 = local_38;
    local_38 = local_48;
    local_48 = puVar1;
    FUN_414d7bdc((QString *)&local_38);
    FUN_414dabe4((QString *)&local_38,&DAT_4167cb9f);
    iVar6 = QString::startsWith(&local_48,local_38,uStack_34,1);
    iVar2 = 0;
    if (iVar6 != 0) goto LAB_41551cf4;
    FUN_414dabe4(&local_30,&DAT_4167cba4);
    iVar6 = QString::operator==((QString *)&local_48,local_30,uStack_2c);
    if (iVar6 != 0) goto LAB_41551cf4;
    FUN_414dabe4(&local_30,"..");
    iVar2 = QString::startsWith(&local_48,local_30,uStack_2c,1);
    if (iVar2 != 0) {
      QFileInfo::QFileInfo((QFileInfo *)&local_38,(QString *)&local_48);
      QFileInfo::absoluteFilePath();
      puVar1 = local_30;
      local_30 = local_48;
      local_48 = puVar1;
      FUN_414d7bdc(&local_30);
      QFileInfo::~QFileInfo((QFileInfo *)&local_38);
    }
  }
LAB_41551b6c:
  uVar5 = *(undefined4 *)this;
  pvVar3 = operator_new(0x68);
  FUN_4155188e(pvVar3,uVar5);
  FUN_41552a04(pvVar3,&local_48);
  iVar2 = FUN_41550268(pvVar3);
  if (iVar2 != 0) {
    FUN_41552ade(this,pvVar3);
    pvVar3 = (void *)0x0;
  }
  FUN_41552b58(pvVar3);
LAB_41551cf4:
  FUN_414d7bdc(&local_48);
  return iVar2;
}
