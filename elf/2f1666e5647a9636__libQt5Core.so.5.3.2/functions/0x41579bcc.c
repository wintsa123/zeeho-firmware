// 功能：实现 systemEnvironment：处理相关业务逻辑；调用 QProcessEnvironment::systemEnvironment、QProcessEnvironment、strchr、QByteArray::QByteArray、FUN_4155cc6c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：systemEnvironment
// 地址：0x41579bcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::systemEnvironment() */

QProcessEnvironment * __thiscall QProcessEnvironment::systemEnvironment(QProcessEnvironment *this)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *__s;
  QHashData *this_00;
  int iVar4;
  int *local_5c;
  int local_58;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c [2];

  QProcessEnvironment(this);
  for (local_58 = 0; __s = *(char **)(environ + local_58), __s != (char *)0x0;
      local_58 = local_58 + 4) {
    pcVar1 = strchr(__s,0x3d);
    if (pcVar1 != (char *)0x0) {
      QByteArray::QByteArray((QByteArray *)&local_44,__s,(int)pcVar1 - (int)__s);
      QByteArray::QByteArray((QByteArray *)&local_40,pcVar1 + 1,-1);
      FUN_4155cc6c(this);
      iVar3 = *(int *)this;
      iVar4 = iVar3 + 4;
      local_38 = local_44;
      FUN_414d5462();
      local_34 = qHash((QByteArray *)&local_38,0);
      local_30 = local_40;
      FUN_414d5462();
      local_2c[0] = QArrayData::shared_null;
      FUN_4155cb5a(iVar4);
      local_5c = (int *)FUN_4155cf08(iVar4,(QByteArray *)&local_38,&local_3c);
      this_00 = (QHashData *)*local_5c;
      if (this_00 == *(QHashData **)(iVar3 + 4)) {
        if (*(int *)(this_00 + 0x18) <= *(int *)(this_00 + 0xc)) {
          QHashData::rehash(this_00,*(short *)(this_00 + 0x16) + 1);
          local_5c = (int *)FUN_4155cf08(iVar4,(QByteArray *)&local_38,&local_3c);
        }
        iVar4 = local_3c;
        piVar2 = (int *)QHashData::allocateNode(*(QHashData **)(iVar3 + 4),4);
        *piVar2 = *local_5c;
        piVar2[1] = iVar4;
        FUN_4155c904(piVar2 + 2,(QByteArray *)&local_38);
        FUN_4155c998(piVar2 + 4,(QByteArray *)&local_30);
        *local_5c = (int)piVar2;
        *(int *)(*(int *)(iVar3 + 4) + 0xc) = *(int *)(*(int *)(iVar3 + 4) + 0xc) + 1;
      }
      else {
        QByteArray::operator=((QByteArray *)(this_00 + 0x10),(QByteArray *)&local_30);
        QString::operator=((QString *)(this_00 + 0x14),(QString *)local_2c);
      }
      FUN_414d7bdc((QString *)local_2c);
      FUN_414d7bbc((QByteArray *)&local_30);
      FUN_414d7bbc((QByteArray *)&local_38);
      FUN_414d7bbc((QByteArray *)&local_40);
      FUN_414d7bbc((QByteArray *)&local_44);
    }
  }
  return this;
}
