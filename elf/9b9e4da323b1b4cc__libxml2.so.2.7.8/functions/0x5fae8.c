// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005e524、FUN_00059d38、FUN_00060846、xmlXPathErr、xmlStrEqual，使用字符串 "') { *param_1 = (int)(pcVar11 + 1…"，并访问全局量 LAB_0005fb48，根据条件分支处理。
// 名称：FUN_0005fae8
// 地址：0x5fae8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005fae8(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  bool bVar10;
  char *pcVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  double dVar14;
  int local_2c;

  while( true ) {
    pcVar11 = (char *)*param_1;
    cVar1 = *pcVar11;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (int)(pcVar11 + 1);
  }
  if ((byte)(cVar1 - 0x22) < 0x18) {
    if (-1 < (int)((0xffc065U >> (uint)(byte)(cVar1 - 0x22)) << 0x1f)) {
      if (cVar1 != '.') goto LAB_0005fb48;
      if ((byte)pcVar11[1] - 0x30 < 10) goto LAB_0005fd90;
      goto LAB_0005fb32;
    }
LAB_0005fd90:
    while( true ) {
      pcVar11 = (char *)*param_1;
      cVar1 = *pcVar11;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (int)(pcVar11 + 1);
    }
    if (cVar1 == '$') {
      *param_1 = (int)(pcVar11 + 1);
      iVar3 = FUN_0005e524(param_1,&local_2c);
      if (iVar3 == 0) {
        uVar5 = 4;
      }
      else {
        iVar4 = param_1[8];
        *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
        FUN_00059d38(iVar4,0xffffffff,0xffffffff,0xd,0,0,0,iVar3,local_2c);
        while( true ) {
          cVar1 = *(char *)*param_1;
          if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
          *param_1 = (int)((char *)*param_1 + 1);
        }
        if ((param_1[3] == 0) || (-1 < *(int *)(param_1[3] + 0xc4) << 0x1e)) goto LAB_0005ff20;
        uVar5 = 5;
      }
      goto LAB_0005fdc0;
    }
    if (cVar1 == '(') {
      *param_1 = (int)(pcVar11 + 1);
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (int)((char *)*param_1 + 1);
      }
      FUN_00060846(param_1,1);
      if (param_1[2] != 0) {
        return;
      }
      pcVar11 = (char *)*param_1;
      if (*pcVar11 == ')') {
        do {
          do {
            *param_1 = (int)(pcVar11 + 1);
            pcVar11 = (char *)*param_1;
            cVar1 = *pcVar11;
          } while (cVar1 == ' ');
        } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
        goto LAB_0005ff20;
      }
      xmlXPathErr(param_1,7);
    }
    else {
      if (9 < (byte)(cVar1 - 0x30U)) {
        if (cVar1 == '.') {
          if ((byte)pcVar11[1] - 0x30 < 10) goto LAB_0005ff56;
        }
        else {
          if (cVar1 == '\'') {
            *param_1 = (int)(pcVar11 + 1);
            do {
              pbVar7 = (byte *)*param_1;
              uVar6 = (uint)*pbVar7;
              if ((1 < uVar6 - 9) && (uVar6 != 0xd)) {
                if (uVar6 < 0x20) goto LAB_000600fe;
                if (uVar6 == 0x27) goto LAB_000600aa;
              }
              *param_1 = (int)(pbVar7 + 1);
            } while( true );
          }
          if (cVar1 == '\"') {
            *param_1 = (int)(pcVar11 + 1);
            do {
              pbVar7 = (byte *)*param_1;
              uVar6 = (uint)*pbVar7;
              if ((1 < uVar6 - 9) && (uVar6 != 0xd)) {
                if (uVar6 < 0x20) goto LAB_000600fe;
                if (uVar6 == 0x22) goto LAB_000600aa;
              }
              *param_1 = (int)(pbVar7 + 1);
            } while( true );
          }
        }
        pcVar11 = (char *)FUN_0005e524(param_1,&local_2c);
        if (pcVar11 == (char *)0x0) {
          (*xmlFree)(local_2c);
        }
        else {
          while( true ) {
            pcVar8 = (char *)*param_1;
            cVar1 = *pcVar8;
            if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
            *param_1 = (int)(pcVar8 + 1);
          }
          if (cVar1 == '(') {
            do {
              do {
                *param_1 = (int)(pcVar8 + 1);
                pcVar8 = (char *)*param_1;
                cVar1 = *pcVar8;
              } while (cVar1 == ' ');
            } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
            if ((local_2c == 0) && (*pcVar11 == 'c')) {
              iVar3 = xmlStrEqual(pcVar11,"count");
              bVar10 = iVar3 == 0;
            }
            else {
              bVar10 = true;
            }
            iVar3 = 0;
            *(undefined4 *)(param_1[8] + 0xc) = 0xffffffff;
            if (*(char *)*param_1 != ')') {
              while( true ) {
                uVar5 = *(undefined4 *)(param_1[8] + 0xc);
                if (*(char *)*param_1 == '\0') break;
                *(undefined4 *)(param_1[8] + 0xc) = 0xffffffff;
                FUN_00060846(param_1,bVar10);
                if (param_1[2] != 0) {
                  (*xmlFree)(pcVar11);
                  goto LAB_000600f4;
                }
                iVar3 = iVar3 + 1;
                FUN_00059d38(param_1[8],uVar5,*(undefined4 *)(param_1[8] + 0xc),0xf,0,0,0,0,0);
                pcVar8 = (char *)*param_1;
                if (*pcVar8 == ')') break;
                if (*pcVar8 != ',') goto LAB_0006013a;
                do {
                  do {
                    *param_1 = (int)(pcVar8 + 1);
                    pcVar8 = (char *)*param_1;
                    cVar1 = *pcVar8;
                  } while (cVar1 == ' ');
                } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
              }
            }
            FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xe,iVar3,0,0,
                         pcVar11,local_2c);
            pcVar11 = (char *)*param_1;
            if (*pcVar11 == '\0') goto LAB_000601ce;
            do {
              *param_1 = (int)(pcVar11 + 1);
LAB_000601ce:
              pcVar11 = (char *)*param_1;
              cVar1 = *pcVar11;
            } while (((cVar1 == ' ') || ((byte)(cVar1 - 9U) < 2)) || (cVar1 == '\r'));
            goto LAB_0005ff20;
          }
        }
LAB_0006013a:
        uVar5 = 7;
        goto LAB_0005fdc0;
      }
