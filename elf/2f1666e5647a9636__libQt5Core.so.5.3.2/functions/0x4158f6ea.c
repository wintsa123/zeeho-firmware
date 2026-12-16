// 功能：QJsonDocument：判断是否为 Object。
// 名称：isObject
// 地址：0x4158f6ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::isObject() const */

uint __thiscall QJsonDocument::isObject(QJsonDocument *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(uint *)(*(int *)(*(int *)this + 8) + 0xc) & 1;
  }
  return uVar1;
}
