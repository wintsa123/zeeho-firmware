// 功能：内部函数：构造异常对象并抛出异常；调用 FUN_4157951c、QThread::start、FUN_414dc7d4、FUN_4157852c、memset，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4157990c，根据条件分支处理。
// 名称：FUN_41579596
// 地址：0x41579596
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41579596(QString *param_1,int *param_2,undefined4 param_3,undefined8 *param_4)

{
  QThread *pQVar1;
  int iVar2;
  __pid_t __pid;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  __pid_t _Var7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  int local_164;
  __pid_t local_160;
  int local_15c;
  int local_158;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  _union_1051 local_140;
  undefined1 auStack_13c [136];
  _union_1051 local_b4;
  ulong uStack_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;

  pQVar1 = (QThread *)FUN_4157951c();
  QThread::start(pQVar1,7);
  FUN_414dc7d4(&local_164,param_3);
  iVar2 = FUN_4157852c(&local_150,0);
  if (iVar2 == 0) {
    iVar2 = FUN_4157852c(&local_148,0);
    if (iVar2 == 0) {
      __pid = fork();
      if (__pid == 0) {
        memset(auStack_13c,0,0x88);
        local_140.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&local_140,(sigaction *)0x0);
        setsid();
        FUN_415783fe(local_150);
        FUN_415783fe(local_148);
        local_160 = fork();
        if (local_160 != 0) {
          if (local_160 == -1) {
            memset(&uStack_b0,0,0x88);
            local_b4.sa_handler = (__sighandler_t)0x1;
            sigaction(0xd,(sigaction *)&local_b4,(sigaction *)0x0);
            local_154 = CONCAT31(local_154._1_3_,2);
            FUN_415783ce(local_14c,&local_154,1,0);
          }
          FUN_415783fe(local_14c);
          FUN_415783ce(local_144,&local_160,4,0);
          iVar2 = chdir("/");
          if (iVar2 == -1) {
            local_b4.sa_handler = (__sighandler_t)0x1;
            uStack_b0 = 0x5c3;
            local_ac =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp"
            ;
            local_a8 =
            "static bool QProcessPrivate::startDetached(const QString&, const QStringList&, const QString&, qint64*)"
            ;
            local_a4 = "default";
            QMessageLogger::warning
                      ((char *)&local_b4,"QProcessPrivate::startDetached: failed to chdir to /");
          }
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        FUN_415783fe(local_144);
        if ((*(int *)(local_164 + 4) != 0) &&
           (iVar2 = chdir((char *)(*(int *)(local_164 + 0xc) + local_164)), iVar2 == -1)) {
          local_b4.sa_handler = (__sighandler_t)0x1;
          uStack_b0 = 0x591;
          local_ac =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp"
          ;
          local_a8 =
          "static bool QProcessPrivate::startDetached(const QString&, const QStringList&, const QString&, qint64*)"
          ;
          local_a4 = "default";
          QMessageLogger::warning
                    ((char *)&local_b4,"QProcessPrivate::startDetached: failed to chdir to %s",
                     *(int *)(local_164 + 0xc) + local_164);
        }
        uVar3 = (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) + 2;
        if (0x1ffffffe < uVar3) {
          __cxa_throw_bad_array_new_length();
          do {
            FUN_414d7bbc(&local_164);
            __cxa_end_cleanup();
            FUN_414d7bbc(&local_148);
            FUN_414dac86();
            FUN_414d7bdc(param_2);
          } while( true );
        }
        piVar4 = operator_new__(uVar3 * 4);
        iVar2 = 0;
        piVar8 = piVar4;
        while( true ) {
          iVar9 = *param_2;
          iVar10 = *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8);
          if (iVar10 <= iVar2) break;
          FUN_414dc7d4(&local_b4,iVar9 + 0x10 + (*(int *)(iVar9 + 8) + iVar2) * 4);
          iVar2 = iVar2 + 1;
          pcVar5 = strdup((char *)(local_b4.sa_handler + *(int *)(local_b4.sa_handler + 0xc)));
          piVar8 = piVar8 + 1;
          *piVar8 = (int)pcVar5;
          FUN_414d7bbc(&local_b4);
        }
        piVar4[iVar10 + 1] = 0;
        iVar2 = QString::indexOf(param_1,0x2f,0,1);
        if (iVar2 == -1) {
          pcVar5 = getenv("PATH");
          sVar6 = 0xffffffff;
          if (pcVar5 != (char *)0x0) {
            sVar6 = strlen(pcVar5);
          }
          QString::fromLocal8Bit_helper((QString *)&local_15c,pcVar5,sVar6);
          if (*(int *)(local_15c + 4) != 0) {
            QString::split(&local_158,(QString *)&local_15c,0x3a,0,1);
            for (iVar2 = 0; iVar2 < *(int *)(local_158 + 0xc) - *(int *)(local_158 + 8);
                iVar2 = iVar2 + 1) {
              FUN_414dc7d4((QByteArray *)&local_154,
                           local_158 + 0x10 + (*(int *)(local_158 + 8) + iVar2) * 4);
              iVar9 = QByteArray::endsWith((QByteArray *)&local_154,'/');
              if (iVar9 == 0) {
                QByteArray::append((QByteArray *)&local_154,'/');
              }
              FUN_414dc7d4(&local_b4,param_1);
              QByteArray::append((QByteArray *)&local_154,(QByteArray *)&local_b4);
              FUN_414d7bbc(&local_b4);
              FUN_414e5194((QByteArray *)&local_154);
              iVar9 = local_154 + *(int *)(local_154 + 0xc);
              *piVar4 = iVar9;
              FUN_415784a4(iVar9,piVar4);
              FUN_414d7bbc((QByteArray *)&local_154);
            }
            FUN_414dac86(&local_158);
          }
          FUN_414d7bdc((QString *)&local_15c);
        }
        else {
          FUN_414dc7d4(&local_b4,param_1);
          FUN_414e5194(&local_b4);
          iVar2 = *(int *)(local_b4.sa_handler + 0xc);
          *piVar4 = (int)(local_b4.sa_handler + iVar2);
          FUN_415784a4(local_b4.sa_handler + iVar2,piVar4);
          FUN_414d7bbc(&local_b4);
        }
        memset(&uStack_b0,0,0x88);
        local_b4.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&local_b4,(sigaction *)0x0);
        local_154 = CONCAT31(local_154._1_3_,1);
        FUN_415783ce(local_14c,(QByteArray *)&local_154,1,0);
        FUN_415783fe(local_14c);
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      FUN_415783fe(local_14c);
      FUN_415783fe(local_144);
      if (__pid != -1) {
        local_154 = local_154 & 0xffffff00;
        iVar2 = FUN_4157841c(local_150,&local_154,1,0);
        FUN_415783fe(local_150);
        do {
          _Var7 = waitpid(__pid,(int *)&local_140,0);
          if (_Var7 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
        if ((iVar2 == -1) || ((__sighandler_t)(local_154 & 0xff) != (__sighandler_t)0x0)) {
          uVar11 = 0;
        }
        else {
          if (param_4 != (undefined8 *)0x0) {
            local_b4.sa_handler = (__sighandler_t)(local_154 & 0xff);
            lVar13 = FUN_4157841c(local_148,&local_b4,4,0);
            if (lVar13 == 4) {
              uVar12 = VectorShiftRight(CONCAT44(local_b4.sa_handler,local_b4.sa_handler),0x20);
            }
            else {
              uVar12 = 0;
            }
            *param_4 = uVar12;
          }
          uVar11 = 1;
        }
        FUN_415783fe(local_148);
        goto LAB_4157990c;
      }
      FUN_415783fe();
      local_14c = local_148;
    }
    else {
      FUN_415783fe(local_150);
    }
    FUN_415783fe(local_14c);
  }
  uVar11 = 0;
LAB_4157990c:
  FUN_414d7bbc(&local_164);
  return uVar11;
}
