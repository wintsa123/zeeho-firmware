// 功能：ModuleProperty::getDependName：返回依赖模块名列表 QSharedPointer<QStringList>（this+4），并递增引用计数。
// 名称：getDependName
// 地址：0x41f9d85a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleProperty::getDependName() */

void spappframework::ModuleProperty::getDependName(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 4);
  iVar1 = *(int *)(in_r1 + 8);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_41f9d844(in_r0 + 1);
  }
  return;
}
