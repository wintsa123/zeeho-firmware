// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007925c、FUN_00076430、FUN_000791c8、FUN_00075e26、FUN_000854a8，使用字符串 "Only global element declarations can have a s…"，并访问全局量 LAB_00085578，根据条件分支处理。
// 名称：FUN_0008550a
// 地址：0x8550a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008550a(int *param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  char *pcVar14;
  int local_34;
  int local_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_1[0xc] & 0x40000U) != 0) {
    return;
  }
  piVar11 = (int *)param_1[0x14];
  piVar10 = (int *)param_1[7];
  param_1[0xc] = param_1[0xc] | 0x40000;
  iVar12 = 0;
  if (piVar11 != (int *)0x0) {
    FUN_0008550a(piVar11);
    if (-1 < param_1[0xc] << 0x1e) {
      FUN_0007925c(param_2,0xbe6,param_1,0,
                   "Only global element declarations can have a substitution group affiliation",0);
      iVar12 = 0xbe6;
    }
    if (param_1 == piVar11) {
      piVar2 = param_1;
LAB_00085578:
      local_30 = 0;
      local_2c[0] = 0;
      uVar3 = FUN_00076430(&local_30,piVar2);
      uVar4 = FUN_00076430(local_2c,piVar11);
      FUN_000791c8(param_2,0xbe9,piVar2,0,
                   "The element declaration \'%s\' defines a circular substitution group to element declaration \'%s\'"
                   ,uVar3,uVar4,0);
      if (local_30 != 0) {
        (*xmlFree)();
        local_30 = 0;
      }
      if (local_2c[0] != 0) {
        (*xmlFree)();
      }
      iVar12 = 0xbe9;
    }
    else if (piVar11[0x14] != 0) {
      piVar2 = (int *)FUN_00075e26(piVar11,piVar11);
      if (piVar2 != (int *)0x0) goto LAB_00085578;
    }
    if (piVar10 != *(int **)(param_1[0x14] + 0x1c)) {
      uVar7 = 0;
      if ((piVar11[0xc] & 0x8000U) != 0) {
        uVar7 = 2;
      }
      if (piVar11[0xc] << 0xf < 0) {
        uVar7 = uVar7 | 1;
      }
      iVar5 = FUN_000854a8(param_2,piVar10,piVar11[7],uVar7);
      if (iVar5 != 0) {
        local_34 = 0;
        local_30 = 0;
        local_2c[0] = 0;
        uVar3 = FUN_00076430(&local_34,piVar10);
        uVar4 = FUN_00076430(&local_30,piVar11);
        uVar6 = FUN_00076430(local_2c,piVar11[7]);
        FUN_000791c8(param_2,0xbe7,param_1,0,
                     "The type definition \'%s\' was either rejected by the substitution group affiliation \'%s\', or not validly derived from its type definition \'%s\'"
                     ,uVar3,uVar4,uVar6);
        if (local_34 != 0) {
          (*xmlFree)();
          local_34 = 0;
        }
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        iVar12 = 0xbe7;
      }
    }
  }
  if (param_1[0x13] == 0) goto LAB_00085678;
  iVar5 = *piVar10;
  if (iVar5 == 4) {
LAB_0008569a:
    uVar13 = FUN_00077fbe(piVar10);
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != 0) goto LAB_000856be;
LAB_000856a2:
    if ((iVar5 == 5) || (piVar10[0x16] == 0x2d)) goto LAB_000856ac;
  }
  else {
    if (iVar5 != 1) goto LAB_000856a2;
    if (piVar10[0x16] != 0x2d) goto LAB_0008569a;
LAB_000856ac:
    if (((piVar10[0xd] & 0xfffffffdU) == 4) && (iVar5 = FUN_00077fbe(piVar10[0x1a]), iVar5 != 0)) {
LAB_000856be:
      uVar3 = 0xbe8;
      iVar12 = 0;
      pcVar14 =
      "The type definition (or type definition\'s content type) is or is derived from ID; value constraints are not allowed in conjunction with such a type definition"
      ;
      piVar10 = param_1;
      goto LAB_000856ce;
    }
  }
  uVar3 = 0;
  if (param_1[9] != 0) {
    if (param_1[0xc] << 0x1c < 0) {
      pcVar14 = "fixed";
    }
    else {
      pcVar14 = "default";
    }
    uVar3 = xmlHasProp(param_1[9],pcVar14);
  }
  iVar5 = *piVar10;
  iVar9 = param_1[0x13];
  if (((iVar5 == 5) || (piVar10[0x16] == 0x2d)) && ((piVar10[0xd] & 0xfffffffdU) != 4)) {
    if (piVar10[0xd] == 3) {
      uVar13 = FUN_00076d20(piVar10[7]);
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) goto LAB_00085730;
    }
    uVar3 = 0xbf3;
    pcVar14 =
    "For a string to be a valid default, the type definition must be a simple type or a complex type with mixed content and a particle emptiable"
    ;
    iVar12 = piVar10[9];
LAB_000856ce:
    FUN_0007925c(param_2,uVar3,piVar10,iVar12,pcVar14,0);
    return;
  }
