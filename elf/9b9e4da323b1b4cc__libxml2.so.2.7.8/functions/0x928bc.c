// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、xmlCharStrdup、xmlStrdup，使用字符串 "out of memory "，并访问全局量 DAT_000befd6，按多分支选择处理路径。
// 名称：FUN_000928bc
// 地址：0x928bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000928bc(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char local_3f8 [999];
  undefined1 local_11;

  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_000befd6;
  }
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_000befd6;
  }
  local_3f8[0] = '\0';
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    pcVar2 = "out of memory\n";
    goto LAB_0009290e;
  case 2:
    pcVar2 = "failed to validate type %s\n";
    break;
  case 3:
    pcVar2 = "Type %s doesn\'t allow value \'%s\'\n";
    goto LAB_0009292e;
  case 4:
    pcVar2 = "ID %s redefined\n";
    break;
  case 5:
    pcVar2 = "failed to compare type %s\n";
    break;
  case 6:
    pcVar2 = "Internal error: no state\n";
    goto LAB_0009290e;
  case 7:
    pcVar2 = "Internal error: no define\n";
    goto LAB_0009290e;
  case 8:
    pcVar2 = "Extra data in list: %s\n";
    break;
  default:
    pcVar2 = "Unknown error !\n";
    goto LAB_0009290e;
  case 10:
    pcVar2 = "Internal: interleave block has no data\n";
    goto LAB_0009290e;
  case 0xb:
    pcVar2 = "Invalid sequence in interleave\n";
    goto LAB_0009290e;
  case 0xc:
    pcVar2 = "Extra element %s in interleave\n";
    break;
  case 0xd:
    pcVar2 = "Expecting element %s, got %s\n";
    goto LAB_0009292e;
  case 0xf:
    pcVar2 = "Expecting a namespace for element %s\n";
    break;
  case 0x11:
    pcVar2 = "Element %s has wrong namespace: expecting %s\n";
    goto LAB_0009292e;
  case 0x13:
    pcVar2 = "Expecting no namespace for element %s\n";
    break;
  case 0x15:
    pcVar2 = "Expecting element %s to be empty\n";
    break;
  case 0x16:
    pcVar2 = "Expecting an element %s, got nothing\n";
    break;
  case 0x17:
    pcVar2 = "Expecting an element got text\n";
    goto LAB_0009290e;
  case 0x18:
    pcVar2 = "Element %s failed to validate attributes\n";
    break;
  case 0x19:
    pcVar2 = "Element %s failed to validate content\n";
    break;
  case 0x1a:
    pcVar2 = "Element %s has extra content: %s\n";
    goto LAB_0009292e;
  case 0x1b:
    pcVar2 = "Invalid attribute %s for element %s\n";
LAB_0009292e:
    snprintf(local_3f8,1000,pcVar2,param_2,param_3);
    goto LAB_00092938;
  case 0x1c:
    pcVar2 = "Datatype element %s has child elements\n";
    break;
  case 0x1d:
    pcVar2 = "Value element %s has child elements\n";
    break;
  case 0x1e:
    pcVar2 = "List element %s has child elements\n";
    break;
  case 0x1f:
    pcVar2 = "Error validating datatype %s\n";
    break;
  case 0x20:
    pcVar2 = "Error validating value %s\n";
    break;
  case 0x21:
    pcVar2 = "Error validating list\n";
    goto LAB_0009290e;
  case 0x22:
    pcVar2 = "No top grammar defined\n";
    goto LAB_0009290e;
  case 0x23:
    pcVar2 = "Extra data in the document\n";
LAB_0009290e:
    uVar1 = xmlCharStrdup(pcVar2);
    return uVar1;
  case 0x24:
    pcVar2 = "Datatype element %s contains no data\n";
    break;
  case 0x25:
    pcVar2 = "Internal error: %s\n";
    break;
  case 0x26:
    pcVar2 = "Did not expect element %s there\n";
    break;
  case 0x27:
    pcVar2 = "Did not expect text in element %s content\n";
  }
  snprintf(local_3f8,1000,pcVar2,param_2);
LAB_00092938:
  if (local_3f8[0] == '\0') {
    snprintf(local_3f8,1000,"Unknown error code %d\n",param_1);
  }
  local_11 = 0;
  uVar1 = xmlStrdup(local_3f8);
  return uVar1;
}
