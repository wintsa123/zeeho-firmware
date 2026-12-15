// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973d4a、QObject::event，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197461c
// 地址：0x4197461c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197461c(QEvent *param_1,int param_2)

{
  int iVar1;

  if (*(short *)(param_2 + 8) == 1) {
    iVar1 = *(int *)(param_1 + 4);
    if ((*(int *)(iVar1 + 0x80) != 0) && (*(int *)(iVar1 + 0x80) == *(int *)(param_2 + 0xc))) {
      if (*(char *)(iVar1 + 0x84) == '\0') {
        FUN_41973d4a();
      }
      else {
        *(undefined1 *)(iVar1 + 0x84) = 0;
      }
    }
  }
  QObject::event(param_1);
  return;
}
