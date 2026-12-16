// 功能：实现 transpose：处理相关业务逻辑；调用 QSizeF::transpose，读写参数对象字段，返回处理结果。
// 名称：transpose
// 地址：0x4150bf0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizeF::transpose() */

void __thiscall QSizeF::transpose(QSizeF *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  return;
}
