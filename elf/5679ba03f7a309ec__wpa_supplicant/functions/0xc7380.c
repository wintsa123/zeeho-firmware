// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c682c、FUN_000252ba、FUN_000204c8、FUN_00024f92、FUN_00020060，使用字符串 "(maintain_addr)"，并访问全局量 LAB_000c7416，根据条件分支处理。
// 名称：FUN_000c7380
// 地址：0xc7380
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c7380(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int local_30;
  int local_2c;

  if (*(uint *)(param_6 + 4) < 3) {
    return -1;
  }
  iVar2 = FUN_000c682c();
  if (iVar2 < 0) {
    return -1;
  }
  __ptr = (int *)FUN_000252ba(0x44);
  if (__ptr == (int *)0x0) {
    return -1;
  }
  __ptr[2] = (int)param_1;
  bVar1 = *(byte *)(__ptr + 5) & 0xef | (param_5 != 0) << 4;
  *(byte *)(__ptr + 5) = bVar1;
  iVar8 = *param_1;
  uVar10 = *(uint *)(iVar8 + 0x2e4);
  iVar3 = *(int *)(*(int *)(iVar8 + 0xcc) + 0x324);
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    pcVar7 = "";
    pcVar5 = " (maintain_addr)";
    if (iVar3 == 0) {
      pcVar7 = " (no gas_rand_mac_adr set)";
    }
LAB_000c7416:
    if (*(int *)(iVar8 + 0xfc) == 0) {
LAB_000c7402:
      uVar10 = uVar10 >> 0xe;
    }
    else {
      uVar10 = uVar10 >> 0xf;
    }
    pcVar4 = " (no driver rand capa";
    if (((uVar10 ^ 1) & 1) == 0) {
      pcVar4 = "";
    }
    FUN_000204c8(2,"GAS: Use own MAC address as the transmitter address%s%s%s",pcVar5,pcVar7,pcVar4)
    ;
    __ptr[0xf] = *(int *)(iVar8 + 0x44);
    uVar6 = *(undefined2 *)(iVar8 + 0x48);
  }
  else {
    if (iVar3 == 0) {
      pcVar5 = "";
      pcVar7 = " (no gas_rand_mac_adr set)";
      goto LAB_000c7416;
    }
    if (*(int *)(iVar8 + 0xfc) == 0) {
      if ((uVar10 & 0x4000) != 0) goto LAB_000c74e0;
      pcVar5 = "";
      pcVar7 = "";
      goto LAB_000c7402;
    }
    if ((uVar10 & 0x8000) == 0) {
      pcVar5 = "";
      pcVar7 = "";
      goto LAB_000c7416;
    }
LAB_000c74e0:
    FUN_00024f92(&local_30);
    iVar3 = *(int *)(*(int *)(iVar8 + 0xcc) + 0x324);
    if ((iVar3 != param_1[7]) || (param_1[5] == 0)) {
LAB_000c7554:
      piVar9 = param_1 + 8;
      if ((iVar3 == 1) && (iVar3 = FUN_00020060(piVar9), iVar3 < 0)) {
        pcVar5 = "GAS: Failed to get random address";
LAB_000c7568:
        FUN_000204c8(5,pcVar5);
        free(__ptr);
        return -1;
      }
      if ((*(int *)(*(int *)(iVar8 + 0xcc) + 0x324) == 2) &&
         (iVar3 = FUN_00020084(piVar9), iVar3 < 0)) {
        pcVar5 = "GAS: Failed to get random address with same OUI";
        goto LAB_000c7568;
      }
      FUN_000204c8(2,"GAS: Use a new random transmitter address %02x:%02x:%02x:%02x:%02x:%02x",
                   (char)param_1[8],*(undefined1 *)((int)param_1 + 0x21),
                   *(undefined1 *)((int)param_1 + 0x22),*(undefined1 *)((int)param_1 + 0x23),
                   (char)param_1[9],*(undefined1 *)((int)param_1 + 0x25));
      __ptr[0xf] = *piVar9;
      *(short *)(__ptr + 0x10) = (short)param_1[9];
      FUN_00024f92(param_1 + 5);
      param_1[7] = *(int *)(*(int *)(iVar8 + 0xcc) + 0x324);
      goto LAB_000c7448;
    }
    iVar11 = *(int *)(*(int *)(iVar8 + 0xcc) + 800);
    local_30 = local_30 - param_1[5];
    pcVar5 = (char *)(local_2c - param_1[6]);
    if ((int)pcVar5 < 0) {
      local_30 = local_30 + -1;
      pcVar5 = "s.tmp" + (int)(pcVar5 + 1);
    }
    if ((iVar11 < local_30) || ((iVar11 == local_30 && (0 < (int)pcVar5)))) goto LAB_000c7554;
    FUN_000204c8(2,
                 "GAS: Use the previously selected random transmitter address %02x:%02x:%02x:%02x:%02x:%02x"
                 ,(char)param_1[8],*(undefined1 *)((int)param_1 + 0x21),
                 *(undefined1 *)((int)param_1 + 0x22),*(undefined1 *)((int)param_1 + 0x23),
                 (char)param_1[9],*(undefined1 *)((int)param_1 + 0x25));
    __ptr[0xf] = param_1[8];
    uVar6 = (undefined2)param_1[9];
  }
  *(undefined2 *)(__ptr + 0x10) = uVar6;
LAB_000c7448:
  __ptr[3] = *param_2;
  iVar3 = param_2[1];
  *(char *)((int)__ptr + 0x12) = (char)iVar2;
  __ptr[6] = param_3;
  *(short *)(__ptr + 4) = (short)iVar3;
  *(byte *)(__ptr + 5) = *(byte *)(__ptr + 5) & 0xf7 | (param_4 != 0) << 3;
  __ptr[0xd] = param_7;
  __ptr[0xe] = param_8;
  __ptr[8] = param_6;
  iVar3 = param_1[1];
  *__ptr = iVar3;
  __ptr[1] = (int)(param_1 + 1);
  *(int **)(iVar3 + 4) = __ptr;
  param_1[1] = (int)__ptr;
  *(char *)(*(int *)(param_6 + 8) + 2) = (char)iVar2;
  FUN_00020a34(*param_1,3,
               "GAS-QUERY-START addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d",
               (char)__ptr[3],*(undefined1 *)((int)__ptr + 0xd),*(undefined1 *)((int)__ptr + 0xe),
               *(undefined1 *)((int)__ptr + 0xf),(char)__ptr[4],*(undefined1 *)((int)__ptr + 0x11),
               *(undefined1 *)((int)__ptr + 0x12),__ptr[6]);
  iVar3 = FUN_000cab30(*param_1,param_3,"gas-query",0,&LAB_000c6e84_1,__ptr);
  if (iVar3 < 0) {
    __ptr[8] = 0;
    FUN_000c68fc(__ptr,1);
    return -1;
  }
  return iVar2;
}
