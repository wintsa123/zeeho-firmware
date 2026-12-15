// 功能：实现 number：处理相关业务逻辑；调用 QByteArray::number、setNum，返回处理结果。
// 名称：number
// 地址：0x414e3e6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::number(unsigned long long, int) */

undefined4 * QByteArray::number(ulonglong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000000;

  puVar1 = (undefined4 *)param_1;
  *puVar1 = QArrayData::shared_null;
  setNum(CONCAT44(in_stack_00000000,puVar1),param_2);
  return puVar1;
}
