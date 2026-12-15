// 功能：实现 processDrag：初始化全局对象并登记析构回调；调用 QGuiApplicationPrivate::processDrag、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfa8a4、DAT_41bfa8a8，根据条件分支处理，返回处理结果。
// 名称：processDrag
// 地址：0x41ae2aac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processDrag(QWindow*, QMimeData const*, QPoint const&,
   QFlags<Qt::DropAction>) */

QGuiApplicationPrivate * __thiscall
QGuiApplicationPrivate::processDrag
          (QGuiApplicationPrivate *this,QObject *param_1,int param_2,undefined4 param_3,uint param_5
          )

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  QDragLeaveEvent aQStack_a0 [10];
  byte local_96;
  uint local_80;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  uint local_44;

  uVar5 = (uint)DAT_41bfa8a4;
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfa8a4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41bfa8a4), iVar1 != 0)) {
    DAT_41bfa8a8 = uVar5 & 1;
    DAT_41bfa8ac = uVar5 & 1;
    __cxa_guard_release(&DAT_41bfa8a4);
    __aeabi_atexit(&DAT_41bfa8a8,FUN_41ae385c + 1,&DAT_41bf7cf4);
  }
  local_64 = (**(code **)(*platform_integration + 0x2c))();
  if (local_64 == 0) {
    local_5c = 0xffffffff;
    uStack_58 = 0xffffffff;
    DAT_41bfa8b0 = local_64;
    local_60 = local_64;
    QPlatformDragQtResponse::QPlatformDragQtResponse
              ((QPlatformDragQtResponse *)this,0,0,0,0,0xffffffff,0xffffffff);
  }
  else if (param_2 == 0) {
    pQVar2 = (QObject *)FUN_41ae3b82(&DAT_41bfa8a8);
    if (param_1 == pQVar2) {
      FUN_41ae3cea(&DAT_41bfa8a8,0);
    }
    QDragLeaveEvent::QDragLeaveEvent(aQStack_a0);
    QCoreApplication::sendEvent(param_1,(QEvent *)aQStack_a0);
    local_64 = 0;
    local_60 = 0;
    DAT_41bfa8b0 = 0;
    local_5c = 0xffffffff;
    uStack_58 = 0xffffffff;
    QPlatformDragQtResponse::QPlatformDragQtResponse
              ((QPlatformDragQtResponse *)this,0,0,0,0,0xffffffff,0xffffffff);
    QDragLeaveEvent::~QDragLeaveEvent(aQStack_a0);
  }
  else {
    uVar3 = QGuiApplication::mouseButtons();
    uVar4 = QGuiApplication::keyboardModifiers();
    QDragMoveEvent::QDragMoveEvent
              ((QDragMoveEvent *)aQStack_a0,param_3,param_5,param_2,uVar3,uVar4,0x3d);
    pQVar2 = (QObject *)FUN_41ae3b82(&DAT_41bfa8a8);
    if (param_1 != pQVar2) {
      DAT_41bfa8b0 = 0;
      iVar1 = FUN_41ae3b82(&DAT_41bfa8a8);
      if (iVar1 != 0) {
        QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)&local_64);
        pQVar2 = (QObject *)FUN_41ae3b82(&DAT_41bfa8a8);
        QCoreApplication::sendEvent(pQVar2,(QEvent *)&local_64);
        QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)&local_64);
      }
      FUN_41ae3cea(&DAT_41bfa8a8,param_1);
      uVar3 = QGuiApplication::mouseButtons();
      uVar4 = QGuiApplication::keyboardModifiers();
      QDragEnterEvent::QDragEnterEvent
                ((QDragEnterEvent *)&local_64,param_3,param_5,param_2,uVar3,uVar4);
      QCoreApplication::sendEvent(param_1,(QEvent *)&local_64);
      if (((int)((uint)local_5c._2_1_ << 0x1d) < 0) && (local_44 != 0)) {
        DAT_41bfa8b0 = local_44;
      }
      QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)&local_64);
    }
    if ((DAT_41bfa8b0 != 0) && ((param_5 & DAT_41bfa8b0) != 0)) {
      QDropEvent::setDropAction((QDropEvent *)aQStack_a0);
      local_96 = local_96 | 4;
    }
    QCoreApplication::sendEvent(param_1,(QEvent *)aQStack_a0);
    uVar5 = local_96 & 4;
    if ((local_96 & 4) == 0) {
      DAT_41bfa8b0 = uVar5;
    }
    else {
      DAT_41bfa8b0 = local_80;
    }
    local_64 = local_74;
    local_60 = uStack_70;
    local_5c = uStack_6c;
    uStack_58 = uStack_68;
    if ((local_96 & 4) != 0) {
      uVar5 = 1;
    }
    QPlatformDragQtResponse::QPlatformDragQtResponse
              ((QPlatformDragQtResponse *)this,uVar5,DAT_41bfa8b0,local_74,uStack_70,uStack_6c,
               uStack_68);
    QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)aQStack_a0);
  }
  return this;
}
