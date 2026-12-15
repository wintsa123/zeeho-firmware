// 功能：调用 QMovie::stateChanged 处理状态变化。
// 名称：FUN_41afe716
// 地址：0x41afe716
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41afe634) */
/* WARNING: Removing unreachable block (ram,0x41afe638) */

void FUN_41afe716(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QMovie *this;
  int iVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  this = *(QMovie **)(param_1 + 4);
  iVar1 = FUN_41afe4a6();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x84) != 0) {
      uVar2 = QImageReader::error(*(QImageReader **)(param_1 + 0x40));
      QMovie::error(this,uVar2);
    }
    if (*(int *)(param_1 + 0x48) != 1) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined1 *)(param_1 + 0x95) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
      QMovie::stateChanged(*(QMovie **)(param_1 + 4));
      QMovie::finished(this);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x54);
    iVar3 = *(int *)(param_1 + 0x4c);
    iVar4 = *(int *)(param_1 + 0x58);
    iVar5 = *(int *)(param_1 + 0x50);
    QPixmap::rect();
    if ((iStack_30 - iStack_38 != iVar1 - iVar3) || (iStack_2c - iStack_34 != iVar4 - iVar5)) {
      QPixmap::rect();
      *(undefined4 *)(param_1 + 0x4c) = uStack_48;
      *(undefined4 *)(param_1 + 0x50) = uStack_44;
      *(undefined4 *)(param_1 + 0x54) = uStack_40;
      *(undefined4 *)(param_1 + 0x58) = uStack_3c;
      iStack_38 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c)) + 1;
      iStack_34 = (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x50)) + 1;
      QMovie::resized(this,(QSize *)&iStack_38);
    }
    QMovie::updated(this,(QRect *)(param_1 + 0x4c));
    QMovie::frameChanged(this,*(int *)(param_1 + 0x74));
    if (*(int *)(param_1 + 0x48) == 2) {
      QTimer::start(param_1 + 0xa0);
    }
  }
  return;
}
