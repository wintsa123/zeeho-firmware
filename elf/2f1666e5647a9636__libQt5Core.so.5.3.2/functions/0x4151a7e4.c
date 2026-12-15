// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QFile::exists、FUN_414d7bdc、QFile::QFile，操作全局量 DAT_4178d594、DAT_4164e56c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4151a7e4
// 地址：0x4151a7e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151a7e4(void)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  undefined *local_54;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  undefined1 *local_44;
  QFile aQStack_40 [8];
  QTextStream aQStack_38 [8];
  undefined *local_30;
  undefined1 *local_2c [2];

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d594 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_4178d594), iVar3 != 0)) {
    local_54 = &DAT_4164e56c;
    iVar3 = QFile::exists((QString *)&local_54);
    if (iVar3 == 0) {
      local_30 = local_54;
      local_54 = &DAT_4164e5b8;
      FUN_414d7bdc(&local_30);
    }
    QFile::QFile(aQStack_40,(QString *)&local_54);
    iVar3 = QFile::open(aQStack_40,1);
    if (iVar3 == 0) {
      DAT_4178d598 = QHashData::shared_null;
    }
    else {
      local_50 = QHashData::shared_null;
      QTextStream::QTextStream(aQStack_38,(QIODevice *)aQStack_40);
      while (iVar3 = QTextStream::atEnd(aQStack_38), iVar3 == 0) {
        QTextStream::readLine(CONCAT44(aQStack_38,&local_4c));
        if ((*(int *)(local_4c + 4) != 0) && (sVar2 = FUN_4151923c(local_4c,0), sVar2 != 0x23)) {
          QString::split(&local_48,&local_4c,9,0,1);
          local_2c[0] = QArrayData::shared_null;
          local_30 = (undefined *)
                     QLocalePrivate::codeToCountry
                               ((QString *)(local_48 + 0x10 + *(int *)(local_48 + 8) * 4));
          if (3 < *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8)) {
            QString::toUtf8_helper
                      ((QString *)&local_44,
                       (QString *)(local_48 + *(int *)(local_48 + 8) * 4 + 0x1c));
            puVar1 = local_44;
            local_44 = local_2c[0];
            local_2c[0] = puVar1;
            FUN_414d7bbc((QString *)&local_44);
          }
          QString::toUtf8_helper
                    ((QString *)&local_44,(QString *)(local_48 + *(int *)(local_48 + 8) * 4 + 0x18))
          ;
          FUN_4151b804(&local_50,(QString *)&local_44,&local_30);
          FUN_414d7bbc((QString *)&local_44);
          FUN_414d7bbc(local_2c);
          FUN_414dac86(&local_48);
        }
        FUN_414d7bdc(&local_4c);
      }
      DAT_4178d598 = local_50;
      local_50 = QHashData::shared_null;
      QTextStream::~QTextStream(aQStack_38);
      FUN_4151b664(&local_50);
    }
    QFile::~QFile(aQStack_40);
    FUN_414d7bdc((QString *)&local_54);
    DAT_4178d590 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d594);
    __aeabi_atexit(&DAT_4178d598,0x4151948d,&DAT_4178cbf0);
  }
  return &DAT_4178d598;
}
