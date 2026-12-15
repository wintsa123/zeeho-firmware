// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlCharStrdup、snprintf、xmlEscapeFormatString，使用字符串 "out of memory "，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000ac3b4
// 地址：0xac3b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac3b4(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  char local_3f8 [999];
  undefined1 local_11;

  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  local_3f8[0] = '\0';
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    uVar1 = xmlCharStrdup("out of memory\n");
    return uVar1;
  case 2:
    snprintf(local_3f8,1000,"failed to validate type %s\n",param_2);
    break;
  case 3:
    snprintf(local_3f8,1000,"Type %s doesn\'t allow value \'%s\'\n",param_2,param_3);
    break;
  case 4:
    snprintf(local_3f8,1000,"ID %s redefined\n",param_2);
    break;
  case 5:
    snprintf(local_3f8,1000,"failed to compare type %s\n",param_2);
    break;
  case 6:
    uVar1 = xmlCharStrdup("Internal error: no state\n");
    return uVar1;
  case 7:
    uVar1 = xmlCharStrdup("Internal error: no define\n");
    return uVar1;
  case 8:
    snprintf(local_3f8,1000,"Extra data in list: %s\n",param_2);
    break;
  default:
    uVar1 = xmlCharStrdup("Unknown error !\n");
    return uVar1;
  case 10:
    uVar1 = xmlCharStrdup("Internal: interleave block has no data\n");
    return uVar1;
  case 0xb:
    uVar1 = xmlCharStrdup("Invalid sequence in interleave\n");
    return uVar1;
  case 0xc:
    snprintf(local_3f8,1000,"Extra element %s in interleave\n",param_2);
    break;
  case 0xd:
    snprintf(local_3f8,1000,"Expecting element %s, got %s\n",param_2,param_3);
    break;
  case 0xf:
    snprintf(local_3f8,1000,"Expecting a namespace for element %s\n",param_2);
    break;
  case 0x11:
    snprintf(local_3f8,1000,"Element %s has wrong namespace: expecting %s\n",param_2,param_3);
    break;
  case 0x13:
    snprintf(local_3f8,1000,"Expecting no namespace for element %s\n",param_2);
    break;
  case 0x15:
    snprintf(local_3f8,1000,"Expecting element %s to be empty\n",param_2);
    break;
  case 0x16:
    snprintf(local_3f8,1000,"Expecting an element %s, got nothing\n",param_2);
    break;
  case 0x17:
    uVar1 = xmlCharStrdup("Expecting an element got text\n");
    return uVar1;
  case 0x18:
    snprintf(local_3f8,1000,"Element %s failed to validate attributes\n",param_2);
    break;
  case 0x19:
    snprintf(local_3f8,1000,"Element %s failed to validate content\n",param_2);
    break;
  case 0x1a:
    snprintf(local_3f8,1000,"Element %s has extra content: %s\n",param_2,param_3);
    break;
  case 0x1b:
    snprintf(local_3f8,1000,"Invalid attribute %s for element %s\n",param_2,param_3);
    break;
  case 0x1c:
    snprintf(local_3f8,1000,"Datatype element %s has child elements\n",param_2);
    break;
  case 0x1d:
    snprintf(local_3f8,1000,"Value element %s has child elements\n",param_2);
    break;
  case 0x1e:
    snprintf(local_3f8,1000,"List element %s has child elements\n",param_2);
    break;
  case 0x1f:
    snprintf(local_3f8,1000,"Error validating datatype %s\n",param_2);
    break;
  case 0x20:
    snprintf(local_3f8,1000,"Error validating value %s\n",param_2);
    break;
  case 0x21:
    uVar1 = xmlCharStrdup("Error validating list\n");
    return uVar1;
  case 0x22:
    uVar1 = xmlCharStrdup("No top grammar defined\n");
    return uVar1;
  case 0x23:
    uVar1 = xmlCharStrdup("Extra data in the document\n");
    return uVar1;
  case 0x24:
    snprintf(local_3f8,1000,"Datatype element %s contains no data\n",param_2);
    break;
  case 0x25:
    snprintf(local_3f8,1000,"Internal error: %s\n",param_2);
    break;
  case 0x26:
    snprintf(local_3f8,1000,"Did not expect element %s there\n",param_2);
    break;
  case 0x27:
    snprintf(local_3f8,1000,"Did not expect text in element %s content\n",param_2);
  }
  if (local_3f8[0] == '\0') {
    snprintf(local_3f8,1000,"Unknown error code %d\n",param_1);
  }
  local_11 = 0;
  xmlCharStrdup(local_3f8);
  uVar1 = xmlEscapeFormatString();
  return uVar1;
}
