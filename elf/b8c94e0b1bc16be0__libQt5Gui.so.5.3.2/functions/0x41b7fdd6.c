// 功能：实现 transformChanged：转换、编码或序列化数据；调用 QRasterPaintEngine::transformChanged、FUN_41b7defe、QTransform::type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：transformChanged
// 地址：0x41b7fdd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::transformChanged() */

void __thiscall QRasterPaintEngine::transformChanged(QRasterPaintEngine *this)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = FUN_41b7defe();
  *(uint *)(iVar3 + 0x214) = *(uint *)(iVar3 + 0x214) | 0x40;
  *(uint *)(iVar3 + 0x18c) = *(uint *)(iVar3 + 0x18c) | 0x40;
  *(uint *)(iVar3 + 0x228) = *(uint *)(iVar3 + 0x228) | 0x40;
  iVar3 = FUN_41b7defe(*(undefined4 *)(*(int *)(this + 0x10) + 8));
  if (*(int *)(iVar3 + 0x38) << 0x1d < 0) {
    cVar1 = '\0';
  }
  else {
    iVar2 = QTransform::type((QTransform *)(iVar3 + 0x6c));
    if (iVar2 < 9) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
  *(byte *)(iVar3 + 0x22d) = *(byte *)(iVar3 + 0x22d) & 0xfd | cVar1 << 1;
  return;
}
