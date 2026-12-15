// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_414d7bdc、FUN_414f557e、QString::fromLatin1_helper，使用字符串 "NotOpen"，并访问全局量 LAB_415599ba，根据条件分支处理。
// 名称：operator<<
// 地址：0x415598a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QIODevice::OpenModeFlag>) */

int * operator<<(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  QTextStream *pQVar4;
  undefined1 *puVar5;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];

  pQVar4 = (QTextStream *)*param_2;
  QString::fromUtf8_helper((char *)local_2c,0x4167d809);
  QTextStream::operator<<(pQVar4,(QString *)local_2c);
  FUN_414d7bdc((QString *)local_2c);
  FUN_414f557e(param_2);
  local_34 = QListData::shared_null;
  if (param_3 == 0) {
    local_2c[0] = (undefined1 *)QString::fromLatin1_helper("NotOpen",7);
    FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
  }
  else {
    if (param_3 << 0x1f < 0) {
      local_2c[0] = (undefined1 *)QString::fromLatin1_helper("ReadOnly",8);
      FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
    }
    if (param_3 << 0x1e < 0) {
      local_2c[0] = (undefined1 *)QString::fromLatin1_helper("WriteOnly",9);
      FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
    }
    if (param_3 << 0x1d < 0) {
      local_2c[0] = (undefined1 *)QString::fromLatin1_helper("Append",6);
      FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
    }
    if (param_3 << 0x1c < 0) {
      local_2c[0] = (undefined1 *)QString::fromLatin1_helper("Truncate",8);
      FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
    }
    if (param_3 << 0x1b < 0) {
      local_2c[0] = (undefined1 *)QString::fromLatin1_helper("Text",4);
      FUN_414dc9cc((QStringList *)&local_34,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
    }
    if (-1 < param_3 << 0x1a) goto LAB_415599ba;
    local_2c[0] = (undefined1 *)QString::fromLatin1_helper("Unbuffered",10);
    FUN_414dc9cc(&local_34,(QString *)local_2c);
  }
  FUN_414d7bdc((QString *)local_2c);
LAB_415599ba:
  FUN_414f58b6((QStringList *)&local_34);
  puVar3 = local_34 + *(int *)(local_34 + 8) * 4 + 0x10;
  FUN_414f58b6((QStringList *)&local_34);
  puVar5 = local_34 + *(int *)(local_34 + 0xc) * 4 + 0x10;
  if (puVar3 != puVar5) {
    local_30 = puVar3;
    local_2c[0] = puVar5;
    FUN_41513630(&local_30,(QString *)local_2c,(0x1f - LZCOUNT((int)puVar5 - (int)puVar3 >> 2)) * 2,
                 0);
    local_2c[0] = puVar3;
    if ((int)puVar5 - (int)puVar3 < 0x41) {
      local_30 = puVar5;
      FUN_41513278((QString *)local_2c,&local_30,0);
    }
    else {
      puVar3 = puVar3 + 0x40;
      local_30 = puVar3;
      FUN_41513278((QString *)local_2c,&local_30,0);
      for (; puVar5 != puVar3; puVar3 = puVar3 + 4) {
        local_2c[0] = puVar3;
        FUN_41513224((QString *)local_2c,0);
      }
    }
  }
  local_30 = (undefined1 *)CONCAT22(local_30._2_2_,0x7c);
  QtPrivate::QStringList_join((QtPrivate *)local_2c,(QStringList *)&local_34,(QChar *)&local_30,1);
  pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_2,'\"');
  pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)local_2c);
  QTextStream::operator<<(pQVar4,'\"');
  FUN_414f557e(param_2);
  FUN_414d7bdc((QString *)local_2c);
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_414f557e(param_2);
  iVar2 = *param_2;
  iVar1 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  FUN_414dac86((QStringList *)&local_34);
  return param_1;
}
