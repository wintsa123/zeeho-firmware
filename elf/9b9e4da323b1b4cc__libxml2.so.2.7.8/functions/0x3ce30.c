// 功能：实现 xmlSetupParserForBuffer：处理相关业务逻辑；调用 xmlNewInputStream、xmlErrMemory、xmlClearParserCtxt、xmlCanonicPath、xmlStrlen，使用字符串 "parsing new buffer: out of memory "，根据条件分支处理，读写参数对象字段。
// 名称：xmlSetupParserForBuffer
// 地址：0x3ce30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetupParserForBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iVar1 = xmlNewInputStream();
  if (iVar1 == 0) {
    xmlErrMemory(0,"parsing new buffer: out of memory\n");
    xmlClearParserCtxt(param_1);
    return;
  }
  xmlClearParserCtxt(param_1);
  if (param_3 != 0) {
    uVar2 = xmlCanonicPath(param_3);
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  *(int *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 0x10) = param_2;
  iVar3 = xmlStrlen(param_2);
  *(int *)(iVar1 + 0x14) = param_2 + iVar3;
  inputPush(param_1,iVar1);
  return;
}
