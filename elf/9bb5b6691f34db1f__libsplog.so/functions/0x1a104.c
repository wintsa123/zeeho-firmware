// 功能：调用 operator_delete 释放对象存储空间。
// 名称：skipNextEntry
// 地址：0x1a104
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::skipNextEntry(log_device_t*) */

void __thiscall splog::LogService::skipNextEntry(LogService *this,log_device_t *param_1)

{
  void *pvVar1;

  maybePrintStart(this,param_1);
  pvVar1 = *(void **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((int)pvVar1 + 0x1408);
  operator_delete(pvVar1,0x1410);
  return;
}
