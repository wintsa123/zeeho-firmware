// 功能：QMetaObjectBuilder：添加 Method。
// 名称：addMethod
// 地址：0x415a5986
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addMethod(QByteArray const&) */

QByteArray * QMetaObjectBuilder::addMethod(QByteArray *param_1)

{
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  QByteArray aQStack_3c [4];
  undefined1 auStack_38 [24];

  iVar2 = *(int *)(in_r1 + 4) + 0xc;
  uVar1 = FUN_415a7e74(iVar2);
  QByteArray::QByteArray(aQStack_3c,"void",-1);
  FUN_415a7d0c(auStack_38);
  FUN_415a8296(iVar2,auStack_38);
  FUN_415a7daa(auStack_38);
  FUN_414d7bbc(aQStack_3c);
  *(int *)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
