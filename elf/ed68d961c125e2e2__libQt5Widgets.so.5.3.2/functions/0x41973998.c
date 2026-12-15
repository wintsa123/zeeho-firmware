// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::invokeMethod，使用字符串 "_q_updateSortCache"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41973998
// 地址：0x41973998
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973998(int param_1)

{
  if ((*(char *)(param_1 + 0xa4) != '\0') && (*(char *)(param_1 + 0xa5) == '\0')) {
    *(undefined1 *)(param_1 + 0xa5) = 1;
    QMetaObject::invokeMethod
              (*(undefined4 *)(param_1 + 4),"_q_updateSortCache",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0);
  }
  return;
}
