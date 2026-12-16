// 功能：实现 xmlEncodeAttributeEntities：转换、编码或序列化数据；调用 __xmlSimpleError、strchr、snprintf、xmlStrdup、xmlStrstr，使用字符串 "xmlEncodeEntities: malloc failed"，并访问全局量 LAB_0002fc6a，根据条件分支处理。
// 名称：xmlEncodeAttributeEntities
// 地址：0x302e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlEncodeAttributeEntities(int param_1,byte *param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  byte bStack_34;
  byte abStack_33 [9];
  undefined1 uStack_2a;

  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(param_1 + 4) == 0xd;
  }
  pbVar2 = (byte *)(*xmlMalloc)(1000);
  if (pbVar2 == (byte *)0x0) {
    __xmlSimpleError(2,2,0,0,"xmlEncodeEntities: malloc failed");
    return (byte *)0x0;
  }
  uVar8 = (uint)*param_2;
  pbVar10 = pbVar2;
  if (uVar8 == 0) {
LAB_0002fc6a:
    *pbVar2 = 0;
    return pbVar10;
  }
  uVar13 = 1000;
  pbVar3 = pbVar2;
LAB_0002fa08:
  if (uVar8 == 0x3c) goto LAB_0002fa6c;
LAB_0002fa0c:
  if (uVar8 == 0x3e) {
    *pbVar2 = 0x26;
    bVar7 = 0x67;
    goto LAB_0002fa80;
  }
  if (uVar8 == 0x26) {
    if (((bVar1) && (param_2[1] == 0x7b)) &&
       (pcVar4 = strchr((char *)param_2,0x7d), pcVar4 != (char *)0x0)) {
      bVar7 = 0x26;
      pbVar10 = pbVar3;
      do {
        pbVar9 = param_2;
        pbVar11 = pbVar2 + 1;
        *pbVar2 = bVar7;
        pbVar3 = pbVar10;
        if (uVar13 < ((int)pbVar11 - (int)pbVar10) + 100U) {
          if ((uVar13 * 2 < uVar13) ||
             (pbVar3 = (byte *)(*xmlRealloc)(pbVar10,uVar13 << 1), pbVar3 == (byte *)0x0)) {
LAB_0002fc76:
            __xmlSimpleError(2,2,0,0,"xmlEncodeEntities: realloc failed");
            (*xmlFree)(pbVar10);
            return (byte *)0x0;
          }
          pbVar11 = pbVar3 + ((int)pbVar11 - (int)pbVar10);
          uVar13 = uVar13 << 1;
        }
        param_2 = pbVar9 + 1;
        bVar7 = *param_2;
        pbVar2 = pbVar11;
        pbVar10 = pbVar3;
        if (bVar7 == 0x7d) {
          param_2 = pbVar9 + 2;
          *pbVar11 = 0x7d;
          bVar7 = *param_2;
          pbVar2 = pbVar11 + 1;
          uVar6 = uVar13;
          goto joined_r0x0002fc66;
        }
      } while( true );
    }
    pbVar10 = pbVar2 + 5;
    *pbVar2 = 0x26;
    pbVar2[1] = 0x61;
    pbVar2[2] = 0x6d;
    pbVar2[3] = 0x70;
    pbVar2[4] = 0x3b;
    goto LAB_0002fa28;
  }
  bVar16 = uVar8 != 9;
  bVar15 = uVar8 - 9 == 1;
  if (1 < uVar8 - 9) {
    bVar16 = 0x5e < uVar8 - 0x20;
    bVar15 = uVar8 - 0x20 == 0x5f;
  }
  if (!(!bVar16 || bVar15)) {
    if (uVar8 == 0xd) {
      bVar15 = bVar1;
    }
    else {
      bVar15 = false;
    }
    if (!bVar15) {
      pbVar10 = pbVar2;
      if (-1 < (int)(uVar8 << 0x18)) {
        if (uVar8 == 0xd) {
          pbVar11 = &bStack_34;
          snprintf((char *)pbVar11,0xb,"&#%d;");
          uStack_2a = 0;
          bVar7 = bStack_34;
          while (pbVar10 = pbVar2, bVar7 != 0) {
            *pbVar2 = bVar7;
            pbVar11 = pbVar11 + 1;
            pbVar2 = pbVar2 + 1;
            bVar7 = *pbVar11;
          }
        }
        goto LAB_0002fa28;
      }
      if (((param_1 != 0) && (*(int *)(param_1 + 0x3c) != 0)) || (bVar1)) goto LAB_0002fa24;
      if (uVar8 < 0xc0) {
        __xmlSimpleError(2,0x13a8,0,"xmlEncodeEntities: input not UTF-8",0);
        if (param_1 != 0) {
          uVar5 = xmlStrdup("ISO-8859-1");
          *(undefined4 *)(param_1 + 0x3c) = uVar5;
        }
        pbVar11 = &bStack_34;
        snprintf((char *)pbVar11,0xb,"&#%d;",(uint)*param_2);
        uStack_2a = 0;
        if (bStack_34 != 0) {
          bVar7 = bStack_34;
          do {
            pbVar10 = pbVar2 + 1;
            *pbVar2 = bVar7;
            pbVar11 = pbVar11 + 1;
            bVar7 = *pbVar11;
            pbVar2 = pbVar10;
          } while (bVar7 != 0);
        }
        goto LAB_0002fa28;
      }
      if (uVar8 < 0xe0) {
        iVar14 = 2;
        uVar8 = param_2[1] & 0x3f | (uVar8 & 0x1f) << 6;
LAB_0002fbbc:
        if (uVar8 < 0x100) {
          if (uVar8 - 9 < 2 || (0x1f < uVar8 || uVar8 == 0xd)) goto LAB_0002fbe0;
        }
        else {
          uVar6 = uVar8 - 0x100;
          bVar15 = uVar6 == 0xd700;
          if (uVar6 >= 0xd700) {
            bVar15 = uVar8 - 0xe000 == 0x1ffd;
          }
          if (((uVar6 < 0xd700 || uVar8 - 0xe000 < 0x1ffd) || bVar15) ||
             (uVar8 - 0x10000 < 0x100000)) {
LAB_0002fbe0:
            pbVar2 = &bStack_34;
            snprintf((char *)pbVar2,0xb,"&#x%X;");
            uStack_2a = 0;
            bVar7 = bStack_34;
            while (bVar7 != 0) {
              *pbVar10 = bVar7;
              pbVar2 = pbVar2 + 1;
              pbVar10 = pbVar10 + 1;
              bVar7 = *pbVar2;
            }
            pbVar11 = param_2 + iVar14;
            goto LAB_0002fa2a;
          }
        }
      }
      else {
        if (uVar8 < 0xf0) {
          iVar14 = 3;
          uVar8 = param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar8 & 0xf) << 6) << 6;
          goto LAB_0002fbbc;
        }
        if (uVar8 < 0xf8) {
          iVar14 = 4;
          uVar8 = param_2[3] & 0x3f |
                  (param_2[2] & 0x3f | (param_2[1] & 0x3f | (uVar8 & 7) << 6) << 6) << 6;
          goto LAB_0002fbbc;
        }
      }
      __xmlSimpleError(2,9,0,"xmlEncodeEntities: char out of range\n",0);
      if (param_1 != 0) {
        uVar5 = xmlStrdup("ISO-8859-1");
        *(undefined4 *)(param_1 + 0x3c) = uVar5;
      }
      pbVar11 = &bStack_34;
      snprintf((char *)pbVar11,0xb,"&#%d;",(uint)*param_2);
      uStack_2a = 0;
      if (bStack_34 != 0) {
        bVar7 = bStack_34;
        do {
          pbVar10 = pbVar2 + 1;
          *pbVar2 = bVar7;
          pbVar11 = pbVar11 + 1;
          bVar7 = *pbVar11;
          pbVar2 = pbVar10;
        } while (bVar7 != 0);
      }
      goto LAB_0002fa28;
    }
  }
