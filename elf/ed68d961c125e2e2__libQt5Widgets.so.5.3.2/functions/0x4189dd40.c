// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189866a、FUN_4189dc58、QObject::connect、QMetaObject::Connection::~Connection、FUN_418a8244，使用字符串 "2destroyed()"，读写参数对象字段。
// 名称：FUN_4189dd40
// 地址：0x4189dd40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189dd40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_1c [2];
  undefined4 local_14 [2];

  uVar2 = *(undefined4 *)(param_1 + 4);
  local_1c[0] = param_2;
  uVar1 = FUN_4189866a(param_2);
  FUN_4189dc58(param_1,uVar1);
  QObject::connect((Connection *)local_14,local_1c[0],"2destroyed()",uVar2,"1_q_removeAnimation()",
                   0x80);
  QMetaObject::Connection::~Connection((Connection *)local_14);
  local_14[0] = FUN_4189866a(local_1c[0]);
  FUN_418a8244(param_1 + 0x84,(Connection *)local_14,local_1c);
  QAbstractAnimation::start(local_1c[0],1);
  return;
}