LAB_0005ff56:
      if (param_1[2] != 0) goto LAB_0005ff20;
      if ((cVar1 != '.') && (9 < (byte)(cVar1 - 0x30U))) {
LAB_0005ff64:
        uVar5 = 1;
        goto LAB_0005fdc0;
      }
      dVar12 = 0.0;
      bVar10 = false;
      while( true ) {
        pbVar7 = (byte *)*param_1;
        uVar6 = *pbVar7 - 0x30;
        if (9 < (uVar6 & 0xff)) break;
        bVar10 = true;
        *param_1 = (int)(pbVar7 + 1);
        dVar14 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar14 + dVar12 * 10.0;
      }
      if (*pbVar7 == 0x2e) {
        *param_1 = (int)(pbVar7 + 1);
        if ((9 < pbVar7[1] - 0x30) && (!bVar10)) goto LAB_0005ff64;
        iVar3 = 0;
        dVar14 = 0.0;
        while( true ) {
          uVar6 = *(byte *)*param_1 - 0x30;
          if ((9 < (uVar6 & 0xff)) || (iVar3 == 0x14)) break;
          iVar3 = iVar3 + 1;
          *param_1 = (int)((byte *)*param_1 + 1);
          dVar13 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          dVar14 = dVar13 + dVar14 * 10.0;
        }
        dVar12 = dVar12 + dVar14 / *(double *)(&UNK_000b1a48 + iVar3 * 8);
        while (*(byte *)*param_1 - 0x30 < 10) {
          *param_1 = (int)((byte *)*param_1 + 1);
        }
      }
      pbVar7 = (byte *)*param_1;
      if ((*pbVar7 & 0xdf) == 0x45) {
        *param_1 = (int)(pbVar7 + 1);
        if (pbVar7[1] == 0x2d) {
          bVar10 = true;
          *param_1 = (int)(pbVar7 + 2);
        }
        else {
          if (pbVar7[1] == 0x2b) {
            *param_1 = (int)(pbVar7 + 2);
          }
          bVar10 = false;
        }
        iVar3 = 0;
        while( true ) {
          uVar6 = *(byte *)*param_1 - 0x30;
          if (9 < (uVar6 & 0xff)) break;
          iVar3 = iVar3 * 10 + uVar6;
          *param_1 = (int)((byte *)*param_1 + 1);
        }
        if (bVar10) {
          iVar3 = -iVar3;
        }
        dVar14 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = pow(10.0,dVar14);
        dVar12 = dVar12 * dVar14;
      }
      iVar3 = param_1[8];
      uVar9 = *(undefined4 *)(iVar3 + 0xc);
      uVar5 = FUN_0005cb40(SUB84(dVar12,0),param_1[3]);
      FUN_00059d38(iVar3,uVar9,0xffffffff,0xc,3,0,0,uVar5,0);
