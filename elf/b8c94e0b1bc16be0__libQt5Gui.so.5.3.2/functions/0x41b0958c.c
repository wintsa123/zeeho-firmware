// 功能：实现 resolve：解析输入并执行相应处理流程；调用 QFontPrivate::resolve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：resolve
// 地址：0x41b0958c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::resolve(unsigned int, QFontPrivate const*) */

void __thiscall QFontPrivate::resolve(QFontPrivate *this,uint param_1,QFontPrivate *param_2)

{
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 0x30);
  if ((param_1 & 0xfffff) != 0xfffff) {
    if (-1 < (int)(param_1 << 0x1f)) {
      QString::operator=((QString *)(this + 4),(QString *)(param_2 + 4));
    }
    if (-1 < (int)(param_1 << 0xf)) {
      QString::operator=((QString *)(this + 8),(QString *)(param_2 + 8));
    }
    if (-1 < (int)(param_1 << 0x1e)) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    if (-1 < (int)(param_1 << 0x1d)) {
      this[0x1a] = param_2[0x1a];
    }
    if (-1 < (int)(param_1 << 0x1c)) {
      *(undefined2 *)(this + 0x18) = *(undefined2 *)(param_2 + 0x18);
    }
    if (-1 < (int)(param_1 << 0x1b)) {
      this[0x1b] = (QFontPrivate)((byte)this[0x1b] & 0x80 | (byte)param_2[0x1b] & 0x7f);
    }
    if (-1 < (int)(param_1 << 0x1a)) {
      this[0x1c] = (QFontPrivate)((byte)this[0x1c] & 0xfc | (byte)param_2[0x1c] & 3);
    }
    if (-1 < (int)(param_1 << 0x16)) {
      this[0x1b] = (QFontPrivate)((byte)this[0x1b] & 0x7f | (byte)param_2[0x1b] & 0x80);
    }
    if (-1 < (int)(param_1 << 0x15)) {
      *(ushort *)(this + 0x1c) =
           *(ushort *)(this + 0x1c) & 0xc003 | *(ushort *)(param_2 + 0x1c) & 0x3ffc;
    }
    if (-1 < (int)(param_1 << 0x10)) {
      this[0x1d] = (QFontPrivate)((byte)this[0x1d] & 0x3f | (byte)param_2[0x1d] & 0xc0);
    }
    if (-1 < (int)(param_1 << 0x19)) {
      this[0x38] = (QFontPrivate)((byte)this[0x38] & 0xfd | (byte)param_2[0x38] & 2);
    }
    if (-1 < (int)(param_1 << 0x18)) {
      this[0x38] = (QFontPrivate)((byte)this[0x38] & 0xfb | (byte)param_2[0x38] & 4);
    }
    if (-1 < (int)(param_1 << 0x17)) {
      this[0x38] = (QFontPrivate)((byte)this[0x38] & 0xf7 | (byte)param_2[0x38] & 8);
    }
    if (-1 < (int)(param_1 << 0x14)) {
      this[0x38] = (QFontPrivate)((byte)this[0x38] & 0xef | (byte)param_2[0x38] & 0x10);
    }
    if (-1 < (int)(param_1 << 0x12)) {
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
      this[0x39] = (QFontPrivate)((byte)this[0x39] & 0xfe | (byte)param_2[0x39] & 1);
    }
    if (-1 < (int)(param_1 << 0x11)) {
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 0x40);
    }
    if (-1 < (int)(param_1 << 0x13)) {
      this[0x38] = (QFontPrivate)((byte)this[0x38] & 0x1f | (byte)param_2[0x38] & 0xe0);
    }
    if (-1 < (int)(param_1 << 0xe)) {
      this[0x20] = param_2[0x20];
    }
    if (-1 < (int)(param_1 << 0xd)) {
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x24);
    }
    if (-1 < (int)(param_1 << 0xc)) {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_2 + 0x28);
    }
  }
  return;
}
