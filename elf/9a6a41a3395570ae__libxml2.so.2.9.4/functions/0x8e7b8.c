// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008acc8、xmlStrcat、FUN_0008a2a4、FUN_0008b738、FUN_0008b11c，使用字符串 "facet \'"，并访问全局量 DAT_000c6c88，根据条件分支处理。
// 名称：FUN_0008e7b8
// 地址：0x8e7b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008e7b8(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int *param_6,uint *param_7)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *extraout_r1;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 local_64;
  char acStack_60 [28];
  int local_44 [8];

  local_64 = 0;
  if (param_3 == 0) {
    if ((*param_1 == 2) && ((int *)param_1[0x1b] != (int *)0x0)) {
      iVar11 = *(int *)param_1[0x1b];
    }
    else {
      iVar11 = -1;
    }
  }
  else {
    iVar11 = *(int *)(param_3 + 4);
  }
  FUN_0008acc8(&local_64,param_1,param_3);
  if (param_2 == 0x730) {
    local_64 = xmlStrcat(local_64,&DAT_000c6c88);
    uVar2 = xmlStrcat(local_64,"facet \'");
    local_64 = uVar2;
    uVar3 = FUN_0008a2a4(0x3ef);
    local_64 = xmlStrcat(uVar2,uVar3);
    local_64 = xmlStrcat(local_64,&DAT_000d3ba0);
LAB_0008e920:
    iVar11 = 0;
    uVar2 = xmlStrcat(local_64,"The value \'%s\' is not an element of the set {%s}.\n");
    local_44[0] = 0;
    local_64 = uVar2;
    do {
      piVar8 = (int *)param_6[0x10];
      uVar3 = FUN_0008b738(piVar8);
      piVar9 = (int *)param_6[0x11];
      if (piVar9 != (int *)0x0) {
        bVar1 = false;
        do {
          while (*piVar9 == 0x3ef) {
            iVar4 = FUN_0008b11c(piVar9[8],uVar3,local_44);
            puVar6 = &DAT_000d3d08;
            if (iVar4 == -1) {
              if (param_1 != (int *)0x0) {
                FUN_0008dcbc(param_1,"xmlSchemaFormatFacetEnumSet",
                             "compute the canonical lexical representation");
                puVar6 = extraout_r1;
              }
              if (iVar11 != 0) {
                (*xmlFree)(iVar11,puVar6);
              }
              FUN_0008aec8(param_1,2,param_2,param_3,0,uVar2,param_4,0,0,0);
              goto LAB_0008e8bc;
            }
            if (iVar11 == 0) {
              uVar5 = xmlStrdup("\'");
            }
            else {
              uVar5 = xmlStrcat(iVar11);
            }
            uVar5 = xmlStrcat(uVar5,local_44[0]);
            iVar11 = xmlStrcat(uVar5,"\'");
            if (local_44[0] != 0) {
              (*xmlFree)(local_44[0]);
              local_44[0] = 0;
            }
            piVar9 = (int *)piVar9[1];
            bVar1 = true;
            if (piVar9 == (int *)0x0) goto LAB_0008e984;
          }
          piVar9 = (int *)piVar9[1];
        } while (piVar9 != (int *)0x0);
        if (bVar1) goto LAB_0008e984;
        piVar8 = (int *)param_6[0x10];
      }
      if ((piVar8 == (int *)0x0) || (param_6 = piVar8, *piVar8 == 1)) goto LAB_0008e984;
    } while( true );
  }
  uVar10 = *param_7;
  local_64 = xmlStrcat(local_64,&DAT_000c6c88);
  uVar2 = xmlStrcat(local_64,"facet \'");
  local_64 = uVar2;
  uVar3 = FUN_0008a2a4(uVar10);
  local_64 = xmlStrcat(uVar2,uVar3);
  local_64 = xmlStrcat(local_64,&DAT_000d3ba0);
  if (((uVar10 & 0xfffffffd) == 0x3f1) || (uVar10 == 0x3f2)) {
    if (iVar11 == 2) {
      local_64 = xmlStrcat(local_64,"The value \'%s\' has a length of \'%s\'; ");
    }
    else {
      local_64 = xmlStrcat(local_64,"The value has a length of \'%s\'; ");
    }
    uVar2 = xmlSchemaGetFacetValueAsULong(param_7);
    snprintf(acStack_60,0x18,"%lu",uVar2);
    snprintf((char *)local_44,0x18,"%lu",param_5);
    if (uVar10 == 0x3f1) {
      local_64 = xmlStrcat(local_64,"this differs from the allowed length of \'%s\'.\n");
    }
    else if (uVar10 == 0x3f2) {
      local_64 = xmlStrcat(local_64,"this exceeds the allowed maximum length of \'%s\'.\n");
    }
    else if ((uVar10 & 0xfffffffd) == 0x3f1) {
      local_64 = xmlStrcat(local_64,"this underruns the allowed minimum length of \'%s\'.\n");
    }
    if (iVar11 == 2) {
      FUN_0008aec8(param_1,2,param_2,param_3,0,local_64,param_4,local_44,acStack_60,0);
    }
    else {
      FUN_0008aec8(param_1,2,param_2,param_3,0,local_64,local_44,acStack_60,0,0);
    }
    goto LAB_0008e8bc;
  }
  if (uVar10 == 0x3ef) goto LAB_0008e920;
  if (uVar10 == 0x3ee) {
    pcVar7 = "The value \'%s\' is not accepted by the pattern \'%s\'.\n";
LAB_0008eb08:
    local_64 = xmlStrcat(local_64,pcVar7);
    uVar10 = param_7[2];
  }
  else {
    if (uVar10 == 1000) {
      pcVar7 = "The value \'%s\' is less than the minimum value allowed (\'%s\').\n";
      goto LAB_0008eb08;
    }
    if (uVar10 == 0x3ea) {
      pcVar7 = "The value \'%s\' is greater than the maximum value allowed (\'%s\').\n";
      goto LAB_0008eb08;
    }
    if (uVar10 == 0x3e9) {
      pcVar7 = "The value \'%s\' must be greater than \'%s\'.\n";
      goto LAB_0008eb08;
    }
    if (uVar10 == 0x3eb) {
      pcVar7 = "The value \'%s\' must be less than \'%s\'.\n";
      goto LAB_0008eb08;
    }
    if (uVar10 == 0x3ec) {
      pcVar7 = "The value \'%s\' has more digits than are allowed (\'%s\').\n";
      goto LAB_0008eb08;
    }
    if (uVar10 == 0x3ed) {
      pcVar7 = "The value \'%s\' has more fractional digits than are allowed (\'%s\').\n";
      goto LAB_0008eb08;
    }
    if (iVar11 == 2) {
      local_64 = xmlStrcat(local_64,"The value \'%s\' is not facet-valid.\n");
      uVar10 = 0;
    }
    else {
      local_64 = xmlStrcat(local_64,"The value is not facet-valid.\n");
      uVar10 = 0;
      param_4 = 0;
    }
  }
  FUN_0008aec8(param_1,2,param_2,param_3,0,local_64,param_4,uVar10,0,0);
LAB_0008e8bc:
  (*xmlFree)(local_64);
  return;
LAB_0008e984:
  FUN_0008aec8(param_1,2,param_2,param_3,0,uVar2,param_4,iVar11,0,0);
  if (iVar11 != 0) {
    (*xmlFree)(iVar11);
  }
  goto LAB_0008e8bc;
}
