// 功能：实现 customType：处理相关业务逻辑；调用 QEasingCurve::customType，根据条件分支处理，返回处理结果。
// 名称：customType
// 地址：0x414f970a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::customType() const */

int __thiscall QEasingCurve::customType(QEasingCurve *this)

{
  int iVar1;

  if (**(int **)this == 0x2f) {
    iVar1 = (*(int **)this)[2];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
