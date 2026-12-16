// 功能：实现 htmlParseDocument：解析输入并执行相应处理流程；调用 xmlInitParser、htmlDefaultSAXHandlerInit、FUN_0005ae40、xmlParserInputGrow、__xmlDefaultSAXLocator，使用字符串 "htmlParseDocument: context error "，并访问全局量 LAB_0005f89c，根据条件分支处理。
// 名称：htmlParseDocument
// 地址：0x5f814
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlParseDocument(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  __int32_t **pp_Var4;
  undefined1 *puVar5;
  __int32_t *p_Var6;
  code *pcVar7;
  char *pcVar8;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  xmlInitParser();
  htmlDefaultSAXHandlerInit();
  if ((param_1 == (int *)0x0) || (iVar2 = param_1[9], iVar2 == 0)) {
    FUN_0005ae40(param_1,1,"htmlParseDocument: context error\n",0,0);
    return 1;
  }
  param_1[8] = 1;
  param_1[0x46] = 1;
  if ((param_1[0x49] == 0) && (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
    xmlParserInputGrow(iVar2,0xfa);
  }
  if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x2c), pcVar7 != (code *)0x0)) {
    iVar2 = param_1[1];
    uVar3 = __xmlDefaultSAXLocator();
    (*pcVar7)(iVar2,uVar3);
  }
  if ((param_1[6] == 0) &&
     (puVar5 = *(undefined1 **)(param_1[9] + 0x10), 3 < *(int *)(param_1[9] + 0x14) - (int)puVar5))
  {
    if (param_1[0x2c] == 0) {
      local_14 = *puVar5;
    }
    else {
      local_14 = 0xff;
    }
    local_13 = puVar5[1];
    local_12 = puVar5[2];
    local_11 = puVar5[3];
    iVar2 = xmlDetectCharEncoding(&local_14,4);
    if (iVar2 != 0) {
      xmlSwitchEncoding(param_1,iVar2);
    }
  }
  FUN_0005b130(param_1);
  if (**(char **)(param_1[9] + 0x10) == '\0') {
    FUN_0005ae40(param_1,4,"Document is empty\n",0,0);
  }
  if (((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x30), pcVar7 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar7)(param_1[1]);
  }
  while (pcVar8 = *(char **)(param_1[9] + 0x10), *pcVar8 == '<') {
    if (pcVar8[1] == '!') {
      bVar1 = pcVar8[2];
      if ((bVar1 != 0x2d) || (pcVar8[3] != '-')) {
        pp_Var4 = __ctype_toupper_loc();
        p_Var6 = *pp_Var4;
        if ((((p_Var6[bVar1] == 0x44) &&
             ((p_Var6[(byte)pcVar8[3]] == 0x4f && (p_Var6[(byte)pcVar8[4]] == 0x43)))) &&
            (p_Var6[(byte)pcVar8[5]] == 0x54)) &&
           (((p_Var6[(byte)pcVar8[6]] == 0x59 && (p_Var6[(byte)pcVar8[7]] == 0x50)) &&
            (p_Var6[(byte)pcVar8[8]] == 0x45)))) {
          FUN_0005c87c(param_1);
        }
        break;
      }
    }
    else if (pcVar8[1] != '?') break;
    FUN_0005cbcc(param_1);
    FUN_0005cfb4(param_1);
    FUN_0005b130(param_1);
  }
  do {
    FUN_0005b130(param_1);
    pcVar8 = *(char **)(param_1[9] + 0x10);
    if (*pcVar8 != '<') {
LAB_0005f89c:
      FUN_0005ece8(param_1);
      if (**(char **)(param_1[9] + 0x10) == '\0') {
        FUN_0005adac(param_1);
      }
      if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x34), pcVar7 != (code *)0x0)) {
        (*pcVar7)(param_1[1]);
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
    if (pcVar8[1] == '!') {
      if ((pcVar8[2] != '-') || (pcVar8[3] != '-')) goto LAB_0005f89c;
    }
    else if (pcVar8[1] != '?') goto LAB_0005f89c;
    FUN_0005cbcc(param_1);
    FUN_0005cfb4(param_1);
  } while( true );
}
