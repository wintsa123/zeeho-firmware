// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：bt936CallBackScan
// 地址：0x1c558
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackScan(_Scan_Device_List, int) */

void BT936Module::bt936CallBackScan
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uStack00000114;
  void *local_24;
  undefined4 *puStack_20;
  undefined1 *local_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_20 = &local_c;
  local_24 = (void *)0x0;
  local_1c = &uStack00000114;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,&local_24);
  return;
}
