// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41595342、QMapNodeBase::nextNode、FUN_415969de、FUN_415965b4、operator_delete，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d804，根据条件分支处理。
// 名称：FUN_41597574
// 地址：0x41597574
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41597574(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  QMapNodeBase *this;
  void *pvVar5;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  QMapNodeBase *local_44;
  QMapNodeBase *pQStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  piVar1 = DAT_4178d804;
  if (DAT_4178d804 != (int *)0x0) {
    FUN_41595342(DAT_4178d804);
    iVar4 = *piVar1;
    if (*(int *)(iVar4 + 0xc) == 0) {
      this = (QMapNodeBase *)(iVar4 + 8);
    }
    else {
      this = *(QMapNodeBase **)(iVar4 + 0x14);
    }
    for (; FUN_41595342(piVar1), this != (QMapNodeBase *)(*piVar1 + 8);
        this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
      pvVar5 = *(void **)(this + 0x10);
      if (*(int *)((int)pvVar5 + 0x2c) == 1) {
        if (0 < *(int *)((int)pvVar5 + 0x30)) {
          *(undefined4 *)((int)pvVar5 + 0x30) = 1;
          FUN_415969de(pvVar5);
        }
        FUN_415965b4(pvVar5);
        operator_delete(pvVar5);
        *(undefined4 *)(this + 0x10) = 0;
      }
    }
    iVar4 = FUN_4159633c();
    if (iVar4 != 0) {
      FUN_4159752c(&local_4c,piVar1);
      local_48 = 0;
      pQStack_40 = (QMapNodeBase *)(local_4c + 8);
      if (*(int *)(local_4c + 0xc) == 0) {
        local_44 = pQStack_40;
      }
      else {
        local_44 = *(QMapNodeBase **)(local_4c + 0x14);
      }
      for (; (local_48 == 0 && (local_44 != pQStack_40));
          local_44 = (QMapNodeBase *)QMapNodeBase::nextNode(local_44)) {
        iVar4 = *(int *)(local_44 + 0x10);
        local_48 = 1;
        do {
          if (iVar4 != 0) {
            local_34 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
            ;
            pcStack_30 = "static void QLibraryStore::cleanup()";
            local_3c = 1;
            uStack_38 = 0x1a0;
            local_2c = "default";
            QMessageLogger::debug();
            uVar2 = FUN_414f55f2(auStack_50,"On QtCore unload,");
            uVar2 = FUN_414f5592(uVar2,iVar4 + 4);
            puVar3 = (undefined4 *)FUN_414f55f2(uVar2,"was leaked, with");
            QTextStream::operator<<((QTextStream *)*puVar3,*(int *)(iVar4 + 0x2c));
            uVar2 = FUN_414f557e(puVar3);
            FUN_414f55f2(uVar2,"users");
            FUN_414fc978(auStack_50);
          }
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      local_48 = local_48 + 1;
      FUN_415973a4(&local_4c);
    }
    DAT_4178d804 = (int *)0x0;
    FUN_415973a4(piVar1);
    operator_delete(piVar1);
  }
  return;
}
