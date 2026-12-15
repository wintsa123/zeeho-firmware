// 功能：实现 parameterTypes：处理相关业务逻辑；调用 QMetaMethod::parameterTypes、FUN_4159f3b4，根据条件分支处理，返回处理结果。
// 名称：parameterTypes
// 地址：0x4159f04c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::parameterTypes() const */

void QMetaMethod::parameterTypes(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    FUN_4159f3b4();
  }
  return;
}
