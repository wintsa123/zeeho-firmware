// 功能：循环跳过空白并解析起始标签中的属性名值对，通过 Attribute::ParseDeep 读取并链入属性链表；遇到 '>' 或 '/>' 返回后续位置，重复属性或非法字符则 SetError 并返回空。
// 名称：ParseAttributes
// 地址：0x38890a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::ParseAttributes(char*, int*) */

uchar * __thiscall
Aws::External::tinyxml2::XMLElement::ParseAttributes(XMLElement *this,char *param_1,int *param_2)

{
  bool bVar1;
  uchar *puVar2;
  undefined4 uVar3;
  int iVar4;
  XMLAttribute *this_00;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *local_28;
  XMLAttribute *local_14;

  local_14 = (XMLAttribute *)0x0;
  local_28 = param_1;
  do {
    if (local_28 == (char *)0x0) {
      return (uchar *)0x0;
    }
    puVar2 = (uchar *)XMLUtil::SkipWhiteSpace(local_28,param_2);
    if (*puVar2 == '\0') {
      uVar6 = *(undefined4 *)(this + 4);
      uVar7 = *(undefined4 *)(this + 0x18);
      uVar3 = Name(this);
      XMLDocument::SetError(uVar6,7,uVar7,"XMLElement name=%s",uVar3);
      return (uchar *)0x0;
    }
    iVar4 = XMLUtil::IsNameStartChar(*puVar2);
    if (iVar4 == 0) {
      if (*puVar2 == '>') {
        return puVar2 + 1;
      }
      if ((*puVar2 == '/') && (puVar2[1] == '>')) {
        *(undefined4 *)(this + 0x34) = 1;
        return puVar2 + 2;
      }
      XMLDocument::SetError(*(undefined4 *)(this + 4),7,*(undefined4 *)(this + 0x18),0);
      return (uchar *)0x0;
    }
    this_00 = (XMLAttribute *)CreateAttribute(this);
    *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)(*(int *)(this + 4) + 0x54);
    uVar3 = *(undefined4 *)(this_00 + 0x1c);
    bVar1 = (bool)XMLDocument::ProcessEntities(*(XMLDocument **)(this + 4));
    local_28 = (char *)XMLAttribute::ParseDeep(this_00,(char *)puVar2,bVar1,param_2);
    if (local_28 == (char *)0x0) {
LAB_003889b8:
      bVar1 = true;
    }
    else {
      pcVar5 = (char *)XMLAttribute::Name(this_00);
      iVar4 = Attribute(this,pcVar5,(char *)0x0);
      if (iVar4 != 0) goto LAB_003889b8;
      bVar1 = false;
    }
    if (bVar1) {
      DeleteAttribute(this_00);
      uVar7 = *(undefined4 *)(this + 4);
      uVar6 = Name(this);
      XMLDocument::SetError(uVar7,8,uVar3,"XMLElement name=%s",uVar6);
      return (uchar *)0x0;
    }
    if (local_14 == (XMLAttribute *)0x0) {
      *(XMLAttribute **)(this + 0x38) = this_00;
    }
    else {
      *(XMLAttribute **)(local_14 + 0x20) = this_00;
    }
    local_14 = this_00;
  } while( true );
}
