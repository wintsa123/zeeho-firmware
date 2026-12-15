// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d552c、FUN_4159813c、FUN_4159633c、QLibraryPrivate::unload、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415969de
// 地址：0x415969de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415969de(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  bVar1 = false;
  if (*param_1 != 0) {
    if ((0 < param_1[0xc]) && (iVar2 = FUN_414d552c(param_1 + 0xc), iVar2 == 0)) {
      if ((param_1[4] != 0) &&
         ((*(int *)(param_1[4] + 4) != 0 && ((int *)param_1[5] != (int *)0x0)))) {
        (**(code **)(*(int *)param_1[5] + 0x10))();
      }
      if ((param_2 == 1) || (iVar2 = FUN_4159813c(param_1), iVar2 != 0)) {
        iVar2 = FUN_4159633c();
        if (iVar2 != 0) {
          local_24 = 1;
          uStack_20 = 0x229;
          local_1c =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
          ;
          local_18 = "bool QLibraryPrivate::unload(QLibraryPrivate::UnloadFlag)";
          local_14 = "default";
          QMessageLogger::warning();
          uVar3 = FUN_414f55f2(auStack_28,"QLibraryPrivate::unload succeeded on");
          uVar3 = FUN_414f5592(uVar3,param_1 + 1);
          if (param_2 == 1) {
            pcVar4 = "(faked)";
          }
          else {
            pcVar4 = "";
          }
          FUN_414f55f2(uVar3,pcVar4);
          FUN_414fc978(auStack_28);
        }
        FUN_414d552c(param_1 + 0xb);
        *param_1 = 0;
        param_1[6] = 0;
      }
    }
    bVar1 = *param_1 == 0;
  }
  return bVar1;
}
