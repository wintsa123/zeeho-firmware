// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QPixmap::detach、handle、QImage::detach、QImagePixmapCleanupHooks::executePlatformPixmapModificationHooks、copy，操作全局量 LAB_41afb888、LAB_41afb878，根据条件分支处理，读写参数对象字段。
// 名称：detach
// 地址：0x41afb82c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::detach() */

void __thiscall QPixmap::detach(QPixmap *this)

{
  int iVar1;
  QPlatformPixmap *pQVar2;
  QRect aQStack_28 [28];

  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  iVar1 = handle(this);
  if (*(int *)(iVar1 + 0x20) == 0) {
    QImage::detach((QImage *)(iVar1 + 0x34));
  }
  pQVar2 = *(QPlatformPixmap **)(this + 0xc);
  if (*(int *)(pQVar2 + 0x28) == 0) {
LAB_41afb888:
    if (*(int *)(*(int *)(this + 0xc) + 0x14) == 1) goto LAB_41afb878;
  }
  else if (*(int *)(pQVar2 + 0x14) == 1) {
    QImagePixmapCleanupHooks::executePlatformPixmapModificationHooks(pQVar2);
    goto LAB_41afb888;
  }
  copy(aQStack_28);
  FUN_41aee0e2(this,aQStack_28);
  ~QPixmap((QPixmap *)aQStack_28);
LAB_41afb878:
  *(int *)(*(int *)(this + 0xc) + 0x18) = *(int *)(*(int *)(this + 0xc) + 0x18) + 1;
  return;
}
