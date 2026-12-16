// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::currentDateTime、QDateTime::isValid、QDateTime::secsTo、SBORROW4、QDateTime::~QDateTime，操作全局量 LAB_415cea70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cea30
// 地址：0x415cea30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cea30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QDateTime *this;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uStack_14;

  this = (QDateTime *)(param_1 + 8);
  uStack_14 = param_2;
  QDateTime::currentDateTime((QDateTime *)&uStack_14);
  iVar1 = QDateTime::isValid(this);
  if (iVar1 != 0) {
    uVar5 = QDateTime::secsTo(this);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    bVar4 = (uint)uVar5 < qmime_secondsBetweenChecks;
    iVar1 = (int)qmime_secondsBetweenChecks >> 0x1f;
    if ((int)((iVar2 - iVar1) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar4))) {
      uVar3 = 0;
      goto LAB_415cea70;
    }
  }
  QDateTime::operator=(this,(QDateTime *)&uStack_14);
  uVar3 = 1;
LAB_415cea70:
  QDateTime::~QDateTime((QDateTime *)&uStack_14);
  return uVar3;
}