LAB_0002fa24:
  *pbVar2 = (byte)uVar8;
  pbVar10 = pbVar2 + 1;
LAB_0002fa28:
  do {
    pbVar11 = param_2 + 1;
LAB_0002fa2a:
    while( true ) {
      bVar7 = *pbVar11;
      param_2 = pbVar11;
      pbVar2 = pbVar10;
      uVar6 = uVar13;
      pbVar10 = pbVar3;
joined_r0x0002fc66:
      uVar8 = (uint)bVar7;
      if (uVar8 == 0) goto LAB_0002fc6a;
      uVar13 = uVar6;
      pbVar3 = pbVar10;
      if (((int)pbVar2 - (int)pbVar10) + 100U <= uVar6) goto LAB_0002fa08;
      uVar13 = uVar6 << 1;
      if ((uVar6 * 2 < uVar6) ||
         (pbVar3 = (byte *)(*xmlRealloc)(pbVar10,uVar13), pbVar3 == (byte *)0x0)) goto LAB_0002fc76;
      uVar8 = (uint)*param_2;
      pbVar2 = pbVar3 + ((int)pbVar2 - (int)pbVar10);
      if (uVar8 != 0x3c) goto LAB_0002fa0c;
LAB_0002fa6c:
      if ((((!bVar1) || (param_2[1] != 0x21)) || (param_2[2] != 0x2d)) ||
         ((param_2[3] != 0x2d ||
          (pbVar11 = (byte *)xmlStrstr(param_2,"-->"), pbVar11 == (byte *)0x0)))) break;
      if (param_2 != pbVar11) {
        pbVar9 = pbVar2;
        pbVar12 = param_2;
        pbVar10 = pbVar3;
        do {
          param_2 = pbVar12 + 1;
          pbVar2 = pbVar9 + 1;
          *pbVar9 = *pbVar12;
          pbVar3 = pbVar10;
          if (uVar13 < ((int)pbVar2 - (int)pbVar10) + 100U) {
            if ((uVar13 * 2 < uVar13) ||
               (pbVar3 = (byte *)(*xmlRealloc)(pbVar10,uVar13 << 1), pbVar3 == (byte *)0x0))
            goto LAB_0002fc76;
            pbVar2 = pbVar3 + ((int)pbVar2 - (int)pbVar10);
            uVar13 = uVar13 << 1;
          }
          pbVar9 = pbVar2;
          pbVar12 = param_2;
          pbVar10 = pbVar3;
        } while (pbVar11 != param_2);
      }
      pbVar10 = pbVar2 + 3;
      pbVar11 = param_2 + 3;
      *pbVar2 = *param_2;
      pbVar2[1] = param_2[1];
      pbVar2[2] = param_2[2];
    }
    *pbVar2 = 0x26;
    bVar7 = 0x6c;
LAB_0002fa80:
    pbVar2[1] = bVar7;
    pbVar2[2] = 0x74;
    pbVar2[3] = 0x3b;
    pbVar10 = pbVar2 + 4;
  } while( true );
}
