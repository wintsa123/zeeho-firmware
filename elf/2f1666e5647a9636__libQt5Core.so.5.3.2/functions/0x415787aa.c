// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 signal、FUN_415785d2、FUN_415783fe、chdir、QProcessPrivate::execChild，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415787fe，根据条件分支处理。
// 名称：FUN_415787aa
// 地址：0x415787aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415787aa(int param_1,char *param_2,int param_3,char **param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  uint *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  signal(0xd,(__sighandler_t)0x0);
  piVar4 = *(int **)(param_1 + 4);
  if (*(int *)(param_1 + 0x88) != 1) {
    FUN_415785d2(*(undefined4 *)(param_1 + 0xcc),0);
  }
  if (*(int *)(param_1 + 0x84) != 2) {
    if (*(int *)(param_1 + 0x84) != 3) {
      FUN_415785d2(*(undefined4 *)(param_1 + 0x100),1);
    }
    if (*(int *)(param_1 + 0x84) == 1) {
      uVar2 = 1;
    }
    else {
      if (*(int *)(param_1 + 0x84) == 4) goto LAB_415787fe;
      uVar2 = *(undefined4 *)(param_1 + 0x130);
    }
    FUN_415785d2(uVar2,2);
  }
LAB_415787fe:
  FUN_415783fe(*(undefined4 *)(param_1 + 0x144));
  if ((param_2 != (char *)0x0) && (iVar1 = chdir(param_2), iVar1 == -1)) {
    local_34 = (uint *)0x1;
    uStack_30 = 0x388;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp";
    local_28 = "void QProcessPrivate::execChild(const char*, char**, char**, char**)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,"QProcessPrivate::execChild() failed to chdir to %s",param_2);
  }
  (**(code **)(*piVar4 + 0x70))(piVar4);
  if (param_5 == 0) {
    pcVar3 = *param_4;
    do {
      iVar1 = execvp(pcVar3,param_4);
      piVar4 = __errno_location();
      if (iVar1 != -1) break;
    } while (*piVar4 == 4);
  }
  else if (param_3 == 0) {
    FUN_4157847e(*param_4,param_4,param_5);
  }
  else {
    piVar4 = (int *)(param_3 + -4);
    while( true ) {
      piVar4 = piVar4 + 1;
      pcVar3 = (char *)*piVar4;
      if (pcVar3 == (char *)0x0) break;
      *param_4 = pcVar3;
      FUN_4157847e(pcVar3,param_4,param_5);
    }
  }
  __errno_location();
  qt_error_string((int)&local_34);
  uVar2 = *(undefined4 *)(param_1 + 0x148);
  if ((1 < *local_34) || (local_34[3] != 0x10)) {
    QString::reallocData((QString *)&local_34,local_34[1] + 1,false);
  }
  FUN_415783ce(uVar2,(int)local_34 + local_34[3],local_34[1] << 1,0);
  FUN_415783fe(*(undefined4 *)(param_1 + 0x148));
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  FUN_414d7bdc((QString *)&local_34);
  return;
}
