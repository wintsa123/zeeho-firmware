// 功能：实现 doSelect：查询、读取或获取所需数据；调用 QEventDispatcherUNIXPrivate::doSelect、QTimerInfoList::updateCurrentTime、memcpy、initThreadWakeUp、QEventDispatcherUNIX::select，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415b944c，根据条件分支处理。
// 名称：doSelect
// 地址：0x415b9274
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::doSelect(QFlags<QEventLoop::ProcessEventsFlag>, timespec*) */

int __thiscall
QEventDispatcherUNIXPrivate::doSelect
          (QEventDispatcherUNIXPrivate *this,uint param_2,timespec *param_3)

{
  int iVar1;
  int *piVar2;
  __fd_mask *p_Var3;
  uint uVar4;
  __fd_mask *__writefds;
  QEventDispatcherUNIXPrivate *pQVar5;
  QEventDispatcherUNIXPrivate *pQVar6;
  int iVar7;
  __fd_mask *__exceptfds;
  uint uVar8;
  uint uVar9;
  int iVar10;
  QEventDispatcherUNIXPrivate *pQVar11;
  undefined4 *puVar12;
  QEventDispatcherUNIX *this_00;
  int iVar13;
  timeval local_c4;
  char local_bc [8];
  char *local_b4;
  char *local_b0;
  char *local_ac;
  uint auStack_a8 [33];

  this_00 = *(QEventDispatcherUNIX **)(this + 4);
  QTimerInfoList::updateCurrentTime();
  do {
    pQVar11 = this + 0xe8;
    if (((param_2 & 2) == 0) && (iVar13 = *(int *)(this + 0x50), -1 < iVar13)) {
      memcpy(pQVar11,this + 0x168,0x80);
      memcpy(this + 0x2f8,this + 0x378,0x80);
      memcpy(this + 0x508,this + 0x588,0x80);
    }
    else {
      pQVar6 = pQVar11;
      do {
        pQVar5 = pQVar6 + 4;
        *(undefined4 *)pQVar6 = 0;
        pQVar6 = pQVar5;
      } while (this + 0x168 != pQVar5);
      pQVar6 = this + 0x2f8;
      do {
        pQVar5 = pQVar6 + 4;
        *(undefined4 *)pQVar6 = 0;
        pQVar6 = pQVar5;
      } while (pQVar5 != this + 0x378);
      pQVar6 = this + 0x508;
      do {
        pQVar5 = pQVar6 + 4;
        *(undefined4 *)pQVar6 = 0;
        pQVar6 = pQVar5;
      } while (pQVar5 != this + 0x588);
      iVar13 = 0;
    }
    iVar1 = initThreadWakeUp(this);
    if (iVar1 < iVar13) {
      iVar1 = iVar13;
    }
    iVar13 = QEventDispatcherUNIX::select
                       (this_00,iVar1 + 1,(fd_set *)pQVar11,(fd_set *)(this + 0x2f8),
                        (fd_set *)(this + 0x508),param_3);
    if (iVar13 != -1) goto LAB_415b944c;
    piVar2 = __errno_location();
    iVar1 = *piVar2;
  } while ((iVar1 == 4) || (iVar1 == 0xb));
  if (iVar1 == 9) {
    iVar1 = 0;
    local_c4.tv_sec = 0;
    local_c4.tv_usec = 0;
    pQVar11 = this;
    do {
      if (*(int *)(pQVar11 + 0x5c) != 0) {
        for (iVar10 = 0; iVar10 < *(int *)(pQVar11 + 0x5c); iVar10 = iVar10 + 1) {
          puVar12 = *(undefined4 **)(*(int *)(pQVar11 + 0x60) + iVar10 * 4);
          iVar7 = 0;
          p_Var3 = (__fd_mask *)auStack_a8;
          do {
            iVar7 = iVar7 + 1;
            *p_Var3 = 0;
            p_Var3 = p_Var3 + 1;
          } while (iVar7 != 0x20);
          uVar8 = puVar12[1];
          uVar4 = uVar8;
          if ((int)uVar8 < 0) {
            uVar4 = uVar8 + 0x1f;
          }
          uVar9 = uVar8 & 0x1f;
          if (-1 < (int)-uVar8) {
            uVar9 = -(-uVar8 & 0x1f);
          }
          auStack_a8[(int)uVar4 >> 5] = 1 << (uVar9 & 0xff) | auStack_a8[(int)uVar4 >> 5];
          do {
            if (iVar1 == 1) {
              __exceptfds = (__fd_mask *)0x0;
              p_Var3 = (__fd_mask *)0x0;
              __writefds = (__fd_mask *)auStack_a8;
            }
            else if (iVar1 == 2) {
              p_Var3 = (__fd_mask *)0x0;
              __writefds = (__fd_mask *)0x0;
              __exceptfds = (__fd_mask *)auStack_a8;
            }
            else {
              p_Var3 = (__fd_mask *)auStack_a8;
              __writefds = (__fd_mask *)0x0;
              __exceptfds = (__fd_mask *)0x0;
            }
            iVar7 = select(puVar12[1] + 1,(fd_set *)p_Var3,(fd_set *)__writefds,
                           (fd_set *)__exceptfds,&local_c4);
            if (iVar7 != -1) goto LAB_415b942c;
            iVar7 = *piVar2;
          } while ((iVar7 == 4) || (iVar7 == 0xb));
          if (iVar7 == 9) {
            local_bc[0] = '\x01';
            local_bc[1] = '\0';
            local_bc[2] = '\0';
            local_bc[3] = '\0';
            local_bc[4] = -0xc;
            local_bc[5] = '\0';
            local_bc[6] = '\0';
            local_bc[7] = '\0';
            local_b4 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventdispatcher_unix.cpp"
            ;
            local_b0 =
            "int QEventDispatcherUNIXPrivate::doSelect(QEventLoop::ProcessEventsFlags, timespec*)";
            local_ac = "default";
            QMessageLogger::warning
                      (local_bc,"QSocketNotifier: Invalid socket %d and type \'%s\', disabling...",
                       puVar12[1],(&PTR_DAT_41783548)[iVar1]);
            QSocketNotifier::setEnabled((QSocketNotifier *)*puVar12,false);
          }
LAB_415b942c:
        }
      }
      iVar1 = iVar1 + 1;
      pQVar11 = pQVar11 + 0x210;
    } while (iVar1 != 3);
  }
  else {
    perror("select");
  }
LAB_415b944c:
  iVar1 = processThreadWakeUp(this,iVar13);
  if ((((param_2 & 2) == 0) && (0 < iVar13)) && (-1 < *(int *)(this + 0x50))) {
    iVar13 = 0;
    pQVar11 = this;
    do {
      for (iVar10 = 0; iVar10 < *(int *)(pQVar11 + 0x5c); iVar10 = iVar10 + 1) {
        uVar8 = *(uint *)(*(int *)(*(int *)(pQVar11 + 0x60) + iVar10 * 4) + 4);
        uVar4 = uVar8;
        if ((int)uVar8 < 0) {
          uVar4 = uVar8 + 0x1f;
        }
        uVar9 = uVar8 & 0x1f;
        if (-1 < (int)-uVar8) {
          uVar9 = -(-uVar8 & 0x1f);
        }
        if ((1 << (uVar9 & 0xff) & *(uint *)(this + (iVar13 * 0x84 + ((int)uVar4 >> 5) + 0x3a) * 4))
            != 0) {
          QEventDispatcherUNIX::setSocketNotifierPending((QSocketNotifier *)this_00);
        }
      }
      iVar13 = iVar13 + 1;
      pQVar11 = pQVar11 + 0x210;
    } while (iVar13 != 3);
  }
  iVar13 = QEventDispatcherUNIX::activateSocketNotifiers();
  return iVar13 + iVar1;
}
