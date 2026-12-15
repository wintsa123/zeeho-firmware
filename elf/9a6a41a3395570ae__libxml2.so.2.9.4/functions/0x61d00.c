// 功能：实现 htmlNodeDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、htmlDocContentDumpFormatOutput、FUN_00061584、xmlEncodeEntitiesReentrant、xmlOutputBufferWriteString，使用字符串 "textnoenc"，并访问全局量 LAB_00062074，根据条件分支处理。
// 名称：htmlNodeDumpFormatOutput
// 地址：0x61d00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlNodeDumpFormatOutput
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  xmlInitParser();
  if (param_1 == 0 || param_3 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_3 + 4);
  if (uVar1 == 0xe) {
    return;
  }
  if ((uVar1 & 0xfffffffb) == 9) {
    htmlDocContentDumpFormatOutput(param_1,param_3,param_4,1);
    return;
  }
  if (uVar1 == 2) {
    FUN_00061584(param_1,param_2,param_3);
    return;
  }
  if (uVar1 == 3) {
    pcVar2 = *(char **)(param_3 + 0x28);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    if (*(char **)(param_3 + 8) != "textnoenc") {
      if (*(int *)(param_3 + 0x14) == 0) {
LAB_00062074:
        iVar3 = xmlEncodeEntitiesReentrant(param_2,pcVar2);
        if (iVar3 == 0) {
          return;
        }
        xmlOutputBufferWriteString(param_1,iVar3);
        (*xmlFree)(iVar3);
        return;
      }
      iVar3 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),"script");
      if (iVar3 == 0) {
        pcVar2 = *(char **)(param_3 + 0x28);
      }
      else {
        iVar3 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),"style");
        pcVar2 = *(char **)(param_3 + 0x28);
        if (iVar3 != 0) goto LAB_00062074;
      }
    }
    goto LAB_00061fec;
  }
  if (uVar1 == 8) {
    if (*(int *)(param_3 + 0x28) == 0) {
      return;
    }
    xmlOutputBufferWriteString(param_1,&DAT_000cddb8);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 0x28));
    pcVar2 = "-->";
    goto LAB_00061fec;
  }
  if (uVar1 == 7) {
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    xmlOutputBufferWriteString(param_1,&DAT_000cde38);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    if (*(int *)(param_3 + 0x28) != 0) {
      xmlOutputBufferWriteString(param_1,&DAT_000cfb60);
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 0x28));
    }
    pcVar2 = ">";
    goto LAB_00061fec;
  }
  if (uVar1 == 5) {
    xmlOutputBufferWriteString(param_1,&DAT_000c4080);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    pcVar2 = ";";
    goto LAB_00061fec;
  }
  if (uVar1 == 4) {
    pcVar2 = *(char **)(param_3 + 0x28);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    goto LAB_00061fec;
  }
  puVar4 = (undefined4 *)0x0;
  if (*(int *)(param_3 + 0x24) == 0) {
    puVar4 = (undefined4 *)htmlTagLookup(*(undefined4 *)(param_3 + 8));
  }
  xmlOutputBufferWriteString(param_1,&DAT_000cf9d8);
  if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(param_1);
    xmlOutputBufferWriteString(param_1,":");
  }
  xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
  if (*(int *)(param_3 + 0x30) != 0) {
    xmlNsListDumpOutput(param_1);
  }
  for (iVar3 = *(int *)(param_3 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    FUN_00061584(param_1,param_2,iVar3);
  }
  if ((puVar4 == (undefined4 *)0x0) || (*(char *)((int)puVar4 + 7) == '\0')) {
    if (((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 0x28) != 0)) ||
       (*(int *)(param_3 + 0xc) != 0)) {
      xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
      if ((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 0x28) != 0)) {
        xmlOutputBufferWriteString(param_1);
      }
      iVar3 = *(int *)(param_3 + 0xc);
      puVar5 = puVar4;
      if (iVar3 == 0) {
        xmlOutputBufferWriteString(param_1,&DAT_000cde40);
        iVar3 = *(int *)(param_3 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x1;
        }
        if (param_5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        if (iVar3 != 0) {
LAB_00061e66:
          if (*(int *)(iVar3 + 0xc) != 0) goto LAB_00061f54;
        }
LAB_00061f64:
        xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
        xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
        param_5 = puVar5;
        goto joined_r0x00061f7a;
      }
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x1;
      }
      if (param_5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      if (((((puVar5 == (undefined4 *)0x0) || (*(char *)((int)puVar4 + 10) != '\0')) ||
           ((*(int *)(iVar3 + 4) - 3U & 0xfffffffd) == 0)) ||
          ((iVar3 == *(int *)(param_3 + 0x10) || (*(char **)(param_3 + 8) == (char *)0x0)))) ||
         (**(char **)(param_3 + 8) == 'p')) {
LAB_00061f1e:
        do {
          htmlNodeDumpFormatOutput(param_1,param_2,iVar3,param_4,param_5);
          iVar3 = *(int *)(iVar3 + 0x18);
        } while (iVar3 != 0);
        if (puVar5 != (undefined4 *)0x0) goto LAB_00061e40;
        xmlOutputBufferWriteString(param_1,&DAT_000cde40);
        if (*(int *)(param_3 + 0x24) == 0) {
          xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
          pcVar2 = ">";
          goto LAB_00061fec;
        }
        if (*(int *)(*(int *)(param_3 + 0x24) + 0xc) == 0) {
          xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
          pcVar2 = ">";
          goto LAB_00061fec;
        }
LAB_00061f54:
        xmlOutputBufferWriteString(param_1);
        xmlOutputBufferWriteString(param_1,":");
        goto LAB_00061f64;
      }
      xmlOutputBufferWriteString(param_1,"\n");
      iVar3 = *(int *)(param_3 + 0xc);
      if (iVar3 != 0) goto LAB_00061f1e;
LAB_00061e40:
      if (((*(char *)((int)puVar4 + 10) == '\0') &&
          ((*(int *)(*(int *)(param_3 + 0x10) + 4) - 3U & 0xfffffffd) != 0)) &&
         ((*(int *)(param_3 + 0x10) != *(int *)(param_3 + 0xc) &&
          ((*(char **)(param_3 + 8) != (char *)0x0 && (**(char **)(param_3 + 8) != 'p')))))) {
        xmlOutputBufferWriteString(param_1,"\n");
      }
      xmlOutputBufferWriteString(param_1,&DAT_000cde40);
      iVar3 = *(int *)(param_3 + 0x24);
      if (iVar3 != 0) goto LAB_00061e66;
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
      xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
      goto LAB_00061f7c;
    }
    if ((((puVar4 == (undefined4 *)0x0) || (*(char *)((int)puVar4 + 6) == '\0')) ||
        (iVar3 = xmlStrcmp(*puVar4,"html"), iVar3 == 0)) ||
       (iVar3 = xmlStrcmp(*puVar4,&DAT_000c95c4), iVar3 == 0)) {
      xmlOutputBufferWriteString(param_1,&DAT_000cde3c);
      if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
        xmlOutputBufferWriteString(param_1);
        xmlOutputBufferWriteString(param_1,":");
      }
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
      xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
    }
    else {
      xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
    }
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
    iVar3 = *(int *)(param_3 + 0x18);
    if (iVar3 == 0 || puVar4 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)((int)puVar4 + 10) != '\0') {
      return;
    }
  }
  else {
    xmlOutputBufferWriteString(param_1,&DAT_000cf9e0);
joined_r0x00061f7a:
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
LAB_00061f7c:
    if (*(char *)((int)puVar4 + 10) != '\0') {
      return;
    }
    iVar3 = *(int *)(param_3 + 0x18);
    if (iVar3 == 0) {
      return;
    }
  }
  if ((((*(int *)(iVar3 + 4) - 3U & 0xfffffffd) == 0) || (*(int *)(param_3 + 0x14) == 0)) ||
     ((pcVar2 = *(char **)(*(int *)(param_3 + 0x14) + 8), pcVar2 == (char *)0x0 || (*pcVar2 == 'p'))
     )) {
    return;
  }
  pcVar2 = "\n";
LAB_00061fec:
  xmlOutputBufferWriteString(param_1,pcVar2);
  return;
}
