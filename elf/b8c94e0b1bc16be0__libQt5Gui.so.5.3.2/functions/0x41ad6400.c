// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QAccessibleInterface、hex、FUN_41ad6b0a，使用字符串 "QAccessibleInterface(null)"，并访问全局量 DAT_41bc2eb6，根据条件分支处理。
// 名称：operator<<
// 地址：0x41ad6400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QAccessibleInterface const*) */

undefined4 operator<<(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QTextStream *this;
  uint uVar5;
  uint local_48 [3];
  undefined4 *local_3c;
  undefined1 auStack_38 [4];
  undefined2 local_34 [2];
  undefined4 local_30 [4];

  if (param_3 == (int *)0x0) {
    FUN_41ad6b32(param_2,"QAccessibleInterface(null)");
  }
  else {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"QAccessibleInterface(");
    hex((QTextStream *)*puVar1);
    QTextStream::operator<<((QTextStream *)*puVar1,param_3);
    puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
    dec((QTextStream *)*puVar1);
    iVar2 = (**(code **)(*param_3 + 8))(param_3);
    if (iVar2 == 0) {
      FUN_41ad6b32(param_2," invalid");
    }
    else {
      uVar3 = FUN_41ad6b32(param_2," name=");
      (**(code **)(*param_3 + 0x30))((QStringList *)local_30,param_3,0);
      uVar3 = FUN_41ad6b6c(uVar3,(QStringList *)local_30);
      FUN_41ad6b32(uVar3," ");
      FUN_41ad6ade((QStringList *)local_30);
      uVar3 = FUN_41ad6b32(param_2,"role=");
      (**(code **)(*param_3 + 0x3c))(param_3);
      uVar4 = qAccessibleRoleString();
      uVar3 = FUN_41ad6b32(uVar3,uVar4);
      FUN_41ad6b32(uVar3," ");
      iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
      if (iVar2 != 0) {
        uVar3 = FUN_41ad6b32(param_2,"childc=");
        uVar4 = (**(code **)(*param_3 + 0x28))(param_3);
        uVar3 = FUN_41ad6b1e(uVar3,uVar4);
        FUN_41ad6b32(uVar3," ");
      }
      iVar2 = (**(code **)(*param_3 + 0xc))(param_3);
      if (iVar2 != 0) {
        uVar3 = FUN_41ad6b32(param_2,&DAT_41bc2eb6);
        FUN_41ad6afe(local_34,uVar3);
        uVar3 = (**(code **)(*param_3 + 0xc))(param_3);
        operator<<((QStringList *)local_30,local_34,uVar3);
        FUN_41ad6ecc((QStringList *)local_30);
        FUN_41ad6ecc(local_34);
      }
      local_3c = &QListData::shared_null;
      (**(code **)(*param_3 + 0x40))(local_48,param_3);
      if ((int)(local_48[0] << 0x1d) < 0) {
        local_30[0] = QString::fromLatin1_helper("focusable",9);
        FUN_41ad6cfe(&local_3c,(QStringList *)local_30);
        FUN_41ad6ade((QStringList *)local_30);
      }
      if ((local_48[0] & 8) != 0) {
        local_30[0] = QString::fromLatin1_helper("focused",7);
        FUN_41ad6cfe(&local_3c,(QStringList *)local_30);
        FUN_41ad6ade((QStringList *)local_30);
      }
      if ((local_48[0] & 2) != 0) {
        local_30[0] = QString::fromLatin1_helper("selected",8);
        FUN_41ad6cfe(&local_3c,(QStringList *)local_30);
        FUN_41ad6ade((QStringList *)local_30);
      }
      uVar5 = (local_48[0] & 0xffffff) >> 0x10 & 2;
      if (uVar5 != 0) {
        local_30[0] = QString::fromLatin1_helper("invisible",9);
        FUN_41ad6cfe(&local_3c,(QStringList *)local_30);
        FUN_41ad6ade((QStringList *)local_30);
      }
      if (local_3c[3] != local_3c[2]) {
        local_34[0] = 0x7c;
        QtPrivate::QStringList_join((QStringList *)local_30,(QChar *)&local_3c,(int)local_34);
        FUN_41ad6b6c(param_2,(QStringList *)local_30);
        FUN_41ad6ade((QStringList *)local_30);
      }
      if (uVar5 == 0) {
        uVar3 = FUN_41ad6b32(param_2,"rect=");
        FUN_41ad6afe(auStack_38,uVar3);
        (**(code **)(*param_3 + 0x38))((QStringList *)local_30,param_3);
        operator<<(local_34,auStack_38,(QStringList *)local_30);
        FUN_41ad6ecc(local_34);
        FUN_41ad6ecc(auStack_38);
      }
      iVar2 = FUN_41ad6ab4(local_3c);
      if (iVar2 == 0) {
        FUN_41ad5adc(local_3c);
      }
    }
    FUN_41ad6b32(param_2,")");
    this = (QTextStream *)*param_2;
    this[0x14] = (QTextStream)0x1;
    QTextStream::operator<<(this,' ');
  }
  FUN_41ad6afe(param_1,param_2);
  return param_1;
}
