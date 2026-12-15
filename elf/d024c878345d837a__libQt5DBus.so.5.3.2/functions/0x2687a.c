// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QReadWriteLock::lockForWrite、FUN_00026824、FUN_0002bc70、QHashData::firstNode、FUN_00026370，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002687a
// 地址：0x2687a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002687a(QObject *param_1,QObject *param_2)

{
  int local_24;
  QObject *local_20;
  undefined4 local_1c;

  local_1c = 0xb;
  local_20 = param_1;
  QReadWriteLock::lockForWrite();
  FUN_00026824(param_2,param_1 + 100);
  FUN_0002bc70(param_1 + 0x5c);
  local_24 = QHashData::firstNode(*(QHashData **)(param_1 + 0x5c));
  while( true ) {
    FUN_0002bc70(param_1 + 0x5c);
    if (local_24 == *(int *)(param_1 + 0x5c)) break;
    if (*(QObject **)(local_24 + 0x18) == param_2) {
      local_24 = FUN_00026370(param_1,&local_24);
    }
    else {
      FUN_0002ac3c(&local_24);
    }
  }
  QObject::disconnect(param_2,(char *)0x0,param_1,(char *)0x0);
  FUN_0002ab3c(&local_20);
  return;
}
