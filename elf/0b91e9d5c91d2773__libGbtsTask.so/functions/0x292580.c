// 功能：实现 CsrDirFindFirst：查询、读取或获取所需数据；调用 CsrStrDup、strrchr、CsrPmemAlloc、strlen、strncpy，操作全局量 LAB_00292624、LAB_00292660，根据条件分支处理。
// 名称：CsrDirFindFirst
// 地址：0x292580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirFindFirst(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  size_t sVar6;
  DIR *pDVar7;
  int iVar8;
  size_t sVar9;

  iVar1 = __stack_chk_guard;
  __s = (char *)CsrStrDup();
  pcVar2 = strrchr(__s,0x2f);
  if (pcVar2 == (char *)0x0) {
    uVar3 = CsrStrDup(__s);
    pcVar2 = ".";
  }
  else {
    *pcVar2 = '\0';
    uVar3 = CsrStrDup(pcVar2 + 1);
    pcVar2 = __s;
  }
  puVar4 = (undefined4 *)CsrPmemAlloc(0xc);
  puVar4[2] = uVar3;
  if (*pcVar2 == '/') {
    sVar6 = strlen(pcVar2);
    sVar6 = sVar6 + 5;
    pcVar5 = (char *)CsrPmemAlloc(sVar6);
    puVar4[1] = pcVar5;
    strncpy(pcVar5,pcVar2,sVar6);
    pcVar2 = (char *)puVar4[1];
    sVar9 = strlen(pcVar2);
    strncat(pcVar2,"/",sVar6 - sVar9);
LAB_00292624:
    CsrPmemFree(__s);
    pDVar7 = opendir((char *)puVar4[1]);
    *puVar4 = pDVar7;
    if (pDVar7 != (DIR *)0x0) {
      iVar8 = FUN_00291e60(puVar4,param_2);
      if (iVar8 == 1) goto LAB_00292660;
      if ((DIR *)*puVar4 != (DIR *)0x0) {
        closedir((DIR *)*puVar4);
      }
    }
  }
  else {
    pcVar5 = (char *)CsrPmemAlloc(0x1000);
    puVar4[1] = pcVar5;
    pcVar5 = getcwd(pcVar5,0x1000);
    if (pcVar5 != (char *)0x0) {
      pcVar5 = (char *)puVar4[1];
      sVar6 = strlen(pcVar5);
      strncat(pcVar5,"/",0xfff - sVar6);
      pcVar5 = (char *)puVar4[1];
      sVar6 = strlen(pcVar5);
      strncat(pcVar5,pcVar2,0xfff - sVar6);
      pcVar2 = (char *)puVar4[1];
      sVar6 = strlen(pcVar2);
      strncat(pcVar2,"/",0xfff - sVar6);
      goto LAB_00292624;
    }
  }
  CsrPmemFree(puVar4[1]);
  CsrPmemFree(puVar4[2]);
  CsrPmemFree(puVar4);
  puVar4 = (undefined4 *)0x0;
LAB_00292660:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
