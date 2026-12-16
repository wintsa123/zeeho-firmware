// 功能：实现 xmlXPathCastNumberToString：处理相关业务逻辑；调用 ABS、xmlStrdup、NAN、FUN_00066954、VectorSignedToFloat，使用字符串 "Infinity"，并访问全局量 DAT_000cfdc0，根据条件分支处理。
// 名称：xmlXPathCastNumberToString
// 地址：0x6c12c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastNumberToString(void)

{
  size_t sVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  uint in_fpscr;
  uint uVar7;
  double in_d0;
  double dVar8;
  double dVar9;
  char local_9c [32];
  undefined4 local_7c;
  undefined1 local_19;

  dVar9 = ABS(in_d0);
  uVar7 = in_fpscr & 0xfffffff;
  if (1.79769313486232e+308 < dVar9) {
    if (0.0 < in_d0) {
      xmlStrdup("Infinity");
      return;
    }
    xmlStrdup("-Infinity");
    return;
  }
  if (NAN(in_d0)) {
    xmlStrdup(&DAT_000cfdc0);
    return;
  }
  if (in_d0 == 0.0) {
    FUN_00066954(&local_7c);
    if (local_7c != 0) {
      xmlStrdup(&DAT_000cfdc4);
      return;
    }
    FUN_00066954(&local_7c);
    if (local_7c != 0) {
      local_7c = CONCAT22(local_7c._2_2_,0x30);
      goto LAB_0006c1a8;
    }
  }
  dVar8 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)(uVar7 >> 0x16) & 3);
  if (in_d0 == dVar8) {
    if ((int)(longlong)in_d0 == 0) {
      local_7c = CONCAT31(local_7c._1_3_,0x30);
      pcVar5 = (char *)((int)&local_7c + 1);
    }
    else {
      snprintf(local_9c,0x1d,"%d");
      if (local_9c[0] != '\0') {
        pcVar4 = local_9c;
        pcVar5 = (char *)&local_7c;
        cVar2 = local_9c[0];
        do {
          pcVar6 = pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar6 + 1;
          *pcVar6 = cVar2;
          cVar2 = *pcVar4;
          if (cVar2 == '\0') {
            if ((int)pcVar5 - (int)&local_7c < 99) goto LAB_0006c1a4;
            break;
          }
        } while ((int)pcVar5 - (int)&local_7c < 99);
        *pcVar6 = '\0';
        goto LAB_0006c1a8;
      }
      pcVar5 = (char *)&local_7c;
    }
LAB_0006c1a4:
    *pcVar5 = '\0';
  }
  else {
    if (((dVar9 <= 1000000000.0) && (1e-05 <= dVar9)) || (in_d0 == 0.0)) {
      if (dVar9 <= 0.0) {
        iVar3 = 1;
      }
      else {
        dVar9 = log10(dVar9);
        iVar3 = (int)(longlong)dVar9;
        if (iVar3 < 1) {
          iVar3 = 0xf - iVar3;
        }
        else {
          iVar3 = 0xe - iVar3;
        }
      }
      iVar3 = snprintf(local_9c,0x1c,"%0.*f",iVar3,in_d0);
    }
    else {
      iVar3 = snprintf(local_9c,0x1c,"%*.*e",0x15,0xe,in_d0);
      pcVar4 = local_9c + iVar3;
      do {
        if (*pcVar4 == 'e') break;
        iVar3 = iVar3 + -1;
        pcVar4 = pcVar4 + -1;
      } while (iVar3 != 0);
    }
    while (cVar2 = local_9c[1], local_9c[0] == ' ') {
      local_9c[0] = cVar2;
      if (cVar2 == '\0') {
        iVar3 = iVar3 + -1;
        break;
      }
      pcVar4 = local_9c;
      local_9c[1] = cVar2;
      do {
        pcVar4 = pcVar4 + 1;
        *pcVar4 = pcVar4[1];
      } while (pcVar4[1] != '\0');
      iVar3 = iVar3 + -1;
    }
    pcVar5 = local_9c + iVar3;
    pcVar4 = pcVar5;
    do {
      pcVar6 = pcVar4;
      pcVar4 = pcVar6 + -1;
    } while (*pcVar4 == '0');
    if (*pcVar4 != '.') {
      pcVar4 = pcVar6;
    }
    pcVar4 = pcVar4 + -1;
    do {
      cVar2 = *pcVar5;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar2;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    sVar1 = strlen(local_9c);
    memcpy(&local_7c,local_9c,sVar1 + 1);
  }
LAB_0006c1a8:
  local_19 = 0;
  xmlStrdup(&local_7c);
  return;
}
