// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 block、QMovie::start、FUN_41afe4a6、QImageReader::error、error，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：start
// 地址：0x41afe760
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41afe004) */
/* WARNING: Removing unreachable block (ram,0x41ac9b38) */
/* WARNING: Removing unreachable block (ram,0x41ac9b3c) */
/* QMovie::start() */

void __thiscall QMovie::start(QMovie *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QMovie *this_00;
  int iVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x48) == 0) {
    this_00 = *(QMovie **)(iVar3 + 4);
    iVar1 = FUN_41afe4a6();
    if (iVar1 == 0) {
      if (*(int *)(iVar3 + 0x84) != 0) {
        uVar2 = QImageReader::error(*(QImageReader **)(iVar3 + 0x40));
        error(this_00,uVar2);
      }
      if (*(int *)(iVar3 + 0x48) != 1) {
        *(undefined4 *)(iVar3 + 0x78) = 0;
        *(undefined1 *)(iVar3 + 0x95) = 1;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        *(undefined4 *)(iVar3 + 0x84) = 0xffffffff;
        stateChanged(*(QMovie **)(iVar3 + 4));
        finished(this_00);
      }
    }
    else {
      if (*(int *)(iVar3 + 0x48) == 0) {
        *(undefined4 *)(iVar3 + 0x48) = 2;
        stateChanged(*(QMovie **)(iVar3 + 4));
        started(this_00);
      }
      iVar1 = *(int *)(iVar3 + 0x54);
      iVar4 = *(int *)(iVar3 + 0x4c);
      iVar5 = *(int *)(iVar3 + 0x58);
      iVar6 = *(int *)(iVar3 + 0x50);
      QPixmap::rect();
      if ((local_30 - local_38 != iVar1 - iVar4) || (local_2c - local_34 != iVar5 - iVar6)) {
        QPixmap::rect();
        *(undefined4 *)(iVar3 + 0x4c) = local_48;
        *(undefined4 *)(iVar3 + 0x50) = uStack_44;
        *(undefined4 *)(iVar3 + 0x54) = uStack_40;
        *(undefined4 *)(iVar3 + 0x58) = uStack_3c;
        local_38 = (*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x4c)) + 1;
        local_34 = (*(int *)(iVar3 + 0x58) - *(int *)(iVar3 + 0x50)) + 1;
        resized(this_00,(QSize *)&local_38);
      }
      updated(this_00,(QRect *)(iVar3 + 0x4c));
      frameChanged(this_00,*(int *)(iVar3 + 0x74));
      if (*(int *)(iVar3 + 0x48) == 2) {
        QTimer::start(iVar3 + 0xa0);
      }
    }
    return;
  }
  if (*(int *)(iVar3 + 0x48) != 1) {
    return;
  }
  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x48) == 2) {
    return;
  }
  *(undefined4 *)(iVar3 + 0x48) = 2;
  stateChanged(*(QMovie **)(iVar3 + 4));
  nextFrameDelay(this);
  QTimer::start(iVar3 + 0xa0);
  return;
}
