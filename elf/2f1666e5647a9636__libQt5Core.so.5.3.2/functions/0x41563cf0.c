// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41563cf0
// 地址：0x41563cf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41563cf0(int *param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  QString *this;

  if (*param_1 == 0) {
    this = operator_new(0xc);
    *param_1 = (int)this;
    *(undefined1 **)this = QArrayData::shared_null;
    *(undefined4 *)(this + 4) = param_2;
    QString::operator=(this,param_3);
    *(undefined4 *)(*param_1 + 8) = param_4;
  }
  return;
}
