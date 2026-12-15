// 功能：ModuleProperty::getDependServices：返回依赖服务列表 QSharedPointer<QStringList>（this+0xc），并递增引用计数。
// 名称：getDependServices
// 地址：0x41f9d872
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleProperty::getDependServices() */

void spappframework::ModuleProperty::getDependServices(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  iVar1 = *(int *)(in_r1 + 0x10);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_41f9d844(in_r0 + 1);
  }
  return;
}
