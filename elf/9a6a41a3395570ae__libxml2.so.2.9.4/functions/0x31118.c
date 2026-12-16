// 功能：实现 xmlAddEncodingAlias：设置、写入或发送数据；调用 __ctype_toupper_loc、strcmp，操作全局量 LAB_00031248、DAT_000f6ea8，根据条件分支处理，包含循环遍历。
// 名称：xmlAddEncodingAlias
// 地址：0x31118
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlAddEncodingAlias(int param_1,int param_2)

{
  __int32_t _Var1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  __int32_t **pp_Var5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  __int32_t *p_Var14;
  char cStack_8d;
  char local_8c [104];

  if (param_1 == 0 || param_2 == 0) {
LAB_00031248:
    uVar10 = 0xffffffff;
  }
  else {
    pp_Var5 = __ctype_toupper_loc();
    pbVar9 = (byte *)(param_2 + -1);
    p_Var14 = *pp_Var5;
    pcVar6 = &cStack_8d;
    iVar7 = 0;
    do {
      pbVar9 = pbVar9 + 1;
      _Var1 = p_Var14[*pbVar9];
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 99);
    local_8c[iVar7] = '\0';
    if (DAT_000f6ea8 == (undefined4 *)0x0) {
      DAT_000f6ea4 = DAT_000f6ea8;
      DAT_000f6eac = 0x14;
      DAT_000f6ea8 = (undefined4 *)(*xmlMalloc)(0xa0);
      if (DAT_000f6ea8 == (undefined4 *)0x0) goto LAB_00031248;
    }
    else if (DAT_000f6eac <= (int)DAT_000f6ea4) {
      iVar7 = DAT_000f6eac << 4;
      DAT_000f6eac = DAT_000f6eac << 1;
      DAT_000f6ea8 = (undefined4 *)(*xmlRealloc)(DAT_000f6ea8,iVar7);
    }
    puVar4 = DAT_000f6ea8;
    puVar3 = DAT_000f6ea4;
    if (0 < (int)DAT_000f6ea4) {
      puVar11 = (undefined4 *)0x0;
      puVar13 = DAT_000f6ea8;
      do {
        iVar7 = strcmp((char *)puVar13[1],local_8c);
        puVar12 = (undefined4 *)((int)puVar11 + 1);
        if (iVar7 == 0) {
          (*xmlFree)(*puVar13);
          puVar3 = DAT_000f6ea8;
          uVar10 = (*xmlMemStrdup)(param_1);
          puVar3[(int)puVar11 * 2] = uVar10;
          return 0;
        }
        puVar13 = puVar13 + 2;
        puVar11 = puVar12;
      } while (puVar12 != puVar3);
    }
    uVar10 = 0;
    uVar8 = (*xmlMemStrdup)(param_1);
    pcVar2 = xmlMemStrdup;
    puVar4[(int)puVar3 * 2] = uVar8;
    puVar4 = DAT_000f6ea8;
    puVar3 = DAT_000f6ea4;
    uVar8 = (*pcVar2)(local_8c);
    DAT_000f6ea4 = (undefined4 *)((int)DAT_000f6ea4 + 1);
    puVar4[(int)puVar3 * 2 + 1] = uVar8;
  }
  return uVar10;
}
