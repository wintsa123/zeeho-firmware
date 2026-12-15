// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTime::start、FUN_41afe148、QPixmap::isNull、QImageReader::scaledSize、QPixmap::size，操作全局量 LAB_41afe4d0、LAB_41afe612，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afe4a6
// 地址：0x41afe4a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afe4a6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  QArrayData *local_8c;
  int local_88;
  int local_84;
  QImage aQStack_80 [16];
  QImage aQStack_70 [16];
  int local_60;
  int local_5c;
  undefined4 local_54;
  int local_4c;
  QPixmap aQStack_48 [24];
  int local_30;
  char local_2c;

  QTime::start();
  FUN_41afe148(aQStack_48,param_1,*(undefined4 *)(param_1 + 0x78));
  if (local_2c == '\0') {
    iVar2 = QPixmap::isNull(aQStack_48);
    if ((iVar2 == 0) || (local_30 != -1)) {
      if (local_2c != '\0') goto LAB_41afe4d0;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x78);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      QImageReader::scaledSize();
      if ((local_88 < 0) || (local_84 < 0)) {
LAB_41afe612:
        QPixmap::operator=((QPixmap *)(param_1 + 0x5c),aQStack_48);
      }
      else {
        QPixmap::size();
        if ((local_88 == local_60) && (local_84 == local_5c)) goto LAB_41afe612;
        QPixmap::toImage();
        QImage::scaled(aQStack_70,aQStack_80,&local_88,0,0);
        QPixmap::fromImageInPlace((QPixmap *)&local_60,aQStack_70,0);
        uVar1 = *(undefined4 *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x68) = local_54;
        local_54 = uVar1;
        if (local_4c == 3) {
          *(undefined4 *)(param_1 + 0x70) = 3;
          QPixmap::colorTable();
          QPixmap::setColorTable(param_1 + 0x5c,&local_8c);
          iVar2 = FUN_41ad6ab4(local_8c);
          if (iVar2 == 0) {
            QArrayData::deallocate(local_8c,4,4);
          }
        }
        QPixmap::~QPixmap((QPixmap *)&local_60);
        QImage::~QImage(aQStack_70);
        QImage::~QImage(aQStack_80);
      }
      uVar1 = __aeabi_ldivmod((int)((longlong)local_30 * 100),
                              (int)((ulonglong)((longlong)local_30 * 100) >> 0x20),
                              *(int *)(param_1 + 0x44),*(int *)(param_1 + 0x44) >> 0x1f);
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      iVar2 = QTime::elapsed();
      if (*(int *)(param_1 + 0x80) < iVar2) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x80) - iVar2;
      }
      *(int *)(param_1 + 0x80) = iVar2;
      uVar1 = 1;
      goto LAB_41afe50a;
    }
  }
  else {
LAB_41afe4d0:
    if (*(char *)(param_1 + 0x95) != '\0') {
      if (*(int *)(param_1 + 0x78) == 0) goto LAB_41afe508;
      uVar1 = QImageReader::loopCount(*(QImageReader **)(param_1 + 0x40));
      *(undefined1 *)(param_1 + 0x95) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar2 != 0) {
      if (iVar2 != -1) {
        *(int *)(param_1 + 0x84) = iVar2 + -1;
      }
      *(undefined4 *)(param_1 + 0x78) = 0;
      uVar1 = FUN_41afe4a6(param_1);
      goto LAB_41afe50a;
    }
  }
LAB_41afe508:
  uVar1 = 0;
LAB_41afe50a:
  QPixmap::~QPixmap(aQStack_48);
  return uVar1;
}
