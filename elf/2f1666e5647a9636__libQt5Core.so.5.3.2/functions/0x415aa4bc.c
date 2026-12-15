// 功能：实现 objectName：处理相关业务逻辑；调用 QObject::objectName、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：objectName
// 地址：0x415aa4bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::objectName() const */

void QObject::objectName(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x1c);
  if (iVar1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(iVar1 + 0x14);
    FUN_414d5462();
  }
  return;
}
