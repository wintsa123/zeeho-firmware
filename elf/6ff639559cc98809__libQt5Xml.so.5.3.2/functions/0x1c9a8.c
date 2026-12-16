// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001c9a8
// 地址：0x1c9a8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001c9a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4)

{
  undefined4 *puVar1;

  FUN_0001c538();
  *param_1 = &PTR_FUN_0001f7fe_1_0003c81c;
  QString::operator=((QString *)(param_1 + 7),param_4);
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  param_1[0xe] = puVar1;
  puVar1[1] = &QHashData::shared_null;
  puVar1[2] = param_1;
  *(undefined2 *)(puVar1 + 3) = 0;
  return param_1;
}