LAB_00085730:
  if ((iVar5 != 4) && ((iVar5 != 1 || (piVar10[0x16] == 0x2d)))) {
    if ((piVar10[0xd] & 0xfffffffdU) != 4) goto LAB_00085678;
    piVar10 = (int *)piVar10[0x1a];
  }
  iVar5 = FUN_0007be16(param_2,uVar3,piVar10,iVar9,param_1 + 0x18,1,1,0);
  if (iVar5 < 0) {
    FUN_00079a40(param_2,"xmlSchemaParseCheckCOSValidDefault",
                 "calling xmlSchemaVCheckCVCSimpleType()");
    FUN_00079a40(param_2,"xmlSchemaElemCheckValConstr",
                 "failed to validate the value constraint of an element declaration");
    return;
  }
  if (iVar5 != 0) {
    return;
  }
LAB_00085678:
  if (iVar12 != 0) {
    return;
  }
  iVar12 = param_1[0x14];
  if (iVar12 == 0) {
    return;
  }
  if (param_1[0xc] << 0x1b < 0) {
    return;
  }
  do {
    uVar7 = *(uint *)(iVar12 + 0x30);
    if ((uVar7 & 0x2000) == 0) {
      piVar11 = *(int **)(iVar12 + 0x1c);
      piVar10 = (int *)param_1[7];
      if (piVar11 != piVar10) {
        uVar8 = 0;
        if ((uVar7 & 0x1000) != 0) {
          uVar8 = 0x80000;
        }
        if ((int)(uVar7 << 0x14) < 0) {
          uVar8 = uVar8 | 0x40000;
        }
        uVar7 = 0;
        piVar2 = piVar10;
        while ((piVar2 != (int *)0x0 && (piVar11 != piVar2))) {
          puVar1 = (uint *)(piVar2 + 0xc);
          if (((*puVar1 & 2) != 0) && ((uVar7 & 0x80000) == 0)) {
            uVar7 = uVar7 | 0x40000;
          }
          piVar2 = (int *)piVar2[0x10];
          if ((*puVar1 & 4) != 0) {
            uVar7 = uVar7 | 0x80000;
          }
        }
        for (piVar10 = (int *)piVar10[0x10];
            (piVar10 != (int *)0x0 && ((*piVar10 == 5 || (piVar10[0x16] == 0x2d))));
            piVar10 = (int *)piVar10[0x10]) {
          if ((piVar10[0xc] & 0x40000U) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          if (piVar10[0xc] << 0xc < 0) {
            uVar8 = uVar8 | 0x80000;
          }
          if (piVar11 == piVar10) break;
        }
        if ((uVar8 != 0) &&
           ((((int)(uVar8 << 0xd) < 0 && ((int)(uVar7 << 0xd) < 0)) ||
            (((int)(uVar8 << 0xc) < 0 && ((int)(uVar7 << 0xc) < 0)))))) goto LAB_00085850;
      }
      if (param_2 != 0) {
        iVar5 = *(int *)(*(int *)(param_2 + 0x1c) + 0x18);
        if ((iVar5 == 0) ||
           (piVar10 = (int *)xmlHashLookup2(iVar5,*(undefined4 *)(iVar12 + 8),
                                            *(undefined4 *)(iVar12 + 0x34)), piVar10 == (int *)0x0))
        {
          iVar5 = *(int *)(param_2 + 0x1c);
          if (*(int *)(iVar5 + 0x18) == 0) {
            uVar3 = xmlHashCreateDict(10,*(undefined4 *)(param_2 + 0x50));
            iVar9 = *(int *)(param_2 + 0x1c);
            *(undefined4 *)(iVar5 + 0x18) = uVar3;
            if (*(int *)(iVar9 + 0x18) == 0) goto LAB_00085844;
          }
          piVar10 = (int *)(*xmlMalloc)(8);
          if (piVar10 == (int *)0x0) {
            FUN_0007612c(0,"allocating a substitution group container",0);
          }
          else {
            *piVar10 = iVar12;
            piVar10[1] = 0;
            iVar5 = FUN_0007707a();
            piVar10[1] = iVar5;
            if (iVar5 != 0) {
              iVar5 = xmlHashAddEntry2(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18),
                                       *(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0x34),
                                       piVar10);
              if (iVar5 == 0) goto LAB_0008588e;
              FUN_00079a40(param_2,"xmlSchemaSubstGroupAdd",
                           "failed to add a new substitution container");
            }
            FUN_00075c6e(piVar10);
          }
        }
        else {
LAB_0008588e:
          FUN_00076148(piVar10[1],param_1);
        }
      }
LAB_00085844:
      if (-1 < (int)(*(uint *)(iVar12 + 0x30) << 0xe)) {
        *(uint *)(iVar12 + 0x30) = *(uint *)(iVar12 + 0x30) | 0x20000;
      }
    }
LAB_00085850:
    iVar12 = *(int *)(iVar12 + 0x50);
    if (iVar12 == 0) {
      return;
    }
  } while( true );
}
