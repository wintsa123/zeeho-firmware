// 功能：实现 xmlDumpElementDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、FUN_00055930、FUN_0005544c，使用字符串 "<!ELEMENT"，并访问全局量 DAT_000cfb60，按多分支选择处理路径。
// 名称：xmlDumpElementDecl
// 地址：0x57730
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpElementDecl(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1," EMPTY>\n");
    return;
  case 2:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    break;
  case 3:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    FUN_00055930(param_1,*(undefined4 *)(param_2 + 0x28),1);
    xmlBufferWriteChar(param_1,">\n");
    return;
  case 4:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    FUN_00055930(param_1,*(undefined4 *)(param_2 + 0x28),1);
    xmlBufferWriteChar(param_1,">\n");
    return;
  default:
    FUN_0005544c(0,1,"Internal: ELEMENT struct corrupted invalid type\n");
    return;
  }
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
  xmlBufferWriteChar(param_1," ANY>\n");
  return;
}
