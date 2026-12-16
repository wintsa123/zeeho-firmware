// 功能：实现 xmlDumpEntityDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、xmlBufferWriteQuotedString、FUN_0002da34、FUN_0002dd2e，使用字符串 "<!ENTITY"，并访问全局量 LAB_0002e480，按多分支选择处理路径。
// 名称：xmlDumpEntityDecl
// 地址：0x2e3fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpEntityDecl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x30)) {
  case 1:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    break;
  case 2:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar2 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar2 = " ";
    }
    goto LAB_0002e480;
  case 3:
    xmlBufferWriteChar(param_1,"<!ENTITY ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar2 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar2 = " ";
    }
    xmlBufferWriteChar(param_1,pcVar2);
    xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x38));
    uVar3 = extraout_r2_01;
    if (*(int *)(param_2 + 0x28) != 0) {
      xmlBufferWriteChar(param_1," NDATA ");
      iVar1 = *(int *)(param_2 + 0x24);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_2 + 0x28);
      }
      xmlBufferWriteCHAR(param_1,iVar1);
      uVar3 = extraout_r2_02;
    }
    goto LAB_0002e448;
  case 4:
    xmlBufferWriteChar(param_1,"<!ENTITY % ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    break;
  case 5:
    xmlBufferWriteChar(param_1,"<!ENTITY % ");
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      pcVar2 = " SYSTEM ";
    }
    else {
      xmlBufferWriteChar(param_1," PUBLIC ");
      xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x34));
      pcVar2 = " ";
    }
LAB_0002e480:
    xmlBufferWriteChar(param_1,pcVar2);
    iVar1 = *(int *)(param_2 + 0x38);
    goto LAB_0002e488;
  default:
    FUN_0002da34(0x217,"xmlDumpEntitiesDecl: internal: unknown type entity type",param_3,param_4);
    return;
  }
  xmlBufferWriteChar(param_1,&DAT_000c0c2f);
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 == 0) {
    FUN_0002dd2e(param_1,*(undefined4 *)(param_2 + 0x28));
    uVar3 = extraout_r2;
  }
  else {
LAB_0002e488:
    xmlBufferWriteQuotedString(param_1,iVar1);
    uVar3 = extraout_r2_00;
  }
LAB_0002e448:
  xmlBufferWriteChar(param_1,&DAT_000aa496,uVar3,param_4);
  return;
}
