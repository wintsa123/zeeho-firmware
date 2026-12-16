// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b31da4、QString::toLower、QString::trimmed、FUN_41ad6ade、FUN_41b311ee，操作全局量 LAB_41b3225e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b32164
// 地址：0x41b32164
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b32164(int *param_1)

{
  short sVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QString aQStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];

  param_1[2] = param_1[2] + 1;
  FUN_41b31da4(auStack_20,param_1);
  QString::toLower();
  QString::trimmed();
  FUN_41ad6ade(auStack_1c);
  FUN_41ad6ade(auStack_20);
  do {
    if (param_1[3] <= param_1[2]) break;
    param_1[2] = param_1[2] + 1;
    sVar1 = FUN_41b311ee(param_1[1]);
  } while (sVar1 != 0x3e);
  iVar4 = *(int *)(*param_1 + 4) + -1;
  if (0 < iVar4) {
    iVar5 = *(int *)(*param_1 + 4) + -2;
    pQVar2 = (QString *)FUN_41b34418(param_1,iVar5);
    iVar3 = operator==(pQVar2,aQStack_24);
    if (iVar3 != 0) {
      iVar3 = FUN_41b34418(param_1,iVar5);
      iVar3 = FUN_41b311d8(*(undefined4 *)(iVar3 + 0x14));
      if (iVar3 != 0) {
        iVar4 = iVar5;
      }
    }
  }
  do {
    if (iVar4 == 0) {
LAB_41b3225e:
      FUN_41ad6ade(aQStack_24);
      return;
    }
    pQVar2 = (QString *)FUN_41b34418(param_1,iVar4);
    iVar3 = operator==(pQVar2,aQStack_24);
    if (iVar3 != 0) {
      iVar3 = FUN_41b34418(param_1,iVar4);
      if (((*(uint *)(iVar3 + 0x78) & 0xfffffffd) == 1) &&
         ((*(ushort *)(iVar3 + 0x28) & 0x380) == 0)) {
        iVar3 = FUN_41b34418(param_1,*(int *)(*param_1 + 4) + -1);
        iVar3 = QString::endsWith(iVar3 + 4,10,1);
        if (iVar3 != 0) {
          iVar3 = FUN_41b3486a(param_1,*(int *)(*param_1 + 4) + -1);
          QString::chop(iVar3 + 4);
        }
      }
      iVar4 = FUN_41b34418(param_1,iVar4);
      FUN_41b3207c(param_1,*(undefined4 *)(iVar4 + 0xc));
      FUN_41b32144(param_1);
      goto LAB_41b3225e;
    }
    iVar4 = FUN_41b34418(param_1,iVar4);
    iVar4 = *(int *)(iVar4 + 0xc);
  } while( true );
}
