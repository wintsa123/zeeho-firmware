// 功能：判断字符能否出现在 XML 名称中：名称起始字符或数字、点号、连字符均可。
// 名称：IsNameChar
// 地址：0x3ab2a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::IsNameChar(unsigned char) */

undefined4 Aws::External::tinyxml2::XMLUtil::IsNameChar(uchar param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = IsNameStartChar(param_1);
  if ((((iVar1 == 0) && (9 < param_1 - 0x30)) && (param_1 != '.')) && (param_1 != '-')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
