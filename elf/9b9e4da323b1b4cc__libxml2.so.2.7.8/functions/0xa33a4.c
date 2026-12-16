// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a42b4、xmlOutputBufferWrite、xmlOutputBufferWriteString、xmlBufferWriteQuotedString、xmlDumpNotationTable，使用字符串 "<!DOCTYPE"，并访问全局量 LAB_000a45ea，按多分支选择处理路径。
// 名称：FUN_000a33a4
// 地址：0xa33a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a33a4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int local_44;
  int local_3c;
  int local_38;

  if (param_2 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_2 + 4);
  if ((uVar7 & 0xfffffffb) == 9) {
    FUN_000a42b4();
    return;
  }
  if (uVar7 - 0x13 < 2) {
    return;
  }
  if (uVar7 == 0xe) {
    if (((param_2 == 0) || (param_1 == 0)) || (iVar10 = *(int *)(param_1 + 0x18), iVar10 == 0)) {
      return;
    }
    xmlOutputBufferWrite(iVar10,10,"<!DOCTYPE ");
    xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 0x34) == 0) {
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_000a45ea;
      uVar4 = 8;
      pcVar5 = " SYSTEM ";
    }
    else {
      xmlOutputBufferWrite(iVar10,8," PUBLIC ");
      xmlBufferWriteQuotedString(*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(param_2 + 0x34));
      uVar4 = 1;
      pcVar5 = " ";
    }
    xmlOutputBufferWrite(iVar10,uVar4,pcVar5);
    xmlBufferWriteQuotedString(*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(param_2 + 0x38));
