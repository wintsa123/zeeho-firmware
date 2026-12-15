// 功能：实现 compositionModeChanged：处理相关业务逻辑；调用 QRasterPaintEngine::compositionModeChanged、FUN_41b7defe、QTransform::type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：compositionModeChanged
// 地址：0x41b7fd1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::compositionModeChanged() */

void __thiscall QRasterPaintEngine::compositionModeChanged(QRasterPaintEngine *this)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  *(uint *)(iVar2 + 0x214) = *(uint *)(iVar2 + 0x214) | 0x400;
  *(uint *)(iVar2 + 0x228) = *(uint *)(iVar2 + 0x228) | 0x400;
  *(uint *)(iVar2 + 0x18c) = *(uint *)(iVar2 + 0x18c) | 0x400;
  *(undefined4 *)(*(int *)(iVar3 + 0x120) + 0xc) = *(undefined4 *)(iVar2 + 0xf8);
  iVar2 = FUN_41b7defe(*(undefined4 *)(iVar3 + 8));
  if (*(int *)(iVar2 + 0x38) << 0x1d < 0) {
    cVar1 = '\0';
  }
  else {
    iVar3 = QTransform::type((QTransform *)(iVar2 + 0x6c));
    if (iVar3 < 9) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
  *(byte *)(iVar2 + 0x22d) = *(byte *)(iVar2 + 0x22d) & 0xfd | cVar1 << 1;
  return;
}
