// 功能：实现 xmlSchemaGetCanonValue：查询、读取或获取所需数据；调用 xmlSchemaWhiteSpaceReplace、snprintf、memmove、memset、FUN_0008aac4，使用字符串 "%lu"，并访问全局量 LAB_0008bc9a，按多分支选择处理路径。
// 名称：xmlSchemaGetCanonValue
// 地址：0x8dec8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaGetCanonValue(undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  ulong param4;
  uint uVar4;
  int iVar5;
  char *__s;
  size_t sVar6;
  ulong param3;
  char *pcVar7;
  ulong param3_00;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar19;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 in_stack_ffffff38;
  ulong local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint local_94;

  uVar19 = (undefined4)((ulonglong)in_stack_ffffff38 >> 0x20);
  if ((param_2 == (int *)0x0) || (param_1 == (undefined4 *)0x0)) {
    return -1;
  }
  *param_2 = 0;
  switch(*param_1) {
  case 1:
    pcVar3 = (char *)param_1[2];
    if ((ulong *)pcVar3 == (ulong *)0x0) {
LAB_0008bc9a:
      pcVar3 = &DAT_000befd6;
    }
    break;
  case 2:
    if (param_1[2] == 0) goto LAB_0008bc9a;
    iVar5 = xmlSchemaWhiteSpaceReplace();
    goto LAB_0008bcb0;
  case 3:
    uVar11 = (uint)*(byte *)((int)param_1 + 0x19);
    if ((uVar11 != 1) || (param_1[2] != 0)) {
      param4 = param_1[2];
      uStack_a0 = param_1[3];
      uStack_9c = param_1[4];
      uStack_98 = param_1[5];
      uVar13 = (uint)(*(byte *)(param_1 + 6) >> 1);
      uVar4 = param_1[6];
      param3_00 = param_1[3];
      param3 = param_1[4];
      local_94 = CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & 1 | (*(byte *)(param_1 + 6) >> 1) << 1);
      if ((uVar4 & 1) == 0) {
        iVar5 = uVar11 + 2;
      }
      else {
        iVar5 = uVar11 + 3;
      }
      if ((uVar13 == 0) || (uVar11 == uVar13)) {
        iVar5 = iVar5 + 1;
      }
      local_a4 = param4;
      pcVar3 = (char *)(*xmlMalloc)(iVar5);
      if (pcVar3 == (char *)0x0) {
        return -1;
      }
      if ((uVar4 & 1) == 0) {
        pcVar7 = pcVar3;
      }
      else {
        *pcVar3 = '-';
        pcVar7 = pcVar3 + 1;
      }
      __s = pcVar7;
      if (uVar11 == uVar13) {
        __s = pcVar7 + 2;
        *pcVar7 = '0';
        pcVar7[1] = '.';
      }
      sVar6 = iVar5 - ((int)__s - (int)pcVar3);
      if (param3 == 0) {
        if (param3_00 == 0) {
          snprintf(__s,sVar6,"%lu",param4);
        }
        else {
          snprintf(__s,sVar6,"%lu%lu",param3_00,param4);
        }
      }
      else {
        snprintf(__s,sVar6,"%lu%lu%lu",param3,param3_00,param4);
      }
      if (uVar13 == 0) {
        pcVar3[iVar5 + -1] = '\0';
        pcVar3[iVar5 + -2] = '0';
        pcVar3[iVar5 + -3] = '.';
      }
      else if (uVar11 == uVar13) {
        for (uVar4 = 0; __s[uVar4] != '\0'; uVar4 = uVar4 + 1) {
        }
        if (uVar4 < uVar11) {
          memmove(__s + (uVar11 - uVar4),__s,uVar4 + 1);
          memset(__s,0x30,uVar11 - uVar4);
        }
      }
      else {
        iVar5 = uVar11 - uVar13;
        memmove(__s + iVar5 + 1,__s + iVar5,uVar13 + 1);
        __s[iVar5] = '.';
      }
      *param_2 = (int)pcVar3;
      goto LAB_0008bde4;
    }
    pcVar3 = &DAT_000ba9e9;
    break;
  case 4:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar5 = FUN_0008aac4(0);
      if (iVar5 == 0) {
        return -1;
      }
      snprintf((char *)&local_a4,0x1e,"%02u:%02u:%02.14gZ",(*(byte *)(iVar5 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar5 + 0xc) & 0xfffff) >> 0xe,*(double *)(iVar5 + 0x10));
