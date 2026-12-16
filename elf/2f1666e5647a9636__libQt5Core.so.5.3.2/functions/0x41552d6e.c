// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QListData::append、FUN_41552ca2，根据条件分支处理。
// 名称：FUN_41552d6e
// 地址：0x41552d6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552d6e(QListData *param_1,QFileInfo *param_2,undefined4 param_3)

{
  QFileInfo *this;
  undefined4 *puVar1;
  QFileInfo *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (**(uint **)param_1 < 2) {
    QFileInfo::QFileInfo((QFileInfo *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = local_14;
  }
  else {
    this = (QFileInfo *)FUN_41552ca2(param_1,0x7fffffff,1,**(uint **)param_1,param_1);
    QFileInfo::QFileInfo(this,param_2);
  }
  return;
}
