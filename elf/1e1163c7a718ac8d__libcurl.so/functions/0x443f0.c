// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、strcmp、FUN_00044308、FUN_0003349c，使用字符串 "HELP"，并访问全局量 LAB_000444a4，根据条件分支处理。
// 名称：FUN_000443f0
// 地址：0x443f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000443f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  undefined1 *local_20;
  undefined4 uStack_1c;

  pcVar5 = *(char **)(*(int *)(param_1 + 0x10c) + 4);
  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x10c) + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  if (puVar6 == (undefined4 *)0x0) {
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "HELP";
    }
    else if (*pcVar5 == '\0') {
      pcVar5 = "HELP";
    }
    iVar8 = FUN_0003cdc0(param_1,iVar8 + 0x248,"%s",pcVar5);
    goto LAB_000444a4;
  }
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    if (((int)((uint)*(byte *)(iVar8 + 0x2ac) << 0x1c) < 0) &&
       (iVar1 = strcmp(pcVar5,"EXPN"), iVar1 == 0)) {
      uVar2 = *puVar6;
      pcVar3 = " SMTPUTF8";
    }
    else {
      uVar2 = *puVar6;
      pcVar3 = "";
    }
    iVar8 = FUN_0003cdc0(param_1,iVar8 + 0x248,"%s %s%s",pcVar5,uVar2,pcVar3);
    goto LAB_000444a4;
  }
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0;
  local_28 = 0;
  iVar1 = FUN_00044308(*puVar6,&local_2c);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((int)((uint)*(byte *)(iVar8 + 0x2ac) << 0x1c) < 0) {
    if ((iStack_24 == 0) && (iVar1 = FUN_0003349c(local_2c), iVar1 != 0)) {
      iVar1 = FUN_0003349c(local_20);
      if (local_20 == (undefined1 *)0x0) {
        puVar7 = &DAT_00061b48;
        puVar4 = &DAT_00061b48;
      }
      else {
        puVar7 = &DAT_0005c3f8;
        puVar4 = local_20;
      }
      if (iVar1 == 0) {
LAB_00044504:
        pcVar5 = " SMTPUTF8";
      }
      else {
        pcVar5 = "";
      }
    }
    else {
      if (local_20 == (undefined1 *)0x0) {
        puVar7 = &DAT_00061b48;
        puVar4 = &DAT_00061b48;
        goto LAB_00044504;
      }
      puVar7 = &DAT_0005c3f8;
      pcVar5 = " SMTPUTF8";
      puVar4 = local_20;
    }
  }
  else if (local_20 == (undefined1 *)0x0) {
    puVar7 = &DAT_00061b48;
    puVar4 = &DAT_00061b48;
    pcVar5 = "";
  }
  else {
    puVar7 = &DAT_0005c3f8;
    pcVar5 = "";
    puVar4 = local_20;
  }
  iVar8 = FUN_0003cdc0(param_1,iVar8 + 0x248,"VRFY %s%s%s%s",local_2c,puVar7,puVar4,pcVar5);
  (*DAT_00075874)(local_2c);
LAB_000444a4:
  if (iVar8 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 7;
  }
  return iVar8;
}
