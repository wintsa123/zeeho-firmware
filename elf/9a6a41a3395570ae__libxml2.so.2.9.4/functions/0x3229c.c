// 功能：实现 xmlCharEncInput：处理相关业务逻辑；调用 xmlBufUse、xmlBufAvail、xmlBufGrow、xmlBufEnd、xmlBufContent，使用字符串 "cBreakpoint"，并访问全局量 LAB_000322fa，根据条件分支处理。
// 名称：xmlCharEncInput
// 地址：0x3229c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlCharEncInput(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint local_5c;
  char *local_58;
  char acStack_54 [49];
  undefined1 local_23;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
      (iVar8 = *(int *)(param_1 + 0x10), iVar8 == 0)) ||
     (iVar7 = *(int *)(param_1 + 0x14), iVar7 == 0)) {
    return (char *)0xffffffff;
  }
  uVar1 = xmlBufUse(iVar7);
  if (uVar1 == 0) {
    return (char *)0x0;
  }
  pcVar9 = (char *)(uVar1 << 1);
  if (0x10000 < uVar1 && param_2 == 0) {
    pcVar9 = "cBreakpoint";
    uVar1 = 0x10000;
    iVar2 = xmlBufAvail(iVar8);
    if (iVar2 != 0) goto LAB_000322fa;
LAB_00032376:
    xmlBufGrow(iVar8,pcVar9);
    local_58 = (char *)xmlBufAvail(iVar8);
    if (local_58 != (char *)0x0) {
      local_58 = local_58 + -1;
      goto LAB_00032300;
    }
  }
  else {
    iVar2 = xmlBufAvail(iVar8);
    if (iVar2 == 0) goto LAB_00032376;
LAB_000322fa:
    local_58 = (char *)(iVar2 + -1);
    if (local_58 <= pcVar9) goto LAB_00032376;
LAB_00032300:
    if ("Breakpoint" <= local_58 && param_2 == 0) {
      local_58 = "cBreakpoint";
    }
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 0xc) + 4);
  local_5c = uVar1;
  if (pcVar6 == (code *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    if (iVar2 != 0) {
      uVar3 = xmlBufEnd(iVar8);
      uVar4 = xmlBufContent(iVar7);
      pcVar9 = (char *)FUN_00030e60(iVar2,uVar3,&local_58,uVar4,&local_5c);
      xmlBufShrink(iVar7,local_5c);
      xmlBufAddLen(iVar8,local_58);
      if (pcVar9 != (char *)0xffffffff) goto joined_r0x000323c6;
      goto LAB_00032352;
    }
  }
  else {
    uVar3 = xmlBufEnd(iVar8);
    uVar4 = xmlBufContent(iVar7);
    pcVar9 = (char *)(*pcVar6)(uVar3,&local_58,uVar4,&local_5c);
    xmlBufShrink(iVar7,local_5c);
    xmlBufAddLen(iVar8,local_58);
joined_r0x000323c6:
    if (pcVar9 != (char *)0xfffffffe) {
      if (pcVar9 != (char *)0xfffffffd) goto LAB_00032354;
LAB_00032352:
      pcVar9 = (char *)0x0;
      goto LAB_00032354;
    }
  }
  pbVar5 = (byte *)xmlBufContent(iVar7);
  pcVar9 = (char *)0xfffffffe;
  snprintf(acStack_54,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar5,(uint)pbVar5[1],
           (uint)pbVar5[2],(uint)pbVar5[3]);
  local_23 = 0;
  FUN_00030df0(0x1773,"input conversion failed due to input error, bytes %s\n",acStack_54);
LAB_00032354:
  if (local_58 != (char *)0x0) {
    pcVar9 = local_58;
  }
  return pcVar9;
}