LAB_0005ff20:
      while( true ) {
        cVar1 = *(char *)*param_1;
        if ((cVar1 != ' ') && ((1 < (byte)(cVar1 - 9U) && (cVar1 != '\r')))) break;
        *param_1 = (int)((char *)*param_1 + 1);
      }
    }
    if (param_1[2] != 0) {
      return;
    }
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (int)((char *)*param_1 + 1);
    }
    while( true ) {
      pcVar11 = (char *)*param_1;
      if (*pcVar11 != '[') break;
      FUN_00060950(param_1,1);
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (int)((char *)*param_1 + 1);
      }
    }
    if (param_1[2] != 0) {
      return;
    }
    if (*pcVar11 != '/') goto LAB_0005fe40;
    if (pcVar11[1] == '/') {
      pcVar11 = pcVar11 + 2;
      while( true ) {
        *param_1 = (int)pcVar11;
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        pcVar11 = (char *)*param_1 + 1;
      }
      FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
      FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,10,1,0,0,0,0);
    }
  }
  else {
LAB_0005fb48:
    if (cVar1 == '*') {
LAB_0005fb32:
      uVar5 = 9;
    }
    else {
      if (cVar1 != '/') {
        if (cVar1 != '@') {
          uVar6 = FUN_0005a5cc(param_1,&local_2c);
          if ((uVar6 - 0x20 < 0x1f) && ((int)((0x40008001U >> (uVar6 - 0x20 & 0xff)) << 0x1f) < 0))
          {
LAB_0005fcd8:
            xmlXPathErr(param_1,7);
            return;
          }
          if ((int)uVar6 < 0x100) {
            if (((((0x19 < (uVar6 & 0xffffffdf) - 0x41) && (0x16 < uVar6 - 0xc0)) &&
                 (0x1e < uVar6 - 0xd8)) && (((int)uVar6 < 0xf8 && (uVar6 != 0x5f)))) &&
               (uVar6 != 0x3a)) goto LAB_0005fcd8;
          }
          else {
            iVar3 = xmlCharInRange(uVar6,xmlIsBaseCharGroup);
            if (((iVar3 == 0) && (0x51a5 < uVar6 - 0x4e00)) &&
               ((uVar6 != 0x3007 && (8 < uVar6 - 0x3021)))) goto LAB_0005fcd8;
          }
          do {
            if ((uVar6 == 0x3e) || (uVar6 == 0x2f)) break;
            if ((int)uVar6 < 0x100) {
              if ((((0x19 < (uVar6 & 0xffffffdf) - 0x41) && (0x16 < uVar6 - 0xc0)) &&
                  ((0x1e < uVar6 - 0xd8 &&
                   ((((int)uVar6 < 0xf8 && (10 < uVar6 - 0x30)) && (1 < uVar6 - 0x2d)))))) &&
                 ((uVar6 != 0x5f && (uVar6 != 0xb7)))) break;
            }
            else {
              iVar3 = xmlCharInRange(uVar6,xmlIsBaseCharGroup);
              if ((((iVar3 == 0) && (0x51a5 < uVar6 - 0x4e00)) && (uVar6 != 0x3007)) &&
                 (((8 < uVar6 - 0x3021 &&
                   (iVar3 = xmlCharInRange(uVar6,xmlIsDigitGroup), iVar3 == 0)) &&
                  ((iVar3 = xmlCharInRange(uVar6,xmlIsCombiningGroup), iVar3 == 0 &&
                   (iVar3 = xmlCharInRange(uVar6,xmlIsExtenderGroup), iVar3 == 0)))))) break;
            }
            *param_1 = *param_1 + local_2c;
            uVar6 = FUN_0005a5cc(param_1,&local_2c);
          } while (uVar6 != 0x20);
          iVar3 = xmlStrndup(pcVar11,*param_1 - (int)pcVar11);
          *param_1 = (int)pcVar11;
          if (iVar3 == 0) goto LAB_0005fcd8;
          iVar4 = xmlStrstr(iVar3,&DAT_000b1475);
          if (iVar4 == 0) {
            iVar4 = xmlStrlen(iVar3);
            for (; (cVar1 = *(char *)(*param_1 + iVar4), cVar1 != '\0' && (cVar1 != '/'));
                iVar4 = iVar4 + 1) {
              if (0x17 < (byte)(cVar1 - 9)) {
                if (cVar1 == '(') {
                  iVar2 = xmlXPathIsNodeType(iVar3);
                  bVar10 = false;
                  if (iVar2 != 0) {
                    bVar10 = true;
                  }
                  goto LAB_0005fd76;
                }
                break;
              }
              if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
            }
            bVar10 = true;
LAB_0005fd76:
            if (*(char *)(*param_1 + iVar4) == '\0') {
              bVar10 = true;
            }
            (*xmlFree)(iVar3);
            if (!bVar10) goto LAB_0005fd90;
          }
          else {
            (*xmlFree)(iVar3);
          }
          if (*(char *)*param_1 == '/') goto LAB_0005fb50;
        }
        goto LAB_0005fb32;
      }
LAB_0005fb50:
      uVar5 = 8;
    }
    FUN_00059d38(param_1[8],0xffffffff,0xffffffff,uVar5,0,0,0,0,0);
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (int)((char *)*param_1 + 1);
    }
    if (cVar1 == '/') {
      do {
        pcVar11 = (char *)*param_1;
        if (*pcVar11 != '/') break;
        if (pcVar11[1] == '/') {
          pcVar11 = pcVar11 + 2;
          while( true ) {
            *param_1 = (int)pcVar11;
            cVar1 = *(char *)*param_1;
            if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
            pcVar11 = (char *)*param_1 + 1;
          }
          FUN_00059d38(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,6,1,0,0,0);
LAB_0005fbdc:
          FUN_00060fe8(param_1);
        }
        else {
          *param_1 = (int)(pcVar11 + 1);
          while( true ) {
            uVar6 = (uint)*(byte *)*param_1;
            if (((uVar6 != 0x20) && (1 < (uVar6 - 9 & 0xff))) && (uVar6 != 0xd)) break;
            *param_1 = (int)((byte *)*param_1 + 1);
          }
          if ((uVar6 != 0) &&
             (((uVar6 - 0x61 < 0x1a || (uVar6 == 0x5f)) ||
              ((uVar6 - 0x40 < 0x1b || ((uVar6 & 0xfb) == 0x2a)))))) goto LAB_0005fbdc;
        }
      } while (param_1[2] == 0);
      goto LAB_0005fe40;
    }
  }
  FUN_00060fe8(param_1);
LAB_0005fe40:
  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (int)((char *)*param_1 + 1);
  }
  return;
LAB_000600fe:
  uVar5 = 2;
LAB_0005fdc0:
  xmlXPathErr(param_1,uVar5);
  goto LAB_0005ff20;
LAB_000600aa:
  local_2c = xmlStrndup(pcVar11 + 1,(int)pbVar7 - (int)(pcVar11 + 1));
  if (*(char *)*param_1 != '\0') {
    *param_1 = (int)((char *)*param_1 + 1);
  }
  if (local_2c != 0) {
    iVar3 = param_1[8];
    uVar9 = *(undefined4 *)(iVar3 + 0xc);
    uVar5 = FUN_0005cdb8(param_1[3],local_2c);
    FUN_00059d38(iVar3,uVar9,0xffffffff,0xc,4,0,0,uVar5,0);
LAB_000600f4:
    (*xmlFree)(local_2c);
  }
  goto LAB_0005ff20;
}