LAB_0008c0e2:
      xmlSchemaFreeValue(iVar5);
    }
    else {
      snprintf((char *)&local_a4,0x1e,"%02u:%02u:%02.14g",
               (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffff) >> 0xe,
               *(double *)(param_1 + 4));
    }
    goto LAB_0008c10c;
  case 5:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    uVar4 = (*(ushort *)(param_1 + 3) & 0x1ff) >> 4;
    pcVar7 = "---%02u";
    goto LAB_0008c03a;
  case 6:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    uVar4 = *(byte *)(param_1 + 3) & 0xf;
    pcVar7 = "--%02u";
LAB_0008c03a:
    sVar6 = 6;
LAB_0008beec:
    snprintf(pcVar3,sVar6,pcVar7,uVar4);
    goto LAB_0008bde4;
  case 7:
    pcVar3 = (char *)(*xmlMalloc)(8);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    sVar6 = 8;
    uVar17 = CONCAT44(uVar19,(*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    uVar13 = *(byte *)(param_1 + 3) & 0xf;
    pcVar7 = "--%02u-%02u";
LAB_0008bed8:
    snprintf(pcVar3,sVar6,pcVar7,uVar13,uVar17);
    goto LAB_0008bde4;
  case 8:
    snprintf((char *)&local_a4,0x1e,"%04ld",param_1[2]);
    goto LAB_0008c01a;
  case 9:
    iVar5 = param_1[2];
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      pcVar3 = "-%04ld-%02u";
    }
    else {
      pcVar3 = "%04ld-%02u";
    }
    snprintf((char *)&local_a4,0x23,pcVar3,iVar5,*(byte *)(param_1 + 3) & 0xf);
    goto LAB_0008c01a;
  case 10:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar5 = FUN_0008aac4(0);
      if (iVar5 == 0) {
        return -1;
      }
      uVar18 = CONCAT44((*(ushort *)(iVar5 + 0xc) & 0x1ff) >> 4,(uint)*(byte *)(iVar5 + 0xc)) &
               0xffffffff0000000f;
      snprintf((char *)&local_a4,0x1e,"%04ld:%02u:%02uZ",*(long *)(iVar5 + 8),(uint)uVar18,
               (uint)(uVar18 >> 0x20));
      goto LAB_0008c0e2;
    }
    uVar18 = CONCAT44((*(ushort *)(param_1 + 3) & 0x1ff) >> 4,(uint)*(byte *)(param_1 + 3)) &
             0xffffffff0000000f;
    snprintf((char *)&local_a4,0x1e,"%04ld:%02u:%02u",param_1[2],(uint)uVar18,(uint)(uVar18 >> 0x20)
            );
    goto LAB_0008c10c;
  case 0xb:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar5 = FUN_0008aac4(0);
      if (iVar5 == 0) {
        return -1;
      }
      snprintf((char *)&local_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14gZ",
               *(undefined4 *)(iVar5 + 8),*(byte *)(iVar5 + 0xc) & 0xf,
               (*(ushort *)(iVar5 + 0xc) & 0x1ff) >> 4,(*(byte *)(iVar5 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar5 + 0xc) & 0xfffff) >> 0xe,*(undefined4 *)(iVar5 + 0x10),
               *(undefined4 *)(iVar5 + 0x14));
      goto LAB_0008c0e2;
    }
    snprintf((char *)&local_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14g",param_1[2],
             *(byte *)(param_1 + 3) & 0xf,(*(ushort *)(param_1 + 3) & 0x1ff) >> 4,
             (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffff) >> 0xe,param_1[4],
             param_1[5]);
