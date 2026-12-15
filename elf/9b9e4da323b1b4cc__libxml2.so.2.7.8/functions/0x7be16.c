// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN_00075cda、FUN_00079a40、FUN_00076d92、FUN_0007a654，使用字符串 "union simple type has no member types"，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_0007be16
// 地址：0x7be16
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007be16(int *param_1,undefined4 param_2,int *param_3,byte *param_4,uint *param_5,
                int param_6,int param_7,int param_8)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  code *pcVar15;
  int *piVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  undefined **ppuVar21;
  uint local_30;
  uint local_2c [2];

  ppuVar21 = &__DT_PLTGOT;
  local_30 = 0;
  if (param_5 == (uint *)0x0) {
    uVar19 = (param_3[0xc] & 0x3fffffU) >> 0x15;
  }
  else {
    if (*param_5 != 0) {
      xmlSchemaFreeValue();
      *param_5 = 0;
    }
    uVar19 = 1;
  }
  if (param_4 == (byte *)0x0) {
    param_4 = &DAT_000befd6;
  }
  if ((*param_3 != 1) || (param_3[0x16] != 0x2e)) {
    uVar14 = param_3[0xc];
    uVar18 = uVar14 & 0x100;
    if (uVar18 != 0) goto LAB_0007be66;
    if ((uVar14 & 0x40) == 0) {
      if (-1 < (int)(uVar14 << 0x18)) goto LAB_0007c19c;
      piVar16 = (int *)FUN_00075cda(param_3);
      if (piVar16 == (int *)0x0) {
        pcVar10 = "union simple type has no member types";
LAB_0007c1fc:
        FUN_00079a40(param_1,"xmlSchemaVCheckCVCSimpleType",pcVar10);
        goto LAB_0007c202;
      }
      puVar12 = &local_30;
      do {
        if (uVar19 == 0) {
          puVar20 = (uint *)0x0;
        }
        else {
          puVar20 = puVar12;
        }
        iVar9 = FUN_0007be16(param_1,param_2,piVar16[1],param_4,puVar20,0,1,0);
        if (iVar9 < 1) {
          if (iVar9 != 0) {
            pcVar10 = "validating members of union simple type";
            goto LAB_0007c1fc;
          }
          if (-1 < param_3[0xc] << 4) goto LAB_0007c19c;
          if (param_8 == 0) {
            if ((param_3[0xc] & 0x10000000U) == 0 && param_7 == 0) {
              pbVar3 = (byte *)0x0;
            }
            else {
              pbVar3 = (byte *)FUN_00076d92(piVar16[1],param_4);
              if (pbVar3 != (byte *)0x0) {
                param_4 = pbVar3;
              }
            }
          }
          else {
            pbVar3 = (byte *)0x0;
          }
          iVar9 = FUN_0007a654(param_1,param_2,param_3,0,param_4,local_30,0,param_6);
          if (iVar9 == 0) goto LAB_0007c2f6;
          if (iVar9 < 0) {
            pcVar10 = "validating facets of union simple type";
            goto LAB_0007bf10;
          }
          if (param_6 != 0) goto LAB_0007c2d8;
          goto LAB_0007c2e8;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
      pbVar3 = (byte *)0x0;
      if (param_6 == 0) {
        iVar9 = 0x722;
        goto LAB_0007c314;
      }
LAB_0007c2d8:
      FUN_00079888(param_1,0x722,param_2,param_4,param_3);
LAB_0007c2e8:
      iVar9 = 0x722;
LAB_0007bf9e:
      if (pbVar3 == (byte *)0x0) goto LAB_0007c314;
    }
    else {
      local_2c[0] = uVar18;
      if (param_8 == 0) {
        if ((uVar14 & 0x10000000) == 0 && param_7 == 0) {
          pbVar3 = (byte *)0x0;
          param_8 = 0;
        }
        else {
          pbVar3 = (byte *)FUN_00076d92(param_3,param_4);
          param_8 = 1;
          if (pbVar3 != (byte *)0x0) {
            param_4 = pbVar3;
          }
        }
      }
      else {
        pbVar3 = (byte *)0x0;
      }
      iVar4 = param_3[7];
      uVar14 = 0;
      iVar9 = 0;
      pbVar17 = param_4;
      do {
        while (((byte)(*pbVar17 - 9) < 0x18 &&
               ((int)((0x800013U >> (uint)(byte)(*pbVar17 - 9)) << 0x1f) < 0))) {
          pbVar17 = pbVar17 + 1;
        }
        pbVar2 = pbVar17;
        do {
          pbVar13 = pbVar2;
          bVar1 = *pbVar13;
          if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
          pbVar2 = pbVar13 + 1;
        } while (bVar1 != 0xd);
        if (pbVar17 == pbVar13) break;
        iVar7 = xmlStrndup(pbVar17,(int)pbVar13 - (int)pbVar17);
        iVar9 = iVar9 + 1;
        if (uVar19 == 0) {
          puVar12 = (uint *)0x0;
        }
        else {
          puVar12 = local_2c;
        }
        iVar8 = FUN_0007be16(param_1,param_2,iVar4,iVar7,puVar12,param_6,0,1,ppuVar21,uVar14,iVar9);
        if (iVar7 != 0) {
          (**(code **)ppuVar21[0xce])(iVar7);
        }
        if (local_2c[0] != 0) {
          if (local_30 == 0) {
            local_30 = local_2c[0];
          }
          else {
            xmlSchemaValueAppend(uVar14);
          }
          uVar14 = local_2c[0];
          local_2c[0] = 0;
        }
        if (iVar8 != 0) {
          if (-1 < iVar8) goto LAB_0007c2a8;
          pcVar10 = "validating an item of list simple type";
          goto LAB_0007bf10;
        }
        pbVar17 = pbVar13;
      } while (*pbVar13 != 0);
      if (param_3[0xc] << 4 < 0) {
        iVar9 = FUN_0007a654(param_1,param_2,param_3,0,param_4,local_30,iVar9,param_6);
        if (iVar9 == 0) goto LAB_0007c320;
        if (-1 < iVar9) {
LAB_0007c2a8:
          if (param_6 != 0) {
            if (param_8 == 0) {
              pbVar3 = (byte *)FUN_00076d92(param_3,param_4);
              if (pbVar3 != (byte *)0x0) {
                param_4 = pbVar3;
              }
            }
            FUN_00079888(param_1,0x721,param_2,param_4,param_3);
          }
          iVar9 = 0x721;
          goto LAB_0007bf9e;
        }
        pcVar10 = "validating facets of list simple type";
        goto LAB_0007bf10;
      }
LAB_0007c320:
      iVar9 = 0;
      if (pbVar3 == (byte *)0x0) goto LAB_0007c19c;
    }
LAB_0007c300:
    (**(code **)ppuVar21[0xce])(pbVar3);
    if (iVar9 != 0) {
LAB_0007c314:
      if (local_30 != 0) {
        xmlSchemaFreeValue();
      }
      return iVar9;
    }
LAB_0007c19c:
    if (param_5 == (uint *)0x0) {
      if (local_30 != 0) {
        xmlSchemaFreeValue();
      }
    }
    else {
      *param_5 = local_30;
    }
    return 0;
  }
LAB_0007be66:
  if (param_8 == 0) {
    if ((param_7 == 0) && (-1 < param_3[0xc] << 3)) {
      pbVar3 = (byte *)0x0;
    }
    else {
      pbVar3 = (byte *)FUN_00076d92(param_3,param_4);
      if (pbVar3 != (byte *)0x0) {
        param_4 = pbVar3;
      }
    }
  }
  else {
    pbVar3 = (byte *)0x0;
  }
  if (*param_3 != 1) {
    for (piVar16 = (int *)param_3[0x10]; piVar16 != (int *)0x0; piVar16 = (int *)piVar16[0x10]) {
      if (*piVar16 == 1) goto LAB_0007be9c;
    }
    pcVar10 = "could not get the built-in type";
    goto LAB_0007bf10;
  }
  piVar16 = param_3;
LAB_0007be9c:
  if (*param_1 == 2) {
    if (piVar16[0x16] != 0x15) {
      if (piVar16[0x16] == 0x1c) {
        iVar9 = param_1[5];
        piVar6 = param_1;
        uVar5 = 0;
        goto LAB_0007bec2;
      }
LAB_0007c012:
      if (uVar19 == 0) {
        puVar12 = (uint *)0x0;
      }
      else {
        puVar12 = &local_30;
      }
      iVar9 = xmlSchemaValPredefTypeNodeNoNorm(piVar16,param_4,puVar12,param_2);
      goto LAB_0007bec6;
    }
    local_2c[0] = 0;
    iVar9 = xmlValidateQName(param_4,1);
    if (iVar9 == 0) {
      iVar9 = xmlSplitQName2(param_4,local_2c);
      if (iVar9 == 0) {
        iVar9 = xmlStrdup(param_4);
      }
      iVar4 = FUN_00079a48(param_1,local_2c[0]);
      if (local_2c[0] == 0) {
        if (uVar19 != 0) {
          uVar5 = 0;
          if (iVar4 != 0) goto LAB_0007bfb0;
LAB_0007bfb6:
          local_30 = xmlSchemaNewQNameValue(uVar5,iVar9);
          goto LAB_0007bfbe;
        }
      }
      else {
        puVar11 = (undefined4 *)ppuVar21[0xce];
        (*(code *)*puVar11)(local_2c[0]);
        if (iVar4 == 0) {
          uVar5 = xmlSchemaGetBuiltInType(0x15);
          FUN_0007bdf8(param_1,0x720,iVar4,uVar5,
                       "The QName value \'%s\' has no corresponding namespace declaration in scope",
                       param_4,iVar4);
          if (iVar9 != 0) {
            (*(code *)*puVar11)(iVar9);
          }
          goto LAB_0007bf82;
        }
        if (uVar19 != 0) {
LAB_0007bfb0:
          uVar5 = xmlStrdup(iVar4);
          goto LAB_0007bfb6;
        }
      }
      (**(code **)ppuVar21[0xce])(iVar9);
      goto LAB_0007bfbe;
    }
    if (iVar9 == -1) {
      FUN_00079a40(param_1,"xmlSchemaValidateQName","calling xmlValidateQName()");
      goto LAB_0007bf04;
    }
LAB_0007bf82:
    if (param_3[0xc] << 0x19 < 0) {
      iVar9 = 0x721;
    }
    else {
      iVar9 = 0x720;
    }
    if (param_6 != 0) {
      FUN_00079888(param_1,iVar9,param_2,param_4,param_3);
    }
    goto LAB_0007bf9e;
  }
  if (*param_1 == 1) {
    if (piVar16[0x16] != 0x1c) goto LAB_0007c012;
    iVar9 = param_1[9];
    piVar6 = (int *)0x0;
    uVar5 = param_2;
LAB_0007bec2:
    iVar9 = FUN_00079b10(piVar6,iVar9,uVar5,param_4,&local_30,uVar19);
LAB_0007bec6:
    if (iVar9 == 0) {
LAB_0007bfbe:
      if (param_3[0xc] << 4 < 0) {
        iVar9 = FUN_0007a654(param_1,param_2,param_3,piVar16[0x16],param_4,local_30,0,param_6);
        if (iVar9 != 0) {
          if (-1 < iVar9) goto LAB_0007bf82;
          pcVar10 = "validating facets of atomic simple type";
          goto LAB_0007bf10;
        }
      }
LAB_0007c2f6:
      if (pbVar3 == (byte *)0x0) goto LAB_0007c19c;
      iVar9 = 0;
      goto LAB_0007c300;
    }
    if (-1 < iVar9) goto LAB_0007bf82;
LAB_0007bf04:
    pcVar10 = "validating against a built-in type";
LAB_0007bf10:
    FUN_00079a40(param_1,"xmlSchemaVCheckCVCSimpleType",pcVar10);
  }
  else {
    puVar11 = (undefined4 *)__xmlGenericError();
    pcVar15 = (code *)*puVar11;
    puVar11 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar15)(*puVar11,"Unimplemented block at %s:%d\n","xmlschemas.c",0x5ff2);
  }
  if (pbVar3 != (byte *)0x0) {
    (**(code **)ppuVar21[0xce])(pbVar3);
  }
LAB_0007c202:
  if (local_30 != 0) {
    xmlSchemaFreeValue();
  }
  return -1;
}
