// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN_0008b784、xmlStrndup、xmlSchemaValueAppend、FUN_0008dcbc，使用字符串 "xmlSchemaVCheckCVCSimpleType"，并访问全局量 LAB_00091556，根据条件分支处理。
// 名称：FUN_00091508
// 地址：0x91508
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_00091508(int *param_1,undefined4 param_2,int *param_3,byte *param_4,uint *param_5,int param_6,
            int param_7,int param_8)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  code *pcVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  int local_48;
  int local_44;
  uint local_3c;
  uint local_30;
  uint local_2c [2];

  local_30 = 0;
  if (param_5 == (uint *)0x0) {
    uVar14 = (param_3[0xc] & 0x3fffffU) >> 0x15;
  }
  else {
    uVar14 = 1;
    if (*param_5 != 0) {
      xmlSchemaFreeValue();
      *param_5 = 0;
    }
  }
  if (param_4 == (byte *)0x0) {
    param_4 = (byte *)0xd11d0;
  }
  iVar8 = *param_3;
  piVar10 = param_3;
  if ((iVar8 != 1) || (param_3[0x16] != 0x2e)) {
    uVar9 = param_3[0xc];
    uVar1 = uVar9 & 0x100;
    if (uVar1 != 0) {
      pbVar15 = (byte *)0x0;
      if (param_8 == 0) goto LAB_00091556;
      goto LAB_00091576;
    }
    if ((int)(uVar9 << 0x19) < 0) {
      pbVar15 = (byte *)0x0;
      local_2c[0] = uVar1;
      if (param_8 == 0) {
        if ((uVar9 & 0x10000000) == 0 && param_7 == 0) {
          pbVar15 = (byte *)0x0;
          param_8 = 0;
        }
        else {
          pbVar15 = (byte *)FUN_0008b784(param_3,param_4);
          param_8 = 1;
          if (pbVar15 != (byte *)0x0) {
            param_4 = pbVar15;
          }
        }
      }
      local_3c = 0;
      local_48 = 0;
      iVar8 = param_3[7];
      bVar7 = *param_4;
      pbVar4 = param_4;
LAB_0009161c:
      uVar1 = (uint)(byte)(bVar7 - 9);
      if (uVar1 < 0x18) goto LAB_000916c2;
LAB_00091626:
      pbVar2 = pbVar4;
      if (bVar7 != 0) {
        do {
          pbVar4 = pbVar2;
          do {
            pbVar4 = pbVar4 + 1;
            bVar7 = *pbVar4;
            if ((bVar7 & 0xdf) == 0) break;
            bVar16 = 0xc < bVar7;
            if (bVar7 != 0xd) {
              bVar16 = bVar7 != 9;
            }
          } while (bVar16 && (bVar7 != 0xd && bVar7 != 10));
          if (pbVar2 == pbVar4) break;
          iVar3 = xmlStrndup(pbVar2,(int)pbVar4 - (int)pbVar2);
          local_48 = local_48 + 1;
          if (uVar14 == 0) {
            local_44 = FUN_00091508(param_1,param_2,iVar8,iVar3,0,param_6,0,1);
          }
          else {
            local_44 = FUN_00091508(param_1,param_2,iVar8,iVar3,local_2c,param_6,0,1);
          }
          if (iVar3 != 0) {
            (*xmlFree)(iVar3);
          }
          if (local_2c[0] != 0) {
            if (local_30 == 0) {
              local_30 = local_2c[0];
              local_3c = local_2c[0];
            }
            else {
              xmlSchemaValueAppend(local_3c);
              local_3c = local_2c[0];
            }
            local_2c[0] = 0;
          }
          if (local_44 != 0) {
            if (-1 < local_44) goto LAB_000918a4;
            if (param_1 != (int *)0x0) {
              FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                           "validating an item of list simple type");
            }
            goto LAB_00091828;
          }
          bVar7 = *pbVar4;
          if (bVar7 == 0) break;
          uVar1 = (uint)(byte)(bVar7 - 9);
          if (0x17 < uVar1) goto LAB_00091626;
LAB_000916c2:
          pbVar2 = pbVar4;
          if ((int)((0x800013U >> uVar1) << 0x1f) < 0) {
            bVar7 = pbVar4[1];
            pbVar4 = pbVar4 + 1;
            goto LAB_0009161c;
          }
        } while( true );
      }
      if (param_3[0xc] << 4 < 0) {
        iVar8 = FUN_0008ebfc(param_1,param_2,param_3,0,param_4,local_30,local_48,param_6);
        if (iVar8 != 0) {
          if (iVar8 < 0) {
            if (param_1 != (int *)0x0) {
              FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                           "validating facets of list simple type");
            }
            goto LAB_00091828;
          }
LAB_000918a4:
          if (param_6 == 0) goto LAB_000918c0;
          pbVar4 = param_4;
          if (param_8 != 0) {
LAB_000918b0:
            FUN_0008d070(param_1,0x721,param_2,pbVar4,param_3);
            goto LAB_000918c0;
          }
          pbVar4 = (byte *)FUN_0008b784(param_3,param_4);
          if (pbVar4 != (byte *)0x0) {
            pbVar15 = pbVar4;
            goto LAB_000918b0;
          }
          FUN_0008d070(param_1,0x721,param_2,param_4,param_3);
LAB_000919ec:
          uVar12 = 0x721;
          goto LAB_000917b0;
        }
      }
