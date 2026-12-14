// 功能：ModuleProperty::getName：返回模块属性名 QString，并递增底层数据引用计数。
// 名称：getName
// 地址：0x41f9d82c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleProperty::getName() */

void spappframework::ModuleProperty::getName(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 *in_r1;
  int iVar2;

  piVar1 = (int *)*in_r1;
  iVar2 = *piVar1;
  *in_r0 = piVar1;
  if (1 < iVar2 + 1U) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  return;
}
