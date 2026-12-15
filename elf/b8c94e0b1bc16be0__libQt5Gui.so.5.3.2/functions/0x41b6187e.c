// 功能：实现 light：处理相关业务逻辑；调用 QColor::light、QColor、__aeabi_idiv、dark、toHsv，根据条件分支处理，返回处理结果。
// 名称：light
// 地址：0x41b6187e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::light(int) const */

int QColor::light(int param_1)

{
  QColor *in_r1;
  int in_r2;
  uint uVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  ushort local_20;
  ushort local_1e;

  if (in_r2 < 1) {
    QColor((QColor *)param_1,in_r1);
  }
  else if (in_r2 < 100) {
    __aeabi_idiv(10000,in_r2);
    dark(param_1);
  }
  else {
    toHsv();
    uVar1 = ((uint)local_1e * in_r2) / 100;
    if (0x63ffff < (uint)local_1e * in_r2) {
      iVar2 = (local_20 + 0xffff) - uVar1;
      uVar1 = 0xffff;
      local_20 = (ushort)iVar2 & ~(ushort)(iVar2 >> 0x1f);
    }
    local_1e = (ushort)uVar1;
    convertTo(param_1,auStack_28,*(undefined4 *)in_r1);
  }
  return param_1;
}
