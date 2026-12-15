// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN_0007494c、snprintf、FUN_000204c8、FUN_00074788，使用字符串 "group="，并访问全局量 LAB_0004c880，根据条件分支处理。
// 名称：FUN_0004c7a8
// 地址：0x4c7a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004c7a8(undefined4 *param_1,undefined1 *param_2,int param_3,byte *param_4,
                 undefined8 *param_5,char *param_6,ushort param_7,byte param_8,byte param_9,
                 int param_10,int param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  char *param14;
  undefined4 uVar16;
  char *param15;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 local_178;
  undefined8 local_174;
  undefined1 auStack_16c [24];
  char acStack_154 [299];
  undefined1 local_29;

  local_178 = 0;
  if (param_10 == 0) {
    iVar18 = 0;
  }
  else {
    for (iVar18 = *(int *)*param_1; iVar18 != 0; iVar18 = *(int *)(iVar18 + 0x18)) {
      iVar15 = *(int *)(iVar18 + 0xf4);
      if (((iVar15 != 0) && (*(int *)(iVar15 + 0x230) == 3)) &&
         (param_11 - 6U == *(size_t *)(iVar15 + 0x14))) {
        iVar15 = memcmp((void *)(param_10 + 6),*(void **)(iVar15 + 0x10),param_11 - 6U);
        if (iVar15 == 0) break;
      }
    }
  }
  if (param_5 == (undefined8 *)0x0) {
    param_5 = &local_174;
    local_174 = 0;
  }
  bVar7 = param_4[1];
  bVar8 = *param_4;
  bVar9 = param_4[3];
  bVar10 = param_4[2];
  bVar11 = param_4[4];
  bVar12 = param_4[5];
  pcVar13 = (char *)FUN_0007494c(param_5,auStack_16c,0x15);
  if (iVar18 == 0) {
    param14 = "";
    param15 = "";
  }
  else {
    param14 = " group=";
    param15 = (char *)(iVar18 + 0x50);
  }
  uVar14 = snprintf(acStack_154,300,
                    " p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x pri_dev_type=%s name=\'%s\' config_methods=0x%x dev_capab=0x%x group_capab=0x%x%s%s"
                    ,(uint)bVar8,(uint)bVar7,(uint)bVar10,(uint)bVar9,(uint)bVar11,(uint)bVar12,
                    pcVar13,param_6,(uint)param_7,(uint)param_8,(uint)param_9,param14,param15);
  if (299 < uVar14) {
    FUN_000204c8(2,"P2P: PD Request event truncated");
  }
  local_29 = 0;
  if (param_3 << 0x1c < 0) {
    iVar18 = FUN_00074788(&local_178);
    if (iVar18 < 0) {
      FUN_000204c8(2,"P2P: Could not generate PIN");
      uVar17 = 4;
      uVar16 = 0;
      param_3 = 0;
      uVar19 = 0;
      goto LAB_0004c880;
    }
    FUN_00020b58(param_1,3,"P2P-PROV-DISC-SHOW-PIN %02x:%02x:%02x:%02x:%02x:%02x %08d%s",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],local_178,acStack_154);
  }
  else {
    if (param_3 << 0x17 < 0) {
      uVar1 = param_2[5];
      pcVar13 = "P2P-PROV-DISC-ENTER-PIN %02x:%02x:%02x:%02x:%02x:%02x%s";
      uVar2 = param_2[4];
      uVar3 = param_2[3];
      uVar4 = param_2[2];
      uVar5 = param_2[1];
      uVar6 = *param_2;
    }
    else {
      if (-1 < param_3 << 0x18) goto LAB_0004c8e2;
      uVar1 = param_2[5];
      pcVar13 = "P2P-PROV-DISC-PBC-REQ %02x:%02x:%02x:%02x:%02x:%02x%s";
      uVar2 = param_2[4];
      uVar3 = param_2[3];
      uVar4 = param_2[2];
      uVar5 = param_2[1];
      uVar6 = *param_2;
    }
    FUN_00020b58(param_1,3,pcVar13,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,acStack_154);
  }
LAB_0004c8e2:
  uVar16 = 1;
  uVar17 = 0;
  uVar19 = local_178;
LAB_0004c880:
  FUN_0001e1ce(param_1,param_2,uVar16,uVar17,param_3,uVar19);
  return;
}
