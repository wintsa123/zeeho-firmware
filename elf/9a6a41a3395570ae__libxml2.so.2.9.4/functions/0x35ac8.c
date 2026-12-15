// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "internal error"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00035ac8
// 地址：0x35ac8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00035ac8(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;

  if (param_1 == 0) {
    switch(param_2) {
    case 1:
      pcVar1 = "internal error";
      break;
    default:
      pcVar1 = "Unregistered error message";
      break;
    case 4:
      pcVar1 = "Document is empty";
      break;
    case 5:
      pcVar1 = "Extra content at the end of the document";
      break;
    case 6:
      pcVar1 = "CharRef: invalid hexadecimal value";
      break;
    case 7:
      param_2 = 7;
      pcVar1 = "CharRef: invalid decimal value";
      break;
    case 8:
      pcVar1 = "CharRef: invalid value";
      break;
    case 0x12:
      pcVar1 = "PEReference at end of document";
      break;
    case 0x13:
      pcVar1 = "PEReference in prolog";
      break;
    case 0x14:
      pcVar1 = "PEReference in epilog";
      break;
    case 0x15:
      pcVar1 = "PEReference: forbidden within markup decl in internal subset";
      break;
    case 0x17:
      pcVar1 = "EntityRef: expecting \';\'";
      break;
    case 0x18:
      pcVar1 = "PEReference: no name";
      break;
    case 0x19:
      pcVar1 = "PEReference: expecting \';\'";
      break;
    case 0x21:
      pcVar1 = "String not started expecting \' or \"";
      break;
    case 0x22:
      pcVar1 = "String not closed expecting \" or \'";
      break;
    case 0x24:
    case 0x25:
      pcVar1 = "EntityValue: \" or \' expected";
      break;
    case 0x26:
      pcVar1 = "Unescaped \'<\' not allowed in attributes values";
      break;
    case 0x27:
      pcVar1 = "AttValue: \" or \' expected";
      break;
    case 0x2b:
      pcVar1 = "SystemLiteral \" or \' expected";
      break;
    case 0x2c:
      pcVar1 = "Unfinished System or Public ID \" or \' expected";
      break;
    case 0x2e:
      pcVar1 = "xmlParsePI : no target name";
      break;
    case 0x30:
      pcVar1 = "NOTATION: Name expected here";
      break;
    case 0x31:
      pcVar1 = "\'>\' required to close NOTATION declaration";
      break;
    case 0x32:
      pcVar1 = "\'(\' required to start ATTLIST enumeration";
      break;
    case 0x33:
      pcVar1 = "\')\' required to finish ATTLIST enumeration";
      break;
    case 0x34:
      pcVar1 = "MixedContentDecl : \'|\' or \')*\' expected";
      break;
    case 0x36:
      pcVar1 = "ContentDecl : Name or \'(\' expected";
      break;
    case 0x37:
      pcVar1 = "ContentDecl : \',\' \'|\' or \')\' expected";
      break;
    case 0x38:
      pcVar1 = "Text declaration \'<?xml\' required";
      break;
    case 0x39:
      pcVar1 = "parsing XML declaration: \'?>\' expected";
      break;
    case 0x3b:
      pcVar1 = "XML conditional section not closed";
      break;
    case 0x3c:
      pcVar1 = "Content error in the external subset";
      break;
    case 0x3d:
      pcVar1 = "DOCTYPE improperly terminated";
      break;
    case 0x3e:
      pcVar1 = "Sequence \']]>\' not allowed in content";
      break;
    case 0x40:
      pcVar1 = "Invalid PI name";
      break;
    case 0x43:
      pcVar1 = "NmToken expected in ATTLIST enumeration";
      break;
    case 0x45:
      pcVar1 = "MixedContentDecl : \'#PCDATA\' expected";
      break;
    case 0x46:
      pcVar1 = "SYSTEM or PUBLIC, the URI is missing";
      break;
    case 0x47:
      pcVar1 = "PUBLIC, the Public Identifier is missing";
      break;
    case 0x49:
      pcVar1 = "expected \'>\'";
      break;
    case 0x4a:
      pcVar1 = "EndTag: \'</\' not found";
      break;
    case 0x4b:
      pcVar1 = "expected \'=\'";
      break;
    case 0x4e:
      pcVar1 = "standalone accepts only \'yes\' or \'no\'";
      break;
    case 0x4f:
      pcVar1 = "Invalid XML encoding name";
      break;
    case 0x50:
      pcVar1 = "Comment must not contain \'--\' (double-hyphen)";
      break;
    case 0x52:
      pcVar1 = "external parsed entities cannot be standalone";
      break;
    case 0x53:
      pcVar1 = "XML conditional section \'[\' expected";
      break;
    case 0x54:
      pcVar1 = "Entity value required";
      break;
    case 0x55:
      pcVar1 = "chunk is not well balanced";
      break;
    case 0x56:
      pcVar1 = "extra content at the end of well balanced chunk";
      break;
    case 0x58:
      pcVar1 = "PEReferences forbidden in internal subset";
      break;
    case 0x59:
      pcVar1 = "Detected an entity reference loop";
      break;
    case 0x5c:
      pcVar1 = "Fragment not allowed";
      break;
    case 0x5f:
      pcVar1 = "conditional section INCLUDE or IGNORE keyword expected";
      break;
    case 0x60:
      pcVar1 = "Malformed declaration expecting version";
      break;
    case 0x6e:
      pcVar1 = "Name too long use XML_PARSE_HUGE option";
    }
  }
  else {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    switch(param_2) {
    case 1:
      pcVar1 = "internal error";
      break;
    default:
      pcVar1 = "Unregistered error message";
      break;
    case 4:
      pcVar1 = "Document is empty";
      break;
    case 5:
      pcVar1 = "Extra content at the end of the document";
      break;
    case 6:
      pcVar1 = "CharRef: invalid hexadecimal value";
      break;
    case 7:
      pcVar1 = "CharRef: invalid decimal value";
      break;
    case 8:
      pcVar1 = "CharRef: invalid value";
      break;
    case 0x12:
      pcVar1 = "PEReference at end of document";
      break;
    case 0x13:
      pcVar1 = "PEReference in prolog";
      break;
    case 0x14:
      pcVar1 = "PEReference in epilog";
      break;
    case 0x15:
      pcVar1 = "PEReference: forbidden within markup decl in internal subset";
      break;
    case 0x17:
      pcVar1 = "EntityRef: expecting \';\'";
      break;
    case 0x18:
      pcVar1 = "PEReference: no name";
      break;
    case 0x19:
      pcVar1 = "PEReference: expecting \';\'";
      break;
    case 0x21:
      pcVar1 = "String not started expecting \' or \"";
      break;
    case 0x22:
      pcVar1 = "String not closed expecting \" or \'";
      break;
    case 0x24:
    case 0x25:
      pcVar1 = "EntityValue: \" or \' expected";
      break;
    case 0x26:
      pcVar1 = "Unescaped \'<\' not allowed in attributes values";
      break;
    case 0x27:
      pcVar1 = "AttValue: \" or \' expected";
      break;
    case 0x2b:
      pcVar1 = "SystemLiteral \" or \' expected";
      break;
    case 0x2c:
      pcVar1 = "Unfinished System or Public ID \" or \' expected";
      break;
    case 0x2e:
      pcVar1 = "xmlParsePI : no target name";
      break;
    case 0x30:
      pcVar1 = "NOTATION: Name expected here";
      break;
    case 0x31:
      pcVar1 = "\'>\' required to close NOTATION declaration";
      break;
    case 0x32:
      pcVar1 = "\'(\' required to start ATTLIST enumeration";
      break;
    case 0x33:
      pcVar1 = "\')\' required to finish ATTLIST enumeration";
      break;
    case 0x34:
      pcVar1 = "MixedContentDecl : \'|\' or \')*\' expected";
      break;
    case 0x36:
      pcVar1 = "ContentDecl : Name or \'(\' expected";
      break;
    case 0x37:
      pcVar1 = "ContentDecl : \',\' \'|\' or \')\' expected";
      break;
    case 0x38:
      pcVar1 = "Text declaration \'<?xml\' required";
      break;
    case 0x39:
      pcVar1 = "parsing XML declaration: \'?>\' expected";
      break;
    case 0x3b:
      pcVar1 = "XML conditional section not closed";
      break;
    case 0x3c:
      pcVar1 = "Content error in the external subset";
      break;
    case 0x3d:
      pcVar1 = "DOCTYPE improperly terminated";
      break;
    case 0x3e:
      pcVar1 = "Sequence \']]>\' not allowed in content";
      break;
    case 0x40:
      pcVar1 = "Invalid PI name";
      break;
    case 0x43:
      pcVar1 = "NmToken expected in ATTLIST enumeration";
      break;
    case 0x45:
      pcVar1 = "MixedContentDecl : \'#PCDATA\' expected";
      break;
    case 0x46:
      pcVar1 = "SYSTEM or PUBLIC, the URI is missing";
      break;
    case 0x47:
      pcVar1 = "PUBLIC, the Public Identifier is missing";
      break;
    case 0x49:
      pcVar1 = "expected \'>\'";
      break;
    case 0x4a:
      pcVar1 = "EndTag: \'</\' not found";
      break;
    case 0x4b:
      pcVar1 = "expected \'=\'";
      break;
    case 0x4e:
      pcVar1 = "standalone accepts only \'yes\' or \'no\'";
      break;
    case 0x4f:
      pcVar1 = "Invalid XML encoding name";
      break;
    case 0x50:
      pcVar1 = "Comment must not contain \'--\' (double-hyphen)";
      break;
    case 0x52:
      pcVar1 = "external parsed entities cannot be standalone";
      break;
    case 0x53:
      pcVar1 = "XML conditional section \'[\' expected";
      break;
    case 0x54:
      pcVar1 = "Entity value required";
      break;
    case 0x55:
      pcVar1 = "chunk is not well balanced";
      break;
    case 0x56:
      pcVar1 = "extra content at the end of well balanced chunk";
      break;
    case 0x58:
      pcVar1 = "PEReferences forbidden in internal subset";
      break;
    case 0x59:
      pcVar1 = "Detected an entity reference loop";
      break;
    case 0x5c:
      pcVar1 = "Fragment not allowed";
      break;
    case 0x5f:
      pcVar1 = "conditional section INCLUDE or IGNORE keyword expected";
      break;
    case 0x60:
      pcVar1 = "Malformed declaration expecting version";
      break;
    case 0x6e:
      pcVar1 = "Name too long use XML_PARSE_HUGE option";
    }
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  if (param_3 == 0) {
    __xmlRaiseError(0,0,0,param_1,0,1,param_2,3,0,0,0,0,0,0,0,"%s\n",pcVar1);
  }
  else {
    __xmlRaiseError(0,0,0,param_1,0,1,param_2,3,0,0,param_3,0,0,0,0,"%s: %s\n",pcVar1,param_3);
  }
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0xc) = 0, *(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0xd4) = 1;
  }
  return;
}
