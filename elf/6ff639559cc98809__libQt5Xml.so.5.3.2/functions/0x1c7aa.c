// 功能：实现 isCharacterData：检查条件或比较数据并返回判断结果；调用 QDomNode::isCharacterData、FUN_00021cac，根据条件分支处理，返回处理结果。
// 名称：isCharacterData
// 地址：0x1c7aa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isCharacterData() const */

void __thiscall QDomNode::isCharacterData(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021cac();
  return;
}
