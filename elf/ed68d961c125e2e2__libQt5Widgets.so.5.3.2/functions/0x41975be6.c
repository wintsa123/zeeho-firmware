// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2sceneRectChanged(QRectF)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41975be6
// 地址：0x41975be6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41975be6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  if (*(int *)(param_1 + 0x40) != 0) {
    uStack_c = param_4;
    QObject::connect((Connection *)&uStack_c,*(int *)(param_1 + 0x40),"2sceneRectChanged(QRectF)",
                     *(undefined4 *)(param_1 + 4),"1updateSceneRect(QRectF)",0,param_3);
    QMetaObject::Connection::~Connection((Connection *)&uStack_c);
  }
  return;
}