LAB_0008c10c:
    pcVar3 = (char *)&local_a4;
    break;
  case 0xc:
    uVar4 = param_1[2];
    iVar12 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    dVar16 = (double)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    dVar16 = trunc(dVar16 / 12.0);
    dVar15 = *(double *)(param_1 + 4);
    dVar14 = ABS(dVar15);
    iVar5 = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
    dVar16 = trunc(dVar14 / 86400.0);
    iVar1 = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
    dVar16 = (double)VectorUnsignedToFloat(iVar1 * 0x15180,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = dVar14 - dVar16;
    uVar11 = in_fpscr & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f | (uint)(dVar14 == 0.0) << 0x1e;
    uVar13 = uVar11 | (uint)NAN(dVar14) << 0x1c;
    bVar2 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
      iVar8 = 0;
      dVar14 = 0.0;
      iVar10 = 0;
    }
    else {
      dVar16 = floor(dVar14 / 3600.0);
      iVar10 = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
      dVar16 = (double)VectorUnsignedToFloat(iVar10 * 0xe10,(byte)(uVar13 >> 0x16) & 3);
      dVar14 = dVar14 - dVar16;
      uVar11 = uVar13 & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f | (uint)(dVar14 == 0.0) << 0x1e;
      uVar13 = uVar11 | (uint)NAN(dVar14) << 0x1c;
      bVar2 = (byte)(uVar11 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
        dVar14 = 0.0;
        iVar8 = 0;
      }
      else {
        dVar16 = floor(dVar14 / 60.0);
        iVar8 = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
        dVar16 = (double)VectorUnsignedToFloat(iVar8 * 0x3c,(byte)(uVar13 >> 0x16) & 3);
        dVar14 = dVar14 - dVar16;
      }
    }
    pcVar3 = (char *)&local_a4;
    if (((int)uVar4 < 0) || (dVar15 < 0.0)) {
      pcVar7 = "P%luY%luM%luDT%luH%luM%.14gS";
    }
    else {
      pcVar7 = "-P%luY%luM%luDT%luH%luM%.14gS";
    }
    snprintf(pcVar3,100,pcVar7,iVar5,iVar12 + iVar5 * -0xc,iVar1,iVar10,iVar8,dVar14);
    break;
  case 0xd:
    sVar6 = 0x1e;
    dVar16 = (double)(float)param_1[2];
    goto LAB_0008c1fe;
  case 0xe:
    dVar16 = *(double *)(param_1 + 2);
    sVar6 = 0x28;
LAB_0008c1fe:
    snprintf((char *)&local_a4,sVar6,"%01.14e",dVar16);
LAB_0008c01a:
    pcVar3 = (char *)&local_a4;
    break;
  case 0xf:
    if (param_1[2] == 0) {
      pcVar3 = "false";
    }
    else {
      pcVar3 = &DAT_000b13ca;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1c:
  case 0x1d:
    if (param_1[2] == 0) {
      return -1;
    }
    iVar5 = xmlSchemaCollapseString();
LAB_0008bcb0:
    *param_2 = iVar5;
    if (iVar5 != 0) goto LAB_0008bde4;
switchD_0008bc3a_caseD_2a:
    pcVar3 = (char *)param_1[2];
    break;
  default:
    iVar5 = xmlStrdup(&DAT_000aa091);
    *param_2 = iVar5;
    return 1;
  case 0x15:
    if (param_1[3] == 0) {
      iVar5 = xmlStrdup(param_1[2]);
      *param_2 = iVar5;
      return 0;
    }
    iVar5 = xmlStrdup(&DAT_000b4191);
    *param_2 = iVar5;
    iVar5 = xmlStrcat(iVar5,param_1[3]);
    *param_2 = iVar5;
    iVar5 = xmlStrcat(iVar5,&DAT_000b4c30);
    *param_2 = iVar5;
    iVar5 = xmlStrcat(iVar5,param_1[3]);
    goto LAB_0008bd0e;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    uVar11 = (uint)*(byte *)((int)param_1 + 0x19);
    if ((uVar11 == 1) && (param_1[2] == 0)) {
      pcVar3 = &DAT_000ba9eb;
      break;
    }
    uVar13 = param_1[3];
    iVar5 = param_1[4];
    uVar4 = param_1[2];
    uStack_a0 = param_1[3];
    uStack_9c = param_1[4];
    uStack_98 = param_1[5];
    local_94 = param_1[6];
    uVar9 = local_94 & 1;
    if (uVar9 == 0) {
      sVar6 = uVar11 + 1;
    }
    else {
      sVar6 = uVar11 + 2;
    }
    local_a4 = uVar4;
    pcVar3 = (char *)(*xmlMalloc)(sVar6);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if (iVar5 != 0) {
      if (uVar9 == 0) {
        pcVar7 = "%lu%lu%lu";
      }
      else {
        pcVar7 = "-%lu%lu%lu";
      }
      snprintf(pcVar3,sVar6,pcVar7,iVar5,uVar13,uVar4);
      goto LAB_0008bde4;
    }
    if (uVar13 != 0) {
      uVar17 = CONCAT44(uVar19,uVar4);
      if (uVar9 == 0) {
        pcVar7 = "%lu%lu";
      }
      else {
        pcVar7 = "-%lu%lu";
      }
      goto LAB_0008bed8;
    }
    if (uVar9 == 0) {
      pcVar7 = "%lu";
    }
    else {
      pcVar7 = "-%lu";
    }
    goto LAB_0008beec;
  case 0x2b:
  case 0x2c:
    goto switchD_0008bc3a_caseD_2a;
  }
  iVar5 = xmlStrdup(pcVar3);
LAB_0008bd0e:
  *param_2 = iVar5;
LAB_0008bde4:
  return -(uint)(*param_2 == 0);
}