LAB_000915c8:
      if (pbVar15 != (byte *)0x0) {
LAB_000915ce:
        (*xmlFree)(pbVar15);
      }
    }
    else if ((int)(uVar9 << 0x18) < 0) {
      while (iVar8 == 4) {
        piVar11 = (int *)piVar10[0x17];
        if (piVar11 != (int *)0x0) {
          goto LAB_00091a04;
        }
        piVar10 = (int *)piVar10[0x10];
        if (piVar10 == (int *)0x0) break;
        iVar8 = *piVar10;
      }
      if (param_1 != (int *)0x0) {
        FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType","union simple type has no member types")
        ;
      }
      goto LAB_0009183a;
    }
LAB_000915dc:
    if (param_5 != (uint *)0x0) {
      *param_5 = local_30;
      return 0;
    }
    uVar12 = 0;
    if (local_30 == 0) {
      return 0;
    }
    goto LAB_000917b8;
  }
  if (param_8 == 0) {
LAB_00091556:
    if ((param_7 == 0) && (-1 < param_3[0xc] << 3)) {
      pbVar15 = (byte *)0x0;
    }
    else {
      pbVar15 = (byte *)FUN_0008b784(param_3,param_4);
      iVar8 = *param_3;
      if (pbVar15 != (byte *)0x0) {
        param_4 = pbVar15;
      }
    }
LAB_00091576:
    if (iVar8 == 1) {
LAB_00091590:
      iVar8 = *param_1;
      if (iVar8 != 2) goto LAB_00091598;
      if (piVar10[0x16] != 0x15) {
        if (piVar10[0x16] != 0x1c) goto LAB_000915a6;
        iVar8 = FUN_0008dda8(param_1,param_1[5],0,param_4,&local_30,uVar14);
        goto joined_r0x000915bc;
      }
      local_2c[0] = 0;
      iVar8 = xmlValidateQName(param_4,1);
      if (iVar8 != 0) {
        if (iVar8 == -1) {
          FUN_0008dcbc(param_1,"xmlSchemaValidateQName","calling xmlValidateQName()");
          goto LAB_00091964;
        }
        goto LAB_00091778;
      }
      local_48 = xmlSplitQName2(param_4,local_2c);
      if (local_48 == 0) {
        local_48 = xmlStrdup(param_4);
      }
      iVar8 = FUN_0008dcd0(param_1,local_2c[0]);
      if (local_2c[0] == 0) {
        if (uVar14 == 0) {
LAB_00091b52:
          (*xmlFree)(local_48);
        }
        else {
          if (iVar8 != 0) goto LAB_000919cc;
          local_30 = xmlSchemaNewQNameValue(0,local_48);
        }
      }
      else {
        (*xmlFree)(local_2c[0]);
        if (iVar8 == 0) {
          uVar12 = xmlSchemaGetBuiltInType(0x15);
          FUN_00091450(param_1,0x720,0,uVar12,
                       "The QName value \'%s\' has no corresponding namespace declaration in scope",
                       param_4,0,0,0);
          if (local_48 != 0) {
            (*xmlFree)();
          }
          goto LAB_00091778;
        }
        if (uVar14 == 0) goto LAB_00091b52;
LAB_000919cc:
        uVar12 = xmlStrdup(iVar8);
        local_30 = xmlSchemaNewQNameValue(uVar12,local_48);
      }
      goto LAB_000915c0;
    }
    for (piVar10 = (int *)param_3[0x10]; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[0x10]) {
      if (*piVar10 == 1) goto LAB_00091590;
    }
    if (param_1 != (int *)0x0) {
      FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType","could not get the built-in type");
    }
LAB_00091828:
    if (pbVar15 != (byte *)0x0) {
LAB_0009182e:
      (*xmlFree)(pbVar15);
    }
LAB_0009183a:
    uVar12 = 0xffffffff;
    if (local_30 == 0) {
      return 0xffffffff;
    }
    goto LAB_000917b8;
  }
  iVar8 = *param_1;
  pbVar15 = (byte *)0x0;
  if (iVar8 == 2) {
LAB_000915a6:
    if (uVar14 == 0) {
      iVar8 = xmlSchemaValPredefTypeNodeNoNorm(piVar10,param_4,0,param_2);
    }
    else {
      iVar8 = xmlSchemaValPredefTypeNodeNoNorm(piVar10,param_4,&local_30,param_2);
    }
  }
  else {
LAB_00091598:
    if (iVar8 != 1) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar13 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar13)(*puVar5,"Unimplemented block at %s:%d\n","xmlschemas.c",0x601e);
      goto LAB_00091828;
    }
    if (piVar10[0x16] != 0x1c) goto LAB_000915a6;
    iVar8 = FUN_0008dda8(0,param_1[9],param_2,param_4,&local_30,uVar14);
  }
