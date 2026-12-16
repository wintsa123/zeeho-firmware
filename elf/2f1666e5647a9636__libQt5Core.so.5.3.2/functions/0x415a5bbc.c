// 功能：QMetaObjectBuilder：添加 Property。
// 名称：addProperty
// 地址：0x415a5bbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addProperty(QByteArray const&, QByteArray const&, int) */

QByteArray * QMetaObjectBuilder::addProperty(QByteArray *param_1,QByteArray *param_2,int param_3)

{
  undefined4 uVar1;
  int *in_r3;
  int iVar2;
  int in_stack_00000000;
  undefined4 local_34;
  QMetaObject aQStack_30 [4];
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;

  iVar2 = *(int *)(param_2 + 4);
  uVar1 = FUN_415a7e6a(iVar2 + 0x14);
  local_34 = *(undefined4 *)param_3;
  FUN_414d5462();
  QMetaObject::normalizedType(aQStack_30,(char *)(*(int *)(*in_r3 + 0xc) + *in_r3));
  local_2c = 0x4003;
  iStack_28 = -1;
  local_24 = 0;
  if (-1 < in_stack_00000000) {
    local_2c = 0x404003;
    iStack_28 = in_stack_00000000;
  }
  FUN_415a8422(iVar2 + 0x14,&local_34);
  FUN_415a7d96(&local_34);
  *(QByteArray **)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
