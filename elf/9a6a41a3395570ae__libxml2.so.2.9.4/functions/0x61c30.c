// 功能：实现 htmlDocContentDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、xmlOutputBufferWriteString、xmlStrcmp、xmlBufWriteQuotedString、htmlNodeDumpFormatOutput，使用字符串 "<!DOCTYPE"，并访问全局量 LAB_00061c9e，根据条件分支处理。
// 名称：htmlDocContentDumpFormatOutput
// 地址：0x61c30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlDocContentDumpFormatOutput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;

  xmlInitParser();
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0xd;
  if (iVar3 == 0) goto LAB_00061c9e;
  xmlOutputBufferWriteString(param_1,"<!DOCTYPE ");
  xmlOutputBufferWriteString(param_1,*(undefined4 *)(iVar3 + 8));
  if (*(int *)(iVar3 + 0x34) == 0) {
    if ((*(int *)(iVar3 + 0x38) != 0) &&
       (iVar1 = xmlStrcmp(*(int *)(iVar3 + 0x38),"about:legacy-compat"), iVar1 != 0)) {
      pcVar2 = " SYSTEM ";
      goto LAB_00061c86;
    }
  }
  else {
    xmlOutputBufferWriteString(param_1," PUBLIC ");
    xmlBufWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar3 + 0x34));
    if (*(int *)(iVar3 + 0x38) != 0) {
      pcVar2 = " ";
LAB_00061c86:
      xmlOutputBufferWriteString(param_1,pcVar2);
      xmlBufWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar3 + 0x38));
    }
  }
  xmlOutputBufferWriteString(param_1,">\n");
LAB_00061c9e:
  for (iVar3 = *(int *)(param_2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    htmlNodeDumpFormatOutput(param_1,param_2,iVar3,param_3,param_4);
  }
  xmlOutputBufferWriteString(param_1,"\n");
  *(undefined4 *)(param_2 + 4) = uVar4;
  return;
}
