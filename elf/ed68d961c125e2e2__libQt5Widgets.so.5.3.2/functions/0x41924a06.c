// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::clipRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41924a06
// 地址：0x41924a06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_41924a06(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;

  cVar2 = *(char *)(param_1 + 0x238);
  if (cVar2 != '\0') {
    QWidgetPrivate::clipRect();
    iVar1 = *(int *)(param_1 + 0x240);
    if (((iVar1 <= param_2[1] - (int)param_2) && (iVar1 <= param_4 - param_2[1])) &&
       (iVar1 <= *param_2 - param_1)) {
      if (param_3 - *param_2 < iVar1) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
    }
  }
  return cVar2;
}
