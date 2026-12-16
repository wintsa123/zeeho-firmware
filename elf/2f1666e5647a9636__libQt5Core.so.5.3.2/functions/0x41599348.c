// 功能：实现 exec：处理相关业务逻辑；调用 QEventLoop::exec、QMutex::lock、DataMemoryBarrier、FUN_415994e8、FUN_41598fd8，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41599424，根据条件分支处理。
// 名称：exec
// 地址：0x41599348
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::exec(QFlags<QEventLoop::ProcessEventsFlag>) */

undefined4 __thiscall QEventLoop::exec(QEventLoop *this,uint param_2)

{
  QObject *pQVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint local_38;
  int local_34;
  undefined1 *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar6 = *(int *)(this + 4);
  local_38 = *(int *)(*(int *)(*(int *)(iVar6 + 0x20) + 0x20) + 4) + 0x40;
  QMutex::lock();
  local_38 = local_38 | 1;
  if (*(char *)(*(int *)(iVar6 + 0x20) + 0x3c) == '\0') {
    if (*(char *)(iVar6 + 0x4c) == '\0') {
      local_2c = (char *)CONCAT31(local_2c._1_3_,1);
      *(undefined1 *)(iVar6 + 0x4c) = 1;
      DataMemoryBarrier(0x1f);
      iVar8 = *(int *)(iVar6 + 0x20);
      *(undefined4 *)(iVar6 + 0x44) = 0;
      uVar7 = *(undefined4 *)(iVar6 + 4);
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      puVar3 = *(uint **)(iVar8 + 8);
      uVar9 = puVar3[1] + 1;
      uVar2 = puVar3[2] & 0x7fffffff;
      local_34 = iVar6;
      if (*puVar3 < 2) {
        local_30 = (undefined1 *)&local_38;
        if (uVar2 < uVar9) {
          uVar5 = 8;
          goto LAB_41599424;
        }
      }
      else {
        if (uVar2 < uVar9) {
          uVar5 = 8;
        }
        else {
          uVar5 = 0;
        }
LAB_41599424:
        if (uVar2 < uVar9) {
          uVar2 = uVar9;
        }
        local_30 = (undefined1 *)&local_38;
        FUN_415994e8(iVar8 + 8,puVar3[1],uVar2,uVar5);
      }
      iVar4 = *(int *)(iVar8 + 8);
      iVar8 = *(int *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + iVar8 * 4 + *(int *)(iVar4 + 0xc)) = uVar7;
      *(int *)(iVar4 + 4) = iVar8 + 1;
      FUN_41598fd8(&local_38);
      pQVar1 = QCoreApplication::self;
      if (QCoreApplication::self != (QObject *)0x0) {
        iVar8 = QObject::thread(QCoreApplication::self);
        iVar4 = QObject::thread((QObject *)this);
        if (iVar8 == iVar4) {
          QCoreApplication::removePostedEvents(pQVar1,0x14);
        }
      }
      while (DataMemoryBarrier(0x1f), *(int *)(iVar6 + 0x44) == 0) {
        processEvents(this,param_2 | 0x24);
      }
      uVar7 = *(undefined4 *)(iVar6 + 0x48);
      local_2c = (char *)((uint)local_2c & 0xffffff00);
      FUN_41599274(&local_34);
      goto LAB_4159945e;
    }
    local_34 = 1;
    local_30 = (undefined1 *)0xab;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventloop.cpp"
    ;
    local_28 = "int QEventLoop::exec(QEventLoop::ProcessEventsFlags)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,"QEventLoop::exec: instance %p has already called exec()",this);
  }
  uVar7 = 0xffffffff;
LAB_4159945e:
  FUN_41598fd8(&local_38);
  return uVar7;
}
