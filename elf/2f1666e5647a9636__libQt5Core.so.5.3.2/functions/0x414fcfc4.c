// 功能：实现 codeToLanguage：处理相关业务逻辑；调用 QLocalePrivate::codeToLanguage、FUN_414fcef2、FUN_414fceea，操作全局量 DAT_415e2748，根据条件分支处理，包含循环遍历。
// 名称：codeToLanguage
// 地址：0x414fcfc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::codeToLanguage(QString const&) */

int QLocalePrivate::codeToLanguage(QString *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)param_1 + 4);
  if (iVar6 - 2U < 2) {
    uVar1 = FUN_414fcef2(*(int *)param_1,0);
    uVar2 = FUN_414fceea(uVar1);
    uVar1 = FUN_414fcef2(*(undefined4 *)param_1,1);
    uVar3 = FUN_414fceea(uVar1);
    if (iVar6 == 3) {
      uVar1 = FUN_414fcef2(*(undefined4 *)param_1,2);
      uVar4 = FUN_414fceea(uVar1);
    }
    else {
      uVar4 = 0;
    }
    for (pbVar5 = &DAT_415e2748; *pbVar5 != 0; pbVar5 = pbVar5 + 3) {
      if (((*pbVar5 == uVar2) && (pbVar5[1] == uVar3)) && (pbVar5[2] == uVar4)) {
        return (int)(pbVar5 + -0x415e2748) / 3;
      }
    }
    if (uVar2 == 0x6e) {
      if ((uVar3 == 0x6f) && (uVar4 == 0)) {
        return 0x55;
      }
    }
    else if (uVar2 == 0x74) {
      if ((uVar3 == 0x6c) && (uVar4 == 0)) {
        return 0xa6;
      }
    }
    else if (uVar2 == 0x73) {
      if ((uVar3 == 0x68) && (uVar4 == 0)) {
        return 100;
      }
    }
    else if (((uVar2 == 0x6d) && (uVar3 == 0x6f)) && (uVar4 == 0)) {
      return 0x5f;
    }
  }
  return 1;
}
