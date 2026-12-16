// 功能：实现 clipEnabledChanged：处理相关业务逻辑；调用 QRasterPaintEngine::clipEnabledChanged、FUN_41b7defe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：clipEnabledChanged
// 地址：0x41b7ea5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clipEnabledChanged() */

void QRasterPaintEngine::clipEnabledChanged(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41b7defe();
  iVar2 = *(int *)(iVar1 + 0x224);
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x38) =
         *(byte *)(iVar2 + 0x38) & 0xfe | (byte)((*(byte *)(iVar1 + 0xe8) & 7) >> 2);
    *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 0x800;
    *(uint *)(iVar1 + 0x18c) = *(uint *)(iVar1 + 0x18c) | 0x800;
    *(uint *)(iVar1 + 0x218) = *(uint *)(iVar1 + 0x218) | 0x800;
  }
  return;
}
