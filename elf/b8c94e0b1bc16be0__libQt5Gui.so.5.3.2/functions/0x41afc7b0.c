// 功能：实现 totalUsed：处理相关业务逻辑；调用 QPixmapCache::totalUsed、FUN_41afc648，根据条件分支处理，返回处理结果。
// 名称：totalUsed
// 地址：0x41afc7b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::totalUsed() */

int QPixmapCache::totalUsed(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41afc648();
  iVar2 = *(int *)(iVar1 + 0x18) + 0x3ff;
  if (iVar2 < 0) {
    iVar2 = *(int *)(iVar1 + 0x18) + 0x7fe;
  }
  return iVar2 >> 10;
}