LAB_000a45ea:
    if (((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x28) == 0)) &&
       ((*(int *)(param_2 + 0x2c) == 0 &&
        ((*(int *)(param_2 + 0x24) == 0 && (*(int *)(param_2 + 0x3c) == 0)))))) {
      uVar4 = 1;
      puVar6 = &DAT_000b10a2;
    }
    else {
      xmlOutputBufferWrite(iVar10,3,&DAT_000c1dc9);
      if ((*(int *)(param_2 + 0x24) != 0) &&
         ((*(int *)(param_2 + 0x20) == 0 || (*(int *)(*(int *)(param_2 + 0x20) + 0x2c) == param_2)))
         ) {
        xmlDumpNotationTable(*(undefined4 *)(iVar10 + 0x10));
      }
      uVar15 = *(undefined4 *)(param_1 + 0x24);
      uVar16 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x28) = 0;
      uVar13 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x20);
      FUN_000a4528(param_1,uVar4);
      uVar4 = 2;
      *(undefined4 *)(param_1 + 0x24) = uVar15;
      *(undefined4 *)(param_1 + 0x28) = uVar16;
      puVar6 = &DAT_000c1cfe;
      *(undefined4 *)(param_1 + 0x1c) = uVar13;
    }
    xmlOutputBufferWrite(iVar10,uVar4,puVar6,0xe);
    return;
  }
  if (uVar7 == 0xb) {
    FUN_000a3d64(param_1,*(undefined4 *)(param_2 + 0xc));
    return;
  }
  iVar10 = *(int *)(param_1 + 0x18);
  if (uVar7 == 0xf) {
    xmlDumpElementDecl(*(undefined4 *)(iVar10 + 0x10));
    return;
  }
  if (uVar7 == 0x10) {
    xmlDumpAttributeDecl(*(undefined4 *)(iVar10 + 0x10));
    return;
  }
  if (uVar7 == 0x11) {
    xmlDumpEntityDecl(*(undefined4 *)(iVar10 + 0x10));
    return;
  }
  if (uVar7 == 3) {
    if (*(int *)(param_2 + 0x28) == 0) {
      return;
    }
    if ((*(char **)(param_2 + 8) == "text") || (*(char **)(param_2 + 8) != "textnoenc")) {
      xmlOutputBufferWriteEscape(iVar10,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
      return;
    }
    xmlOutputBufferWriteString(iVar10);
    return;
  }
  if (uVar7 == 7) {
    if (*(int *)(param_2 + 0x28) == 0) {
      xmlOutputBufferWrite(iVar10,2,&DAT_000b337d);
      xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
    }
    else {
      xmlOutputBufferWrite(iVar10,2,&DAT_000b337d);
      xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
      if (*(int *)(param_2 + 0x28) != 0) {
        xmlOutputBufferWrite(iVar10,1,&DAT_000c0c2f);
        xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 0x28));
      }
    }
    pcVar5 = "?>";
    uVar4 = 2;
    goto LAB_000a34a8;
  }
  if (uVar7 == 8) {
    if (*(int *)(param_2 + 0x28) == 0) {
      return;
    }
    xmlOutputBufferWrite(iVar10,4,&DAT_000b3399);
    xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 0x28));
    pcVar5 = "-->";
    goto LAB_000a34fa;
  }
  if (uVar7 == 5) {
    xmlOutputBufferWrite(iVar10,1,&DAT_000abb9d);
    xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
    pcVar5 = ";";
    goto LAB_000a351e;
  }
  if (uVar7 == 4) {
    pcVar5 = *(char **)(param_2 + 0x28);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar4 = 0xc;
      pcVar5 = "<![CDATA[]]>";
      goto LAB_000a34a8;
    }
    pcVar9 = pcVar5;
    for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
      if (((*pcVar5 == ']') && (pcVar5[1] == ']')) && (pcVar5[2] == '>')) {
        pcVar5 = pcVar5 + 2;
        xmlOutputBufferWrite(iVar10,9,"<![CDATA[");
        xmlOutputBufferWrite(iVar10,(int)pcVar5 - (int)pcVar9,pcVar9);
        xmlOutputBufferWrite(iVar10,3,&DAT_000c1cfd);
        pcVar9 = pcVar5;
      }
    }
    if (pcVar9 == pcVar5) {
      return;
    }
    xmlOutputBufferWrite(iVar10,9,"<![CDATA[");
    xmlOutputBufferWriteString(iVar10,pcVar9);
    pcVar5 = "]]>";
    goto LAB_000a34fa;
  }
  if (uVar7 == 2) {
    FUN_000a3328();
    return;
  }
  iVar18 = *(int *)(param_1 + 0x28);
  if (iVar18 == 1) {
    for (iVar8 = *(int *)(param_2 + 0xc); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      if ((*(int *)(iVar8 + 4) == 3) || (*(int *)(iVar8 + 4) == 5)) {
        iVar18 = 0;
        break;
      }
    }
  }
  xmlOutputBufferWrite(iVar10,1,&DAT_000b109c);
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar10);
    xmlOutputBufferWrite(iVar10,1,&DAT_000b1476);
  }
  xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
  for (piVar11 = *(int **)(param_2 + 0x30); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    FUN_000a2ac8(*(undefined4 *)(param_1 + 0x18),piVar11,param_1);
  }
  iVar8 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"html");
  if (((iVar8 != 0) && (*(int *)(param_2 + 0x24) == 0)) && (*(int *)(param_2 + 0x30) == 0)) {
    xmlOutputBufferWriteString(iVar10," xmlns=\"http://www.w3.org/1999/xhtml\"");
  }
  iVar8 = *(int *)(param_2 + 0x2c);
  if (iVar8 != 0) {
    iVar17 = 0;
    iVar14 = *(int *)(param_1 + 0x18);
    iVar12 = *(int *)(iVar8 + 0x14);
    local_3c = 0;
    local_38 = 0;
    local_44 = 0;
    do {
      if (*(int *)(iVar8 + 0x24) == 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
        if (iVar2 == 0) {
          if (*(int *)(iVar8 + 0x24) != 0) goto LAB_000a3af6;
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"name");
          if (iVar2 != 0) {
            local_38 = iVar8;
            goto LAB_000a3b1e;
          }
          if (*(int *)(iVar8 + 0x24) != 0) goto LAB_000a3af6;
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"lang");
          if (iVar2 != 0) {
            local_3c = iVar8;
            goto LAB_000a3b1e;
          }
          if (*(int *)(iVar8 + 0x24) != 0) goto LAB_000a3af6;
LAB_000a369e:
          if ((((*(int *)(iVar8 + 0xc) == 0) ||
               (pcVar5 = *(char **)(*(int *)(iVar8 + 0xc) + 0x28), pcVar5 == (char *)0x0)) ||
              (*pcVar5 == '\0')) &&
             (iVar2 = htmlIsBooleanAttr(*(undefined4 *)(iVar8 + 8)), iVar2 != 0)) {
            if (*(int *)(iVar8 + 0xc) != 0) {
              xmlFreeNode();
            }
            iVar2 = xmlNewText(*(undefined4 *)(iVar8 + 8));
            *(int *)(iVar8 + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 0x14) = iVar8;
            }
          }
        }
        else {
          iVar17 = iVar8;
        }
      }
      else {
LAB_000a3af6:
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"lang");
        if ((iVar2 == 0) ||
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 0xc),&DAT_000a97db),
           iVar2 == 0)) {
          if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000a369e;
        }
        else {
          local_44 = iVar8;
        }
      }
