// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QDomCharacterData::length，根据条件分支处理，返回处理结果。
// 名称：length
// 地址：0x1c8b8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::length() const */

undefined4 __thiscall QDomCharacterData::length(QDomCharacterData *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 0x20) + 4);
  }
  return uVar1;
}
