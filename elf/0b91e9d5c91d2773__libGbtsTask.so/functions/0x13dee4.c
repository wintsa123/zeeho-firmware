// 功能：实现 CsrBtCopy：复制、移动或整理数据；调用 CsrBtFopen、CsrBtOpenDir、CsrBtCloseDir、CsrBtMkDir、CsrPmemAlloc，使用字符串 "rb"，并访问全局量 LAB_0013dfbe，根据条件分支处理。
// 名称：CsrBtCopy
// 地址：0x13dee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCopy(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrBtFopen(param_1,"rb");
  if (iVar3 == 0) {
    iVar3 = CsrBtOpenDir(param_1);
    if (iVar3 == 0) {
      iVar3 = 2;
    }
    else {
      CsrBtCloseDir();
      iVar3 = CsrBtOpenDir(param_2);
      if ((iVar3 != 0) || (iVar3 = CsrBtMkDir(param_2), iVar3 == 0)) {
        pvVar7 = (void *)CsrPmemAlloc(0x1000);
        pcVar8 = memset(pvVar7,0,0x1000);
        sVar9 = strlen(pcVar8);
        pcVar10 = stpcpy(pcVar8 + sVar9,param_1);
        pcVar10[0] = '/';
        pcVar10[1] = '\0';
        iVar11 = CsrBtOpenDir(pcVar8);
        if (iVar11 != 0) {
LAB_0013dfbe:
          do {
            puVar12 = (undefined4 *)CsrBtReadDir(iVar11);
            iVar3 = 0;
            if (puVar12 == (undefined4 *)0x0) break;
            pcVar8 = (char *)*puVar12;
            if (*pcVar8 == '.') {
              cVar1 = pcVar8[1];
              if (cVar1 == '.') {
                cVar1 = pcVar8[2];
              }
              if (cVar1 == '\0') goto LAB_0013dfbe;
            }
            pvVar7 = (void *)CsrPmemAlloc(0x1000);
            pcVar8 = memset(pvVar7,0,0x1000);
            pvVar7 = (void *)CsrPmemAlloc(0x1000);
            pcVar10 = memset(pvVar7,0,0x1000);
            sVar9 = strlen(pcVar8);
            pcVar13 = stpcpy(pcVar8 + sVar9,param_1);
            pcVar13[0] = '/';
            pcVar13[1] = '\0';
            strcpy(pcVar13 + 1,(char *)*puVar12);
            sVar9 = strlen(pcVar10);
            pcVar13 = stpcpy(pcVar10 + sVar9,param_2);
            pcVar13[0] = '/';
            pcVar13[1] = '\0';
            strcpy(pcVar13 + 1,(char *)*puVar12);
            iVar3 = CsrBtCopy(pcVar8,pcVar10);
            CsrPmemFree(pcVar8);
            CsrPmemFree(pcVar10);
          } while (iVar3 == 0);
          goto LAB_0013df5c;
        }
      }
      iVar3 = 5;
    }
  }
  else {
    CsrBtFclose();
    uVar4 = CsrBtFopen(param_1,"rb");
    uVar5 = CsrBtFopen(param_2,&DAT_00300144);
    uVar6 = CsrPmemAlloc(0x1000);
    while (iVar3 = CsrBtFread(uVar6,0x1000,1,uVar4), iVar3 != 0) {
      CsrBtFwrite(uVar6,iVar3,1,uVar5);
    }
    CsrBtFclose(uVar4);
    CsrBtFclose(uVar5);
    iVar3 = 0;
  }
LAB_0013df5c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