LAB_000a3b1e:
      FUN_000a3328(param_1,iVar8);
      iVar8 = *(int *)(iVar8 + 0x18);
    } while (iVar8 != 0);
    if (((((local_38 != 0) && (iVar17 == 0)) && (iVar12 != 0)) && (*(int *)(iVar12 + 8) != 0)) &&
       ((((iVar8 = xmlStrEqual(*(int *)(iVar12 + 8),"a"), iVar8 != 0 ||
          (iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000a9d68), iVar8 != 0)) ||
         (((iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"div"), iVar8 != 0 ||
           ((iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000af1a2), iVar8 != 0 ||
            (iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"map"), iVar8 != 0)))) ||
          (iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"applet"), iVar8 != 0)))) ||
        (((iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"form"), iVar8 != 0 ||
          (iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"frame"), iVar8 != 0)) ||
         (iVar8 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"iframe"), iVar8 != 0)))))) {
      xmlOutputBufferWrite(iVar14,5,&DAT_000c1d27);
      FUN_000a32bc(iVar14 + 0x10,local_38);
      xmlOutputBufferWrite(iVar14,1,&DAT_000af805);
    }
    if (local_3c == 0) {
      if (local_44 != 0) {
        xmlOutputBufferWrite(iVar14,7," lang=\"");
        FUN_000a32bc(iVar14 + 0x10,local_44);
        goto LAB_000a3b96;
      }
    }
    else if (local_44 == 0) {
      xmlOutputBufferWrite(iVar14,0xb," xml:lang=\"");
      FUN_000a32bc(iVar14 + 0x10,local_3c);
LAB_000a3b96:
      xmlOutputBufferWrite(iVar14,1,&DAT_000af805);
    }
  }
  if (((*(int *)(param_2 + 4) == 1) && (*(int *)(param_2 + 0x14) != 0)) &&
     ((*(int *)(*(int *)(param_2 + 0x14) + 0x14) == *(int *)(param_2 + 0x20) &&
      ((iVar8 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"head"), iVar8 != 0 &&
       (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x14) + 8),"html"), iVar8 != 0))))))
  {
    for (iVar8 = *(int *)(param_2 + 0xc); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      iVar17 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000ab580);
      if ((iVar17 != 0) && (iVar17 = xmlGetProp(iVar8,"http-equiv"), iVar17 != 0)) {
        iVar12 = xmlStrcasecmp(iVar17,"Content-Type");
        if (iVar12 == 0) {
          (*xmlFree)();
          bVar1 = false;
          goto LAB_000a3ba8;
        }
        (*xmlFree)(iVar17);
      }
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_000a3ba8:
  if ((*(int *)(param_2 + 4) != 1) || (*(int *)(param_2 + 0xc) != 0)) {
    xmlOutputBufferWrite(iVar10,1,&DAT_000b10a2);
    if (bVar1) {
      if (*(int *)(param_1 + 0x28) == 1) {
        xmlOutputBufferWrite(iVar10,1,"\n");
        piVar11 = (int *)__xmlIndentTreeOutput();
        if (*piVar11 != 0) {
          iVar8 = *(int *)(param_1 + 0x6c);
          if (*(int *)(param_1 + 0x24) < iVar8) {
            iVar8 = *(int *)(param_1 + 0x24) + 1;
          }
          xmlOutputBufferWrite(iVar10,iVar8 * *(int *)(param_1 + 0x70),param_1 + 0x2c);
        }
      }
      xmlOutputBufferWriteString
                (iVar10,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=");
      if (*(int *)(param_1 + 0x10) == 0) {
        xmlOutputBufferWrite(iVar10,5,"UTF-8");
      }
      else {
        xmlOutputBufferWriteString(iVar10);
      }
      xmlOutputBufferWrite(iVar10,4,&DAT_000c1d9b);
    }
    if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
      xmlOutputBufferWriteEscape(iVar10,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      if (iVar18 == 1) {
        xmlOutputBufferWrite(iVar10,1,"\n");
      }
      uVar13 = *(undefined4 *)(param_2 + 0xc);
      *(int *)(param_1 + 0x28) = iVar18;
      if (-1 < *(int *)(param_1 + 0x24)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      FUN_000a3d64(param_1,uVar13);
      *(undefined4 *)(param_1 + 0x28) = uVar4;
      if (0 < *(int *)(param_1 + 0x24)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
      piVar11 = (int *)__xmlIndentTreeOutput();
      if ((*piVar11 != 0) && (iVar18 == 1)) {
        iVar18 = *(int *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x24)) {
          iVar18 = *(int *)(param_1 + 0x6c);
        }
        xmlOutputBufferWrite(iVar10,*(int *)(param_1 + 0x70) * iVar18,param_1 + 0x2c);
      }
    }
    xmlOutputBufferWrite(iVar10,2,&DAT_000af808);
    if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
      xmlOutputBufferWriteString(iVar10);
      xmlOutputBufferWrite(iVar10,1,&DAT_000b1476);
    }
    xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
    pcVar5 = ">";
    goto LAB_000a351e;
  }
  iVar18 = *(int *)(param_2 + 0x24);
  if ((iVar18 != 0) &&
     (((*(int *)(iVar18 + 0xc) != 0 ||
       (iVar18 = xmlStrEqual(*(undefined4 *)(iVar18 + 8),"http://www.w3.org/1999/xhtml"),
       iVar18 == 0)) || (*(int *)(param_2 + 0xc) != 0)))) goto switchD_000a3bd4_caseD_64;
  puVar3 = *(undefined1 **)(param_2 + 8);
  switch(*puVar3) {
  case 0x61:
    pcVar5 = "area";
    break;
  case 0x62:
    iVar18 = xmlStrEqual(puVar3,&DAT_000abd54);
    if ((iVar18 == 0) && (iVar18 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"base"), iVar18 == 0)) {
      pcVar5 = "basefont";
LAB_000a395c:
      puVar3 = *(undefined1 **)(param_2 + 8);
      break;
    }
    goto LAB_000a3934;
  case 99:
    pcVar5 = "col";
    break;
  default:
    goto switchD_000a3bd4_caseD_64;
  case 0x66:
    pcVar5 = "frame";
    break;
  case 0x68:
    pcVar5 = "hr";
    break;
  case 0x69:
    iVar18 = xmlStrEqual(puVar3,&DAT_000af1a2);
    if ((iVar18 == 0) && (iVar18 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"input"), iVar18 == 0))
    {
      pcVar5 = "isindex";
      goto LAB_000a395c;
    }
    goto LAB_000a3934;
  case 0x6c:
    pcVar5 = "link";
    break;
  case 0x6d:
    pcVar5 = "meta";
    break;
  case 0x70:
    pcVar5 = "param";
  }
  iVar18 = xmlStrEqual(puVar3,pcVar5);
  if (iVar18 == 0) {
switchD_000a3bd4_caseD_64:
    if (bVar1) goto LAB_000a3880;
    pcVar5 = ">";
LAB_000a38ee:
    xmlOutputBufferWrite(iVar10,1,pcVar5);
  }
  else {
LAB_000a3934:
    if (!bVar1) {
      pcVar5 = " />";
LAB_000a34fa:
      uVar4 = 3;
      goto LAB_000a34a8;
    }
LAB_000a3880:
    xmlOutputBufferWrite(iVar10,1,&DAT_000b10a2);
    if (*(int *)(param_1 + 0x28) == 1) {
      xmlOutputBufferWrite(iVar10,1,"\n");
      piVar11 = (int *)__xmlIndentTreeOutput();
      if (*piVar11 != 0) {
        iVar18 = *(int *)(param_1 + 0x6c);
        if (*(int *)(param_1 + 0x24) < iVar18) {
          iVar18 = *(int *)(param_1 + 0x24) + 1;
        }
        xmlOutputBufferWrite(iVar10,iVar18 * *(int *)(param_1 + 0x70),param_1 + 0x2c);
      }
    }
    xmlOutputBufferWriteString
              (iVar10,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=");
    if (*(int *)(param_1 + 0x10) == 0) {
      xmlOutputBufferWrite(iVar10,5,"UTF-8");
    }
    else {
      xmlOutputBufferWriteString(iVar10);
    }
    xmlOutputBufferWrite(iVar10,4,&DAT_000c1d9b);
    if (*(int *)(param_1 + 0x28) == 1) {
      pcVar5 = "\n";
      goto LAB_000a38ee;
    }
  }
  xmlOutputBufferWrite(iVar10,2,&DAT_000af808);
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar10);
    xmlOutputBufferWrite(iVar10,1,&DAT_000b1476);
  }
  xmlOutputBufferWriteString(iVar10,*(undefined4 *)(param_2 + 8));
  pcVar5 = ">";
LAB_000a351e:
  uVar4 = 1;
LAB_000a34a8:
  xmlOutputBufferWrite(iVar10,uVar4,pcVar5);
  return;
}
