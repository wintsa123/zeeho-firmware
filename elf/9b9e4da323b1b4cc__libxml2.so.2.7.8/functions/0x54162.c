// 功能：实现 htmlParseDocument：解析输入并执行相应处理流程；调用 xmlInitParser、htmlDefaultSAXHandlerInit、FUN_00050c10、xmlParserInputGrow、__xmlDefaultSAXLocator，使用字符串 "htmlParseDocument: context error "，并访问全局量 LAB_00054286，根据条件分支处理。
// 名称：htmlParseDocument
// 地址：0x54162
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlParseDocument(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  __int32_t **pp_Var4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  __int32_t *p_Var8;
  code *pcVar9;
  char *pcVar10;
  bool bVar11;
  int *piVar12;
  undefined4 local_14;

  piVar12 = param_1;
  local_14 = param_4;
  xmlInitParser();
  htmlDefaultSAXHandlerInit();
  if ((param_1 == (int *)0x0) || (iVar2 = param_1[9], iVar2 == 0)) {
    FUN_00050c10(param_1,1,"htmlParseDocument: context error\n",0,0);
    return 1;
  }
  param_1[8] = 1;
  param_1[0x46] = 1;
  if (param_1[0x49] == 0) {
    iVar6 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10);
    if (iVar6 < 0xfa) {
      xmlParserInputGrow(iVar2,0xfa,*(int *)(iVar2 + 0x10),iVar6,piVar12,param_2,param_3);
    }
  }
  if ((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x2c), pcVar9 != (code *)0x0)) {
    iVar2 = param_1[1];
    uVar3 = __xmlDefaultSAXLocator();
    (*pcVar9)(iVar2,uVar3);
  }
  if ((param_1[6] == 0) &&
     (puVar7 = *(undefined1 **)(param_1[9] + 0x10), 3 < *(int *)(param_1[9] + 0x14) - (int)puVar7))
  {
    if (param_1[0x2c] == 0) {
      uVar5 = *puVar7;
    }
    else {
      uVar5 = 0xff;
    }
    local_14 = CONCAT13(puVar7[3],CONCAT12(puVar7[2],CONCAT11(puVar7[1],uVar5)));
    iVar2 = xmlDetectCharEncoding(&local_14,4);
    if (iVar2 != 0) {
      xmlSwitchEncoding(param_1,iVar2);
    }
  }
  FUN_00050e52(param_1);
  if (**(char **)(param_1[9] + 0x10) == '\0') {
    FUN_00050c10(param_1,4,"Document is empty\n",0,0);
  }
  if (((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x30), pcVar9 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar9)(param_1[1]);
  }
  while (pcVar10 = *(char **)(param_1[9] + 0x10), *pcVar10 == '<') {
    if (pcVar10[1] == '!') {
      bVar1 = pcVar10[2];
      if ((bVar1 != 0x2d) || (pcVar10[3] != '-')) {
        pp_Var4 = __ctype_toupper_loc();
        p_Var8 = *pp_Var4;
        if ((((p_Var8[bVar1] == 0x44) &&
             ((p_Var8[(byte)pcVar10[3]] == 0x4f && (p_Var8[(byte)pcVar10[4]] == 0x43)))) &&
            (p_Var8[(byte)pcVar10[5]] == 0x54)) &&
           (((p_Var8[(byte)pcVar10[6]] == 0x59 && (p_Var8[(byte)pcVar10[7]] == 0x50)) &&
            (p_Var8[(byte)pcVar10[8]] == 0x45)))) {
          FUN_000519e0(param_1);
        }
        break;
      }
    }
    else if (pcVar10[1] != '?') break;
    FUN_00051e50(param_1);
    FUN_0005214c(param_1);
    FUN_00050e52(param_1);
  }
  do {
    FUN_00050e52(param_1);
    pcVar10 = *(char **)(param_1[9] + 0x10);
    if (*pcVar10 != '<') {
LAB_00054286:
      FUN_0005398c(param_1);
      if (**(char **)(param_1[9] + 0x10) == '\0') {
        FUN_000509aa(param_1);
      }
      if ((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x34), pcVar9 != (code *)0x0)) {
        (*pcVar9)(param_1[1]);
      }
      if (((-1 < param_1[0x5a] << 0x1d) && (param_1[2] != 0)) &&
         (iVar2 = xmlGetIntSubset(), iVar2 == 0)) {
        iVar2 = param_1[2];
        uVar3 = xmlCreateIntSubset(iVar2,"html","-//W3C//DTD HTML 4.0 Transitional//EN",
                                   "http://www.w3.org/TR/REC-html40/loose.dtd");
        *(undefined4 *)(iVar2 + 0x2c) = uVar3;
      }
      return -(uint)(param_1[3] == 0);
    }
    if (pcVar10[1] == '!') {
      if (pcVar10[2] != '-') goto LAB_00054286;
      bVar11 = pcVar10[3] == '-';
    }
    else {
      bVar11 = pcVar10[1] == '?';
    }
    if (!bVar11) goto LAB_00054286;
    FUN_00051e50(param_1);
    FUN_0005214c(param_1);
  } while( true );
}
