// 功能：QTransform：比较两个值是否相等。
// 名称：operator==
// 地址：0x41ba3678
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) const */

bool __thiscall QTransform::operator==(QTransform *this,QTransform *param_1)

{
  if (((((*(float *)this == *(float *)param_1) && (*(float *)(this + 4) == *(float *)(param_1 + 4)))
       && (*(float *)(this + 8) == *(float *)(param_1 + 8))) &&
      ((*(float *)(this + 0xc) == *(float *)(param_1 + 0xc) &&
       (*(float *)(this + 0x10) == *(float *)(param_1 + 0x10))))) &&
     ((*(float *)(this + 0x14) == *(float *)(param_1 + 0x14) &&
      ((*(float *)(this + 0x18) == *(float *)(param_1 + 0x18) &&
       (*(float *)(this + 0x1c) == *(float *)(param_1 + 0x1c))))))) {
    return *(float *)(this + 0x20) == *(float *)(param_1 + 0x20);
  }
  return false;
}
