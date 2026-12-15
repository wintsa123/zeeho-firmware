// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::isFile、QFileInfo::~QFileInfo、QDir::QDir、QDir::exists，根据条件分支处理，返回处理结果。
// 名称：FUN_415635ec
// 地址：0x415635ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415635ec(QString *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  if ((param_2 & 1) == 0) {
    QFileInfo::QFileInfo((QFileInfo *)&uStack_14,param_1);
    uVar1 = QFileInfo::isFile((QFileInfo *)&uStack_14);
    QFileInfo::~QFileInfo((QFileInfo *)&uStack_14);
  }
  else {
    QDir::QDir((QDir *)&uStack_14,param_1);
    uVar1 = QDir::exists((QDir *)&uStack_14);
    QDir::~QDir((QDir *)&uStack_14);
  }
  return uVar1;
}
