// 功能：QFileSelectorPrivate：更新 Selectors。
// 名称：updateSelectors
// 地址：0x415743d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::updateSelectors() */

void QFileSelectorPrivate::updateSelectors(void)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c [2];

  piVar1 = (int *)FUN_415741c2();
  if (*(int *)(*piVar1 + 0xc) == *(int *)(*piVar1 + 8)) {
    qgetenv((char *)&local_20);
    __s = (char *)(local_20 + *(int *)(local_20 + 0xc));
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      for (sVar3 = 0; (*(size_t *)(local_20 + 4) != sVar3 && (__s[sVar3] != '\0'));
          sVar3 = sVar3 + 1) {
      }
    }
    if ((__s != (char *)0x0) && (sVar3 == 0xffffffff)) {
      sVar3 = strlen(__s);
    }
    local_1c[0] = QString::fromLatin1_helper(__s,sVar3);
    QString::split(&local_24,local_1c,0x2c,1,1);
    FUN_414d7bdc(local_1c);
    FUN_414d7bbc((QLocale *)&local_20);
    if (*(int *)(local_24 + 0xc) != *(int *)(local_24 + 8)) {
      uVar2 = FUN_415741c2();
      FUN_41574a72(uVar2,&local_24);
    }
    qgetenv((char *)local_1c);
    iVar4 = *(int *)(local_1c[0] + 4);
    FUN_414d7bbc(local_1c);
    if (iVar4 == 0) {
      uVar2 = FUN_415741c2();
      iVar4 = FUN_415741c2();
      FUN_41574a72(uVar2,iVar4 + 4);
      uVar2 = FUN_415741c2();
      QLocale::system((QLocale *)&local_20);
      QLocale::name();
      FUN_414dc9cc(uVar2,local_1c);
      FUN_414d7bdc(local_1c);
      QLocale::~QLocale((QLocale *)&local_20);
      uVar2 = FUN_415741c2();
      platformSelectors();
      FUN_41574a72(uVar2,local_1c);
      FUN_414dac86(local_1c);
    }
    FUN_414dac86(&local_24);
  }
  return;
}
