// 功能：实现 htmlNodeDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、htmlDocContentDumpOutput、FUN_00055dec、xmlStrcasecmp、xmlEncodeEntitiesReentrant，使用字符串 "text"，并访问全局量 LAB_00055fda，根据条件分支处理。
// 名称：htmlNodeDumpFormatOutput
// 地址：0x55f44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlNodeDumpFormatOutput
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint extraout_r2;
  int iVar6;
  int extraout_r3;
  undefined4 uVar7;

  iVar2 = param_1;
  uVar7 = param_2;
  xmlInitParser();
  if (param_3 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_3 + 4);
  if (uVar5 == 0xe) {
    return;
  }
  if ((uVar5 & 0xfffffffb) == 9) {
    htmlDocContentDumpOutput(param_1,param_3,param_4);
    return;
  }
  if (uVar5 == 2) {
    FUN_00055dec(param_1,param_2,param_3);
    return;
  }
  if (uVar5 == 3) {
    if (*(int *)(param_3 + 0x28) == 0) {
      return;
    }
    if (((*(char **)(param_3 + 8) == "text") || (*(char **)(param_3 + 8) != "textnoenc")) &&
       ((*(int *)(param_3 + 0x14) == 0 ||
        ((iVar2 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),"script"), iVar2 != 0
         && (iVar2 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),"style"),
            iVar2 != 0)))))) {
      iVar2 = xmlEncodeEntitiesReentrant(param_2,*(undefined4 *)(param_3 + 0x28));
      if (iVar2 == 0) {
        return;
      }
      xmlOutputBufferWriteString(param_1,iVar2);
      (*xmlFree)(iVar2);
      return;
    }
    pcVar4 = *(char **)(param_3 + 0x28);
    goto LAB_00055fda;
  }
  if (uVar5 == 8) {
    if (*(int *)(param_3 + 0x28) == 0) {
      return;
    }
    xmlOutputBufferWriteString(param_1,&DAT_000b3399,8,*(int *)(param_3 + 0x28),iVar2,uVar7);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 0x28));
    pcVar4 = "-->";
    goto LAB_00055fda;
  }
  if (uVar5 == 7) {
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    xmlOutputBufferWriteString(param_1,&DAT_000b337d,7,*(int *)(param_3 + 8),iVar2,uVar7);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    if (*(int *)(param_3 + 0x28) != 0) {
      xmlOutputBufferWriteString(param_1,&DAT_000c0c2f);
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 0x28));
    }
    pcVar4 = ">";
    goto LAB_00055fda;
  }
  if (uVar5 == 5) {
    xmlOutputBufferWriteString(param_1,&DAT_000abb9d,5,1,iVar2,uVar7);
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    pcVar4 = ";";
    goto LAB_00055fda;
  }
  if (uVar5 == 4) {
    pcVar4 = *(char **)(param_3 + 0x28);
    if (pcVar4 == (char *)0x0) {
      return;
    }
    goto LAB_00055fda;
  }
  iVar6 = *(int *)(param_3 + 0x24);
  if (iVar6 == 0) {
    puVar3 = (undefined4 *)htmlTagLookup(*(undefined4 *)(param_3 + 8));
    uVar5 = extraout_r2;
    iVar6 = extraout_r3;
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  xmlOutputBufferWriteString(param_1,&DAT_000b109c,uVar5,iVar6,iVar2,uVar7);
  if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(param_1);
    xmlOutputBufferWriteString(param_1,&DAT_000b1476);
  }
  xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
  if (*(int *)(param_3 + 0x30) != 0) {
    xmlNsListDumpOutput(param_1);
  }
  for (iVar2 = *(int *)(param_3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    FUN_00055dec(param_1,param_2,iVar2);
  }
  if ((puVar3 == (undefined4 *)0x0) || (*(char *)((int)puVar3 + 7) == '\0')) {
    if (((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 0x28) != 0)) ||
       (*(int *)(param_3 + 0xc) != 0)) {
      xmlOutputBufferWriteString(param_1,&DAT_000b10a2);
      if ((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 0x28) != 0)) {
        xmlOutputBufferWriteString(param_1);
      }
      iVar2 = *(int *)(param_3 + 0xc);
      if (iVar2 != 0) {
        if ((((((param_5 != (undefined4 *)0x0) && (puVar3 != (undefined4 *)0x0)) &&
              (*(char *)((int)puVar3 + 10) == '\0')) &&
             ((*(int *)(iVar2 + 4) != 3 && (*(int *)(iVar2 + 4) != 5)))) &&
            (iVar2 != *(int *)(param_3 + 0x10))) &&
           ((*(char **)(param_3 + 8) != (char *)0x0 && (**(char **)(param_3 + 8) != 'p')))) {
          xmlOutputBufferWriteString(param_1,"\n");
        }
        for (iVar2 = *(int *)(param_3 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
          htmlNodeDumpFormatOutput(param_1,param_2,iVar2,param_4,param_5);
        }
        if (((param_5 != (undefined4 *)0x0) && (puVar3 != (undefined4 *)0x0)) &&
           (*(char *)((int)puVar3 + 10) == '\0')) {
          iVar2 = *(int *)(*(int *)(param_3 + 0x10) + 4);
          if (((iVar2 != 3) && (iVar2 != 5)) &&
             ((*(int *)(param_3 + 0x10) != *(int *)(param_3 + 0xc) &&
              ((*(char **)(param_3 + 8) != (char *)0x0 && (**(char **)(param_3 + 8) != 'p')))))) {
            xmlOutputBufferWriteString(param_1,"\n");
          }
        }
      }
      xmlOutputBufferWriteString(param_1,&DAT_000af808);
      if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
        xmlOutputBufferWriteString(param_1);
        xmlOutputBufferWriteString(param_1,&DAT_000b1476);
      }
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
      xmlOutputBufferWriteString(param_1,&DAT_000b10a2);
      puVar1 = puVar3;
      if (param_5 == (undefined4 *)0x0) {
        return;
      }
      goto joined_r0x0005628c;
    }
    if ((((puVar3 == (undefined4 *)0x0) || (*(char *)((int)puVar3 + 6) == '\0')) ||
        (iVar2 = xmlStrcmp(*puVar3,"html"), iVar2 == 0)) ||
       (iVar2 = xmlStrcmp(*puVar3,&DAT_000aede0), iVar2 == 0)) {
      xmlOutputBufferWriteString(param_1,&DAT_000af807);
      if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
        xmlOutputBufferWriteString(param_1);
        xmlOutputBufferWriteString(param_1,&DAT_000b1476);
      }
      xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
    }
    xmlOutputBufferWriteString(param_1,&DAT_000b10a2);
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = *(int *)(param_3 + 0x18);
    if (iVar2 == 0) {
      return;
    }
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)((int)puVar3 + 10) != '\0') {
      return;
    }
  }
  else {
    xmlOutputBufferWriteString(param_1,&DAT_000b10a2);
    puVar1 = param_5;
joined_r0x0005628c:
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)((int)puVar3 + 10) != '\0') {
      return;
    }
    iVar2 = *(int *)(param_3 + 0x18);
    if (iVar2 == 0) {
      return;
    }
  }
  if (((*(int *)(iVar2 + 4) == 3) || (*(int *)(iVar2 + 4) == 5)) ||
     ((*(int *)(param_3 + 0x14) == 0 ||
      ((pcVar4 = *(char **)(*(int *)(param_3 + 0x14) + 8), pcVar4 == (char *)0x0 || (*pcVar4 == 'p')
       ))))) {
    return;
  }
  pcVar4 = "\n";
LAB_00055fda:
  xmlOutputBufferWriteString(param_1,pcVar4);
  return;
}