joined_r0x000915bc:
  if (iVar8 == 0) {
LAB_000915c0:
    if (param_3[0xc] << 4 < 0) {
      iVar8 = FUN_0008ebfc(param_1,param_2,param_3,piVar10[0x16],param_4,local_30,0,param_6);
      if (iVar8 != 0) {
        if (iVar8 < 0) {
          FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                       "validating facets of atomic simple type");
          goto LAB_00091828;
        }
        goto LAB_00091778;
      }
    }
    goto LAB_000915c8;
  }
  if (iVar8 < 0) {
LAB_00091964:
    FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType","validating against a built-in type");
    goto LAB_00091828;
  }
LAB_00091778:
  if ((param_3[0xc] & 0x40U) == 0) {
    uVar6 = 0x720;
    uVar12 = 0x720;
    if (param_6 == 0) {
      if (pbVar15 == (byte *)0x0) {
        uVar12 = 0x720;
      }
      else {
        uVar12 = 0x720;
        (*xmlFree)(pbVar15);
      }
      goto LAB_000917b0;
    }
  }
  else {
    uVar6 = 0x721;
    uVar12 = 0x721;
    if (param_6 == 0) {
LAB_000918c0:
      if (pbVar15 == (byte *)0x0) goto LAB_000919ec;
      uVar12 = 0x721;
      (*xmlFree)(pbVar15);
      goto LAB_000917b0;
    }
  }
  FUN_0008d070(param_1,uVar6,param_2,param_4,param_3);
  if (pbVar15 != (byte *)0x0) {
LAB_000917a2:
    (*xmlFree)(pbVar15);
  }
  goto LAB_000917b0;
  while (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0) {
LAB_00091a04:
    if (uVar14 == 0) {
      iVar8 = FUN_00091508(param_1,param_2,piVar11[1],param_4,0,0,1,0);
    }
    else {
      iVar8 = FUN_00091508(param_1,param_2,piVar11[1],param_4,&local_30,0,1,0);
    }
    if (iVar8 < 1) {
      if (iVar8 != 0) {
        if (param_1 != (int *)0x0) {
          FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                       "validating members of union simple type");
        }
        goto LAB_0009183a;
      }
      if (-1 < param_3[0xc] << 4) goto LAB_000915dc;
      if (((param_8 == 0) && ((param_3[0xc] & 0x10000000U) != 0 || param_7 != 0)) &&
         (pbVar15 = (byte *)FUN_0008b784(piVar11[1],param_4), pbVar15 != (byte *)0x0)) {
        iVar8 = FUN_0008ebfc(param_1,param_2,param_3,0,pbVar15,local_30,0,param_6);
        if (iVar8 == 0) goto LAB_000915ce;
        if (iVar8 < 0) {
          if (param_1 != (int *)0x0) {
            FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                         "validating facets of union simple type");
          }
          goto LAB_0009182e;
        }
        if (param_6 != 0) {
          uVar12 = 0x722;
          FUN_0008d070(param_1,0x722,param_2,pbVar15,param_3);
          goto LAB_000917a2;
        }
        uVar12 = 0x722;
        (*xmlFree)(pbVar15);
        goto LAB_000917b0;
      }
      iVar8 = FUN_0008ebfc(param_1,param_2,param_3,0,param_4,local_30,0,param_6);
      if (iVar8 == 0) goto LAB_000915dc;
      if (iVar8 < 0) {
        if (param_1 != (int *)0x0) {
          FUN_0008dcbc(param_1,"xmlSchemaVCheckCVCSimpleType",
                       "validating facets of union simple type");
        }
        goto LAB_0009183a;
      }
      break;
    }
  }
  uVar12 = 0x722;
  if (param_6 != 0) {
    uVar12 = 0x722;
    FUN_0008d070(param_1,0x722,param_2,param_4,param_3);
  }
LAB_000917b0:
  if (local_30 == 0) {
    return uVar12;
  }
LAB_000917b8:
  xmlSchemaFreeValue();
  return uVar12;
}
