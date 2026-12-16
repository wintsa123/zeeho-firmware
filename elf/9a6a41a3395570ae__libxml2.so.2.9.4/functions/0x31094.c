// 功能：实现 xmlGetEncodingAlias：查询、读取或获取所需数据；调用 __ctype_toupper_loc、strcmp，操作全局量 DAT_000f6ea8、DAT_000f6ea4，根据条件分支处理，包含循环遍历。
// 名称：xmlGetEncodingAlias
// 地址：0x31094
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetEncodingAlias(int param_1)

{
  __int32_t _Var1;
  int iVar2;
  __int32_t **pp_Var3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  __int32_t *p_Var9;
  char cStack_7d;
  char local_7c [104];

  puVar8 = DAT_000f6ea8;
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_000f6ea8 != (undefined4 *)0x0) {
    pp_Var3 = __ctype_toupper_loc();
    iVar2 = DAT_000f6ea4;
    pcVar6 = &cStack_7d;
    iVar7 = 0;
    p_Var9 = *pp_Var3;
    pbVar4 = (byte *)(param_1 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      _Var1 = p_Var9[*pbVar4];
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (char)_Var1;
      if ((char)_Var1 == '\0') break;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 99);
    local_7c[iVar7] = '\0';
    if (0 < DAT_000f6ea4) {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        iVar5 = strcmp((char *)puVar8[1],local_7c);
        if (iVar5 == 0) {
          return *puVar8;
        }
        puVar8 = puVar8 + 2;
      } while (iVar7 != iVar2);
    }
  }
  return 0;
}
