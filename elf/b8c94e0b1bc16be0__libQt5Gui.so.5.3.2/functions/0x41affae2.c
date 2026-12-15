// 功能：实现 executePlatformPixmapModificationHooks：解析输入并执行相应处理流程；调用 QImagePixmapCleanupHooks::executePlatformPixmapModificationHooks、FUN_41aff998、FUN_41affccc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：executePlatformPixmapModificationHooks
// 地址：0x41affae2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::executePlatformPixmapModificationHooks(QPlatformPixmap*) */

void QImagePixmapCleanupHooks::executePlatformPixmapModificationHooks(QPlatformPixmap *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_41aff998();
  if (iVar1 != 0) {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(*(int *)(iVar1 + 4) + 0xc) - *(int *)(*(int *)(iVar1 + 4) + 8) <= iVar3) break;
      FUN_41affccc(iVar1 + 4);
      iVar2 = *(int *)(*(int *)(iVar1 + 4) + 8) + iVar3;
      iVar3 = iVar3 + 1;
      (**(code **)(*(int *)(iVar1 + 4) + iVar2 * 4 + 0x10))(param_1);
    }
  }
  return;
}
