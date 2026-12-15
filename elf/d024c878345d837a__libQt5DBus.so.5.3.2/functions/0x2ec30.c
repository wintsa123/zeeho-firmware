// 功能：实现 call：处理相关业务逻辑；调用 QDBusAbstractInterface::call、FUN_0002f052、callWithArgumentList、FUN_000242b0，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：call
// 地址：0x2ec30
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::call(QDBus::CallMode, QString const&, QVariant const&, QVariant const&,
   QVariant const&, QVariant const&, QVariant const&, QVariant const&, QVariant const&, QVariant
   const&) */

QDBusAbstractInterface *
QDBusAbstractInterface::call
          (QDBusAbstractInterface *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          int param_5,int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
          int param_12)

{
  uint uVar1;
  undefined4 *local_2c [2];

  local_2c[0] = &QListData::shared_null;
  uVar1 = (uint)((*(uint *)(param_5 + 8) & 0x3fffffff) != 0);
  if ((*(uint *)(param_6 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_7 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_8 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_9 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_10 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_11 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_12 + 8) & 0x3fffffff) == 0) {
    uVar1 = uVar1 - 1;
  }
  switch(uVar1) {
  case 7:
    FUN_0002f052(local_2c);
  case 6:
    FUN_0002f052(local_2c,param_11);
  case 5:
    FUN_0002f052(local_2c,param_10);
  case 4:
    FUN_0002f052(local_2c,param_9);
  case 3:
    FUN_0002f052(local_2c,param_8);
  case 2:
    FUN_0002f052(local_2c,param_7);
  case 1:
    FUN_0002f052(local_2c,param_6);
  case 0:
    FUN_0002f052(local_2c,param_5);
  default:
    callWithArgumentList(param_1,param_2,param_3,param_4,local_2c);
    FUN_000242b0(local_2c);
    return param_1;
  }
}
