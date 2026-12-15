// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eb090
// 地址：0xeb090
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb090(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  if (*param_2 == '\0') {
    return;
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000eb20c:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar7 = DAT_00187970 + 0xfff & -DAT_00187970;
  pcVar1 = (char *)FUN_000e538c(uVar7,"InternalMmapVector",0);
  FUN_000e29fc(pcVar1,0,0);
  FUN_000e5414(0,0);
  pcVar4 = pcVar1;
  uVar8 = uVar7;
  if (uVar7 < 0x1000) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000eb20c;
    uVar8 = DAT_00187970 + 0xfff & -DAT_00187970;
    pcVar4 = (char *)FUN_000e538c(uVar8,"InternalMmapVector",0);
    FUN_000e29fc(pcVar4,pcVar1,0);
    FUN_000e5414(pcVar1,uVar7);
  }
  FUN_000e2a6c(pcVar4,0,0x1000);
  *pcVar4 = '\0';
  iVar2 = FUN_000e37b8(param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_000e5a78(param_2), iVar2 == 0)) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000eb20c;
    uVar6 = DAT_00187970 + 0xfff & -DAT_00187970;
    puVar3 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector",0);
    FUN_000e29fc(puVar3,0,0);
    FUN_000e5414(0,0);
    uVar7 = uVar6;
    puVar5 = puVar3;
    if (uVar6 < 0x1000) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000eb20c;
      uVar7 = DAT_00187970 + 0xfff & -DAT_00187970;
      puVar5 = (undefined1 *)FUN_000e538c(uVar7,"InternalMmapVector",0);
      FUN_000e29fc(puVar5,puVar3,0);
      FUN_000e5414(puVar3,uVar6);
    }
    FUN_000e2a6c(puVar5,0,0x1000);
    *puVar5 = 0;
    iVar2 = FUN_000de544(puVar5,0x1000);
    if (iVar2 != 0) {
      iVar2 = FUN_000de1d4(puVar5);
      uVar6 = iVar2 - (int)puVar5;
      if (0xffe < uVar6) {
        uVar6 = 0xfff;
      }
      FUN_000e2ca8(pcVar4,puVar5,uVar6);
      iVar2 = FUN_000e2c34(pcVar4);
      FUN_000e2ca8(pcVar4,param_2,0xfff - iVar2);
      param_2 = pcVar4;
    }
    FUN_000e5414(puVar5,uVar7);
  }
  if (DAT_00189984 != 0) {
    FUN_000e6ef0("%s: reading suppressions file at %s\n",DAT_0012f958,param_2);
  }
  iVar2 = FUN_000e11f0(param_2,&local_34,auStack_30,auStack_2c,0x4000000,0);
  if (iVar2 == 0) {
    FUN_000e6ef0("%s: failed to read suppressions file \'%s\'\n",DAT_0012f958,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  FUN_000ead60(param_1,local_34);
  FUN_000e5414(pcVar4,uVar8);
  return;
}
