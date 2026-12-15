// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078d70、FUN_000337a0、strcmp，使用字符串 "groups"，并访问全局量 LAB_0005f088，根据条件分支处理。
// 名称：FUN_0005f03c
// 地址：0x5f03c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f03c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *__s1;

  piVar1 = (int *)FUN_00078d70(param_2,"groups");
  if ((piVar1 == (int *)0x0) || (*piVar1 != 2)) {
    FUN_000337a0(2,"DPP: No peer groups array found");
  }
  else {
    for (iVar6 = piVar1[6]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1c)) {
      piVar1 = (int *)FUN_00078d70(iVar6,"groupId");
      if ((piVar1 == (int *)0x0) || (*piVar1 != 3)) {
        pcVar4 = "DPP: Missing peer groupId string";
LAB_0005f088:
        FUN_000337a0(2,pcVar4);
      }
      else {
        piVar2 = (int *)FUN_00078d70(iVar6,"netRole");
        if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) {
          pcVar4 = "DPP: Missing peer groups::netRole string";
          goto LAB_0005f088;
        }
        FUN_000337a0(2,"DPP: peer connector group: groupId=\'%s\' netRole=\'%s\'",piVar1[3],
                     piVar2[3]);
        __s1 = (char *)piVar1[3];
        pcVar4 = (char *)piVar2[3];
        piVar1 = (int *)FUN_00078d70(param_1,"groups");
        if ((piVar1 != (int *)0x0) && (*piVar1 == 2)) {
          for (iVar7 = piVar1[6]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x1c)) {
            piVar1 = (int *)FUN_00078d70(iVar7,"groupId");
            if ((((piVar1 != (int *)0x0) && (*piVar1 == 3)) &&
                (piVar2 = (int *)FUN_00078d70(iVar7,"netRole"), piVar2 != (int *)0x0)) &&
               (*piVar2 == 3)) {
              pcVar5 = (char *)piVar1[3];
              iVar3 = strcmp(pcVar5,"*");
              if (((iVar3 == 0) || (iVar3 = strcmp(__s1,"*"), iVar3 == 0)) ||
                 (iVar3 = strcmp(pcVar5,__s1), iVar3 == 0)) {
                if (param_3 == 0) {
                  pcVar5 = (char *)piVar2[3];
                  iVar3 = strcmp(pcVar5,"sta");
                  if ((iVar3 == 0) && (iVar3 = strcmp(pcVar4,"ap"), iVar3 == 0)) goto LAB_0005f138;
                  iVar3 = strcmp(pcVar5,"ap");
                  if (iVar3 != 0) goto LAB_0005f0e0;
                  pcVar5 = "sta";
                }
                else {
                  pcVar5 = "configurator";
                }
                iVar3 = strcmp(pcVar4,pcVar5);
                if (iVar3 == 0) {
LAB_0005f138:
                  FUN_000337a0(2,"DPP: Compatible group/netRole in own connector");
                  return 1;
                }
              }
            }
LAB_0005f0e0:
          }
        }
      }
    }
  }
  return 0;
}
