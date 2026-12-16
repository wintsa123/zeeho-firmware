// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、__cxa_guard_acquire、qgetenv、QByteArray::toInt、__cxa_guard_release，使用字符串 "FPS: %.1f "，并访问全局量 DAT_41a3a54c，根据条件分支处理。
// 名称：FUN_41874abe
// 地址：0x41874abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874abe(QPoint *param_1,QWindow *param_2,QRegion *param_3,QPoint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  QPoint *pQVar3;
  uint uVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  QWidget local_38 [12];

  uVar4 = (uint)DAT_41a3a54c;
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a54c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41a3a54c), iVar1 != 0)) {
    qgetenv((char *)local_38);
    iVar1 = QByteArray::toInt((bool *)local_38,uVar4 & 1);
    DAT_41a3a550 = iVar1 != 0;
    __cxa_guard_release(&DAT_41a3a54c);
    FUN_41873c34(local_38);
  }
  if (DAT_41a3a550 != '\0') {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_41a3a554 << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&DAT_41a3a554), iVar1 != 0)) {
      DAT_41a3a558 = QTime::currentTime();
      __cxa_guard_release(&DAT_41a3a554);
    }
    DAT_41a3a55c = DAT_41a3a55c + 1;
    iVar1 = QTime::elapsed();
    if (5000 < iVar1) {
      dVar5 = (double)VectorSignedToFloat(DAT_41a3a55c * 1000,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = QTime::restart();
      dVar6 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      fprintf(stderr,"FPS: %.1f\n",dVar5 / dVar6);
      DAT_41a3a55c = 0;
    }
  }
  iVar1 = FUN_418739be(param_4,0x67);
  if ((iVar1 == 0) && (iVar1 = FUN_418739be(param_1,0x67), iVar1 == 0)) {
    if (param_4 != param_1) {
      QWidget::mapTo(local_38,param_1);
    }
    pQVar3 = (QPoint *)QWidget::windowHandle((QWidget *)param_1);
    QBackingStore::flush(param_3,param_2,pQVar3);
  }
  return;
}
