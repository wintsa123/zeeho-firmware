// 功能：实现 specified：处理相关业务逻辑；调用 QDomAttr::specified，根据条件分支处理，返回处理结果。
// 名称：specified
// 地址：0x1c986
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomAttr::specified() const */

undefined1 __thiscall QDomAttr::specified(QDomAttr *this)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined1 *)(*(int *)this + 0x38);
  }
  return uVar1;
}
