// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QNonContiguousByteDevice::readProgress，根据条件分支处理。
// 名称：FUN_415da0dc
// 地址：0x415da0dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415da0dc(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      QMetaObject::activate
                (param_1,(QMetaObject *)&QNonContiguousByteDevice::staticMetaObject,0,(void **)0x0);
      return;
    }
    if (param_3 == 1) {
      QNonContiguousByteDevice::readProgress(ZEXT48(param_1),*(longlong *)param_4[1]);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QNonContiguousByteDevice::readyRead) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QNonContiguousByteDevice::readProgress) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
