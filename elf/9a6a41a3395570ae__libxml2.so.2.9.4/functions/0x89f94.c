// 功能：内部函数：作为内部辅助例程执行数据处理；调用 wildcard、group，使用字符串 "Not a schema component"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00089f94
// 地址：0x89f94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_00089f94(uint param_1)

{
  if (param_1 < 0x1b) {
    if (param_1 == 0) {
      return "Not a schema component";
    }
    switch(param_1) {
    case 1:
    case 4:
      return "simple type definition";
    case 2:
      return "wildcard (any)";
    default:
      return "Not a schema component";
    case 5:
      return "complex type definition";
    case 6:
      return "model group (sequence)";
    case 7:
      return "model group (choice)";
    case 8:
      return "model group (all)";
    case 0xe:
      return "element declaration";
    case 0xf:
      return "attribute declaration";
    case 0x10:
      return "attribute group definition";
    case 0x11:
      return "model group definition";
    case 0x12:
      return "notation declaration";
    case 0x16:
      return "unique identity-constraint";
    case 0x17:
      return "key identity-constraint";
    case 0x18:
      return "keyref identity-constraint";
    case 0x19:
      return "particle";
    case 0x1a:
      return "attribute use";
    }
  }
  if (param_1 == 2000) {
    return "[helper component] QName reference";
  }
  if (param_1 == 0x7d1) {
    return "[helper component] attribute use prohibition";
  }
  return "Not a schema component";
}
