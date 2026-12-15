// 功能：实现 fallbackUiLocale：处理相关业务逻辑；调用 QSystemLocale::fallbackUiLocale、qgetenv、FUN_414d7bbc、QByteArray::QByteArray、FUN_414d7b48，使用字符串 "POSIX"，并访问全局量 LAB_4151877e，根据条件分支处理。
// 名称：fallbackUiLocale
// 地址：0x41518724
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemLocale::fallbackUiLocale() const */

QSystemLocale * __thiscall QSystemLocale::fallbackUiLocale(QSystemLocale *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *local_38;
  uint *puStack_34;
  int local_30;
  uint *local_2c [2];

  qgetenv((char *)&local_38);
  if (local_38[1] == 0) {
    qgetenv((char *)&puStack_34);
    puVar4 = local_38;
    local_38 = puStack_34;
    puStack_34 = puVar4;
    FUN_414d7bbc(&puStack_34);
    if (local_38[1] != 0) goto LAB_4151877e;
    qgetenv((char *)local_2c);
    puVar4 = local_2c[0];
    local_2c[0] = local_38;
    local_38 = puVar4;
    FUN_414d7bbc((QByteArray *)local_2c);
    if (local_38[1] != 0) goto LAB_4151877e;
  }
  else {
LAB_4151877e:
    QByteArray::QByteArray((QByteArray *)&local_30,"C",-1);
    iVar1 = FUN_414d7b48(&local_38,(QByteArray *)&local_30);
    if (iVar1 == 0) {
      QByteArray::QByteArray((QByteArray *)local_2c,"POSIX",-1);
      iVar1 = FUN_414d7b48(&local_38,(QByteArray *)local_2c);
      FUN_414d7bbc((QByteArray *)local_2c);
    }
    FUN_414d7bbc((QByteArray *)&local_30);
    if (iVar1 == 0) {
      qgetenv((char *)&local_30);
      if (*(int *)(local_30 + 4) == 0) {
LAB_4151888a:
        FUN_41501c00((QByteArray *)local_2c,&local_38);
        QLocale::QLocale((QLocale *)this,(QString *)local_2c);
      }
      else {
        QByteArray::split((char)(QByteArray *)local_2c);
        puVar4 = local_2c[0];
        if (1 < *local_2c[0]) {
          uVar3 = local_2c[0][2];
          uVar2 = QListData::detach((QListData *)local_2c,local_2c[0][1]);
          puVar6 = local_2c[0] + local_2c[0][3] + 4;
          puVar4 = puVar4 + uVar3 + 3;
          for (puVar5 = local_2c[0] + local_2c[0][2] + 4; puVar6 != puVar5; puVar5 = puVar5 + 1) {
            puVar4 = puVar4 + 1;
            *puVar5 = *puVar4;
            FUN_414d5462();
          }
          iVar1 = FUN_414d5546(uVar2);
          if (iVar1 == 0) {
            FUN_415183e2(uVar2);
          }
        }
        QByteArray::operator=
                  ((QByteArray *)&local_30,(QByteArray *)(local_2c[0] + local_2c[0][2] + 4));
        FUN_415155e0((QByteArray *)local_2c);
        if (*(int *)(local_30 + 4) == 0) goto LAB_4151888a;
        FUN_41501c00((QByteArray *)local_2c,(QByteArray *)&local_30);
        QLocale::QLocale((QLocale *)this,(QString *)local_2c);
      }
      FUN_414d7bdc((QByteArray *)local_2c);
      FUN_414d7bbc((QByteArray *)&local_30);
      goto LAB_415187e0;
    }
  }
  FUN_41501c00((QByteArray *)local_2c,&local_38);
  QLocale::QLocale((QLocale *)this,(QString *)local_2c);
  FUN_414d7bdc((QByteArray *)local_2c);
LAB_415187e0:
  FUN_414d7bbc(&local_38);
  return this;
}
