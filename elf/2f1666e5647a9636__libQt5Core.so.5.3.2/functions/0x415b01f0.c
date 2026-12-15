// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractEventDispatcher::instance、QObject::QObject、QObject::connect、QMetaObject::Connection::~Connection、QObject::startTimer，使用字符串 "2timeout()"，并访问全局量 PTR_LAB_415b0092_1_41787c34，读写参数对象字段。
// 名称：FUN_415b01f0
// 地址：0x415b01f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415b01f0(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  QObject *pQVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;

  uVar2 = param_3;
  uStack_1c = param_4;
  pQVar1 = (QObject *)QAbstractEventDispatcher::instance((QThread *)0x0);
  QObject::QObject(param_1,pQVar1);
  *(undefined ***)param_1 = &PTR_LAB_415b0092_1_41787c34;
  QObject::connect((QObject *)&uStack_1c,param_1,"2timeout()",param_4,param_5,0,uVar2);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  uVar2 = QObject::startTimer(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return param_1;
}
