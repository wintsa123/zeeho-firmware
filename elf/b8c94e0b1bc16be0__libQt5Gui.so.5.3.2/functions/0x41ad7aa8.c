// 功能：实现 cleanup：清理、释放相关资源或注销对象；调用 QPlatformAccessibility::cleanup、FUN_41ad79ac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：cleanup
// 地址：0x41ad7aa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformAccessibility::cleanup() */

void QPlatformAccessibility::cleanup(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  piVar1 = (int *)FUN_41ad79ac();
  iVar4 = *piVar1;
  iVar3 = *(int *)(iVar4 + 4);
  iVar5 = *(int *)(iVar4 + 0xc);
  piVar1 = (int *)(iVar5 + iVar4);
  while (piVar1 != (int *)(iVar4 + iVar5 + iVar3 * 4)) {
    piVar6 = piVar1 + 1;
    piVar2 = (int *)*piVar1;
    piVar1 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}
