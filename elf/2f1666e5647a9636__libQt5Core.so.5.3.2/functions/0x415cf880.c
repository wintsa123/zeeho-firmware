// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFile::open、QFile::size、QFileDevice::map、QFileInfo::QFileInfo、QFileInfo::lastModified，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415cf880
// 地址：0x415cf880
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QFile FUN_415cf880(QFile *param_1)

{
  int iVar1;
  short *psVar2;
  QFile QVar3;
  undefined8 uVar4;
  QFileInfo aQStack_20 [4];
  QDateTime aQStack_1c [8];

  iVar1 = QFile::open(param_1,1);
  QVar3 = (QFile)0x0;
  if (iVar1 != 0) {
    QVar3 = (QFile)0x0;
    uVar4 = QFile::size();
    psVar2 = (short *)QFileDevice::map(param_1,(int)((ulonglong)uVar4 >> 0x20),0,0,uVar4,0);
    *(short **)(param_1 + 8) = psVar2;
    if (psVar2 != (short *)0x0) {
      if ((*psVar2 == 0x100) &&
         (QVar3 = (QFile)0x0, (ushort)((psVar2[1] << 8 | (ushort)psVar2[1] >> 8) - 1) < 2)) {
        QVar3 = (QFile)0x1;
      }
      param_1[0x10] = QVar3;
    }
    QFileInfo::QFileInfo(aQStack_20,param_1);
    QFileInfo::lastModified();
    QDateTime::operator=((QDateTime *)(param_1 + 0xc),aQStack_1c);
    QDateTime::~QDateTime(aQStack_1c);
    QFileInfo::~QFileInfo(aQStack_20);
    QVar3 = param_1[0x10];
  }
  return QVar3;
}
