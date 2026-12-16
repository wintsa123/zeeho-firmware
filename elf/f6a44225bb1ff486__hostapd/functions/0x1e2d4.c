// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、fopen、FUN_000337a0、FUN_00026548、fclose，使用字符串 "Could not open configuration file \'%s\' for …"，并访问全局量 PTR_s_nl80211_000a18d0，根据条件分支处理。
// 名称：FUN_0001e2d4
// 地址：0x1e2d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e31a) */

int * FUN_0001e2d4(char *param_1)

{
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char local_1020 [4096];

  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    FUN_000337a0(5,"Could not open configuration file \'%s\' for reading.",param_1);
  }
  else {
    piVar1 = (int *)FUN_00026548();
    if (piVar1 == (int *)0x0) {
      fclose(__stream);
      return (int *)0x0;
    }
    piVar1[0x17] = (int)&PTR_s_nl80211_000a18d0;
    iVar4 = 0;
    iVar7 = 0;
    piVar1[1] = *(int *)*piVar1;
    while (pcVar2 = fgets(local_1020,0x1000,__stream), pcVar2 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if (local_1020[0] != '#') {
        iVar5 = piVar1[1];
        pcVar2 = local_1020;
        do {
          pcVar3 = pcVar2;
          if (*pcVar3 == '\0') goto LAB_0001e39e;
          pcVar2 = pcVar3 + 1;
        } while (*pcVar3 != '\n');
        *pcVar3 = '\0';
LAB_0001e39e:
        if (local_1020[0] != '\0') {
          pcVar2 = strchr(local_1020,0x3d);
          if (pcVar2 == (char *)0x0) {
            FUN_000337a0(5,"Line %d: invalid line \'%s\'",iVar7,local_1020);
            iVar4 = iVar4 + 1;
          }
          else {
            *pcVar2 = '\0';
            iVar5 = FUN_0001a004(piVar1,iVar5,local_1020,pcVar2 + 1,iVar7);
            iVar4 = iVar4 + iVar5;
          }
        }
      }
    }
    fclose(__stream);
    for (uVar6 = 0; uVar6 < (uint)piVar1[2]; uVar6 = uVar6 + 1) {
      FUN_00027018(*(undefined4 *)(*piVar1 + uVar6 * 4),1);
    }
    iVar7 = FUN_00026d98(piVar1,1);
    if (iVar7 != 0) {
      iVar4 = iVar4 + 1;
    }
    if (iVar4 == 0) {
      return piVar1;
    }
    FUN_000337a0(5,"%d errors found in configuration file \'%s\'",iVar4,param_1);
    FUN_00026b8a(piVar1);
  }
  return (int *)0x0;
}
