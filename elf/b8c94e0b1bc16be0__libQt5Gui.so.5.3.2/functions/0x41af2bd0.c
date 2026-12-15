// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QImage::detach、cacheKey、QImagePixmapCleanupHooks::executeImageHooks、copy、QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x41af2bd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::detach() */

void __thiscall QImage::detach(QImage *this)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  QRect aQStack_20 [12];
  undefined4 local_14;

  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    if (((int)((uint)*(byte *)(piVar1 + 0x10) << 0x1c) < 0) && (*piVar1 == 1)) {
      lVar3 = cacheKey(this);
      QImagePixmapCleanupHooks::executeImageHooks(lVar3);
    }
    if ((**(int **)(this + 0xc) != 1) ||
       ((int)((uint)*(byte *)(*(int **)(this + 0xc) + 0x10) << 0x1e) < 0)) {
      copy(aQStack_20);
      uVar2 = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0xc) = local_14;
      local_14 = uVar2;
      ~QImage((QImage *)aQStack_20);
    }
    *(int *)(*(int *)(this + 0xc) + 0x2c) = *(int *)(*(int *)(this + 0xc) + 0x2c) + 1;
  }
  return;
}
