// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、realloc、free、snprintf、FUN_0001faa0，使用字符串 "%s="，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c602
// 地址：0x6c602
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006c602(uint *param_1,uint *param_2,uint *param_3,char *param_4,uchar *param_5,int param_6
                 ,int param_7)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  void *__ptr;
  uint uVar4;
  uchar *puVar5;
  int iVar6;
  void *pvVar7;
  uint *puVar8;
  uint *puVar9;

  if ((((param_5 != (uchar *)0x0) && (__ptr = (void *)*param_1, __ptr != (void *)0x0)) &&
      (pvVar7 = (void *)*param_2, pvVar7 != (void *)0x0)) && (__ptr <= pvVar7)) {
    puVar8 = param_1;
    puVar9 = param_3;
    sVar1 = strlen(param_4);
    iVar6 = sVar1 + param_6 * 2 + 0x1e;
    if (param_7 != 0) {
      iVar6 = iVar6 + sVar1 + param_6 + 0x14;
    }
    if (*param_3 < (uint)((int)pvVar7 + (iVar6 - (int)__ptr))) {
      pvVar7 = realloc(__ptr,*param_3 + iVar6);
      if (pvVar7 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        return;
      }
      *param_2 = (*param_2 - *param_1) + (int)pvVar7;
      uVar4 = *param_3;
      *param_1 = (uint)pvVar7;
      *param_3 = iVar6 + uVar4;
    }
    iVar6 = *param_1 + *param_3;
    uVar4 = snprintf((char *)*param_2,iVar6 - (int)*param_2,"%s=",param_4,puVar8,__ptr,puVar9);
    if ((-1 < (int)uVar4) && (uVar4 < iVar6 - *param_2)) {
      uVar4 = *param_2 + uVar4;
      *param_2 = uVar4;
      iVar2 = FUN_0001faa0(uVar4,iVar6 - uVar4,param_5,param_6);
      uVar4 = *param_2;
      pcVar3 = (char *)(iVar2 + uVar4);
      *param_2 = (uint)pcVar3;
      uVar4 = snprintf(pcVar3,iVar6 - (int)pcVar3,"\n",uVar4,puVar8,__ptr,puVar9);
      if ((-1 < (int)uVar4) && (uVar4 < iVar6 - *param_2)) {
        pcVar3 = (char *)(*param_2 + uVar4);
        *param_2 = (uint)pcVar3;
        if (((param_7 != 0) &&
            (uVar4 = snprintf(pcVar3,iVar6 - (int)pcVar3,"%s-txt=",param_4), -1 < (int)uVar4)) &&
           (uVar4 < iVar6 - *param_2)) {
          *param_2 = uVar4 + *param_2;
          puVar5 = param_5;
          while( true ) {
            pcVar3 = (char *)*param_2;
            if (param_5 + param_6 == puVar5) break;
            uVar4 = snprintf(pcVar3,iVar6 - (int)pcVar3,"%c",*puVar5);
            if ((int)uVar4 < 0) {
              return;
            }
            if (iVar6 - *param_2 <= uVar4) {
              return;
            }
            *param_2 = uVar4 + *param_2;
            puVar5 = puVar5 + 1;
          }
          uVar4 = snprintf(pcVar3,iVar6 - (int)pcVar3,"\n");
          if ((-1 < (int)uVar4) && (uVar4 < iVar6 - *param_2)) {
            *param_2 = uVar4 + *param_2;
          }
        }
      }
    }
  }
  return;
}
