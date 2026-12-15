// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferWriteString、xmlStrcasecmp、xmlNodeListGetString、xmlBufCCat、xmlStrstr，使用字符串 "checked"，并访问全局量 DAT_000cfb60，根据条件分支处理。
// 名称：FUN_00061584
// 地址：0x61584
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00061584(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  char *pcVar8;
  undefined4 uVar9;

  if (param_3 != 0) {
    xmlOutputBufferWriteString(param_1,&DAT_000cfb60);
    if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
      xmlOutputBufferWriteString(param_1);
      xmlOutputBufferWriteString(param_1,":");
    }
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar9 = *(undefined4 *)(param_3 + 8);
      pcVar3 = "checked";
      ppuVar7 = &PTR_s_compact_000f5d4c;
      while (iVar4 = xmlStrcasecmp(pcVar3,uVar9), iVar4 != 0) {
        pcVar3 = *ppuVar7;
        ppuVar7 = ppuVar7 + 1;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = (char *)xmlNodeListGetString(param_2,*(undefined4 *)(param_3 + 0xc),0);
          if (pcVar3 == (char *)0x0) {
            xmlOutputBufferWriteString(param_1,&DAT_000cddcc);
            return;
          }
          xmlOutputBufferWriteString(param_1,"=");
          if ((((*(int *)(param_3 + 0x24) == 0) && (*(int *)(param_3 + 0x14) != 0)) &&
              (*(int *)(*(int *)(param_3 + 0x14) + 0x24) == 0)) &&
             (((iVar4 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),&DAT_000c45cc), iVar4 == 0 ||
               (iVar4 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),"action"), iVar4 == 0)) ||
              ((iVar4 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),&DAT_000cdbac), iVar4 == 0 ||
               ((iVar4 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),"name"), iVar4 == 0 &&
                (iVar4 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),&DAT_000cbc58),
                iVar4 == 0)))))))) {
            xmlBufCCat(*(undefined4 *)(param_1 + 0x10),&DAT_000e1748);
            cVar1 = *pcVar3;
            pcVar8 = pcVar3;
            while (((byte)(cVar1 - 9) < 0x18 &&
                   ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0))) {
              pcVar8 = pcVar8 + 1;
              cVar1 = *pcVar8;
            }
            while( true ) {
              puVar5 = (undefined1 *)xmlStrstr(pcVar8,&DAT_000cddb8);
              iVar4 = 0;
              if ((puVar5 != (undefined1 *)0x0) && (iVar4 = xmlStrstr(pcVar8,"-->"), iVar4 != 0)) {
                *puVar5 = 0;
              }
              iVar6 = xmlURIEscapeStr(pcVar8,"@/:=?;#%&,+");
              if (iVar6 == 0) {
                xmlBufCat(*(undefined4 *)(param_1 + 0x10),pcVar8);
              }
              else {
                xmlBufCat(*(undefined4 *)(param_1 + 0x10),iVar6);
                (*xmlFree)(iVar6);
              }
              if (iVar4 == 0) break;
              *puVar5 = 0x3c;
              pcVar8 = (char *)(iVar4 + 3);
              uVar2 = *(undefined1 *)(iVar4 + 3);
              *(undefined1 *)(iVar4 + 3) = 0;
              xmlBufCat(*(undefined4 *)(param_1 + 0x10),puVar5);
              *(undefined1 *)(iVar4 + 3) = uVar2;
            }
            xmlBufCCat(*(undefined4 *)(param_1 + 0x10),&DAT_000e1748);
          }
          else {
            xmlBufWriteQuotedString(*(undefined4 *)(param_1 + 0x10),pcVar3);
          }
          (*xmlFree)(pcVar3);
          return;
        }
      }
    }
  }
  return;
}
