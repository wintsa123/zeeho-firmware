// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x41adf162
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QGuiApplicationPrivate::ActiveTouchPointsKey const&,
   QGuiApplicationPrivate::ActiveTouchPointsKey const&) */

bool operator==(ActiveTouchPointsKey *param_1,ActiveTouchPointsKey *param_2)

{
  if (*(int *)param_1 == *(int *)param_2) {
    return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
  }
  return false;
}
