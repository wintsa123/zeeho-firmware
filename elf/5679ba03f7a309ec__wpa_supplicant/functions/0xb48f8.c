// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN_00020a34、strstr、FUN_0001f814、FUN_000748fa，使用字符串 "Reject P2P_FIND since interface is disabled"，并访问全局量 LAB_000b491c，根据条件分支处理。
// 名称：FUN_000b48f8
// 地址：0xb48f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b48f8(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [8];
  undefined4 local_44 [8];

  iVar1 = atoi(param_2);
  if (*(int *)(param_1 + 0x1c0) == 1) {
    FUN_00020a34(param_1,3,"Reject P2P_FIND since interface is disabled");
LAB_000b491c:
    uVar2 = 0xffffffff;
  }
  else {
    pcVar3 = strstr(param_2," include_6ghz");
    pcVar4 = strstr(param_2,"type=social");
    if (pcVar4 == (char *)0x0) {
      pcVar4 = strstr(param_2,"type=progressive");
      if (pcVar4 == (char *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
    pcVar4 = strstr(param_2,"dev_id=");
    puVar10 = (undefined1 *)0x0;
    if (pcVar4 != (char *)0x0) {
      iVar5 = FUN_0001f814(pcVar4 + 7,auStack_54);
      if (iVar5 != 0) goto LAB_000b491c;
      puVar10 = auStack_54;
    }
    pcVar4 = strstr(param_2,"dev_type=");
    puVar8 = (undefined1 *)0x0;
    if (pcVar4 != (char *)0x0) {
      iVar5 = FUN_000748fa(pcVar4 + 9,auStack_4c);
      if (iVar5 < 0) goto LAB_000b491c;
      puVar8 = auStack_4c;
    }
    pcVar4 = strstr(param_2,"delay=");
    if (pcVar4 == (char *)0x0) {
      iVar5 = FUN_000508c8(param_1);
    }
    else {
      iVar5 = atoi(pcVar4 + 6);
    }
    pcVar4 = strstr(param_2,"freq=");
    if (pcVar4 == (char *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = atoi(pcVar4 + 5);
      if (iVar6 < 1) goto LAB_000b491c;
    }
    pcVar4 = strstr(param_2," seek=");
    if (pcVar4 != (char *)0x0) {
      pcVar4 = pcVar4 + 6;
    }
    uVar11 = 0;
    puVar7 = (undefined4 *)0x0;
    while( true ) {
      uVar9 = uVar11 & 0xff;
      if (pcVar4 == (char *)0x0) break;
      if (uVar11 == 7) goto LAB_000b49d4;
      local_44[uVar11] = pcVar4;
      uVar9 = uVar9 + 1 & 0xff;
      pcVar4 = strchr(pcVar4,0x20);
      puVar7 = local_44;
      if (pcVar4 == (char *)0x0) break;
      *pcVar4 = '\0';
      pcVar4 = strstr(pcVar4 + 1,"seek=");
      if (pcVar4 != (char *)0x0) {
        pcVar4 = pcVar4 + 5;
      }
      uVar11 = uVar11 + 1;
    }
    if (uVar9 == 7) {
LAB_000b49d4:
      uVar9 = 1;
      *puVar7 = 0;
    }
    uVar2 = FUN_0004e442(param_1,iVar1,uVar2,puVar8 != (undefined1 *)0x0,puVar8,puVar10,iVar5,uVar9,
                         puVar7,iVar6,pcVar3 != (char *)0x0);
  }
  return uVar2;
}
