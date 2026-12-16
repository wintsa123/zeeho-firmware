// 功能：实现 codeToCountry：处理相关业务逻辑；调用 QLocalePrivate::codeToCountry、FUN_414fcef2、QChar::toUpper，操作全局量 DAT_415e2c9f，根据条件分支处理，包含循环遍历。
// 名称：codeToCountry
// 地址：0x414fd124
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::codeToCountry(QString const&) */

int QLocalePrivate::codeToCountry(QString *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)param_1 + 4);
  if (iVar5 - 2U < 2) {
    uVar1 = FUN_414fcef2(*(int *)param_1,0);
    uVar1 = QChar::toUpper((uint)uVar1);
    uVar2 = FUN_414fcef2(*(undefined4 *)param_1,1);
    uVar2 = QChar::toUpper((uint)uVar2);
    if (iVar5 == 3) {
      uVar3 = FUN_414fcef2(*(undefined4 *)param_1,2);
      uVar3 = QChar::toUpper((uint)uVar3);
    }
    else {
      uVar3 = 0;
    }
    for (pbVar4 = &DAT_415e2c9f; *pbVar4 != 0; pbVar4 = pbVar4 + 3) {
      if (((*pbVar4 == uVar1) && (pbVar4[1] == uVar2)) && (pbVar4[2] == uVar3)) {
        return (int)(pbVar4 + -0x415e2c9f) / 3;
      }
    }
  }
  return 0;
}
