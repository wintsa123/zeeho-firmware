// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlOutputBufferWrite、FUN_000bfa9c、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "xmlns"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：FUN_000bfaec
// 地址：0xbfaec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bfaec(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (((*(int *)(param_2 + 4) != 0x12) || (*(int *)(param_2 + 8) == 0)) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 0xc),&DAT_000c5314), iVar1 != 0)) {
    return;
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x28) != 2)) {
    xmlOutputBufferWrite(param_1,1,&DAT_000cfb60);
  }
  else {
    FUN_000bfa9c(param_3);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    xmlOutputBufferWrite(param_1,5,"xmlns");
  }
  else {
    xmlOutputBufferWrite(param_1,6,"xmlns:");
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_2 + 0xc));
  }
  xmlOutputBufferWrite(param_1,1,"=");
  xmlBufWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 8));
  return;
}
