// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QString::truncate、FUN_4157071a、FUN_414d7bdc，根据条件分支处理。
// 名称：FUN_4156dcb8
// 地址：0x4156dcb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156dcb8(QString *param_1,undefined *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *local_1c;
  undefined4 uStack_18;

  uStack_18 = param_3;
  if (param_2 != (undefined *)0x0) {
    local_1c = param_2;
    iVar1 = QString::indexOf(param_1,0x2f,0,1,param_1);
    if (iVar1 == -1) {
      if (param_2 != (undefined *)0x1) {
        return;
      }
    }
    else {
      if (param_2 != (undefined *)0x2) {
        return;
      }
      QString::truncate(param_1,iVar1);
    }
  }
  local_1c = QArrayData::shared_null;
  FUN_4157071a(param_3,param_1,&local_1c);
  FUN_414d7bdc(&local_1c);
  return;
}
