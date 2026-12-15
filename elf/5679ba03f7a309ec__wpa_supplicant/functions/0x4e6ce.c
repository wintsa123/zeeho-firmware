// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b564、FUN_000204c8、FUN_0004a074、FUN_0004b7e8、FUN_0004a202，使用字符串 "P2P: Missing peer address in invitation comma…"，并访问全局量 LAB_0004e770，根据条件分支处理。
// 名称：FUN_0004e6ce
// 地址：0x4e6ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004e6ce(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                undefined1 param_13)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [404];

  iVar4 = param_10;
  local_1c0 = 0;
  iVar1 = FUN_0004b564(param_1,0,param_13,param_5);
  if (iVar1 != 0) {
    return -1;
  }
  *(undefined4 *)(*param_1 + 0x6c) = 0;
  if (param_2 == (int *)0x0) {
    param_1[0x2d9] = 0;
    *(undefined2 *)(param_1 + 0x2da) = 0;
  }
  else {
    param_1[0x2d9] = *param_2;
    *(short *)(param_1 + 0x2da) = (short)param_2[1];
  }
  iVar1 = *(int *)(param_3 + 0x230);
  param_1[0x317] = param_5;
  param_1[0x32f] = param_9;
  param_1[0x330] = param_6;
  *(ushort *)(param_1 + 0x312) =
       (ushort)(param_7 != 0) << 6 | (ushort)(param_8 != 0) << 7 | (ushort)(param_12 != 0) << 8 |
       (ushort)(param_11 != 0) << 9 | *(ushort *)(param_1 + 0x312) & 0xfc3f;
  if (iVar1 == 3) {
    if (param_2 == (int *)0x0) {
      pcVar5 = "P2P: Missing peer address in invitation command";
      uVar2 = 2;
LAB_0004e770:
      FUN_000204c8(uVar2,pcVar5);
      return -1;
    }
    iVar1 = FUN_0004a074(param_1);
    if (iVar1 == 0) {
      if (param_1[0x2b1] == 0) {
        piVar6 = param_1 + 0x11;
        iVar1 = 0;
        goto LAB_0004e79e;
      }
      piVar6 = (int *)(param_1[4] + 0x44);
    }
    else {
      iVar1 = FUN_0004b7e8(param_1);
      if (iVar1 < 0) {
        pcVar5 = "P2P: Failed to allocate a new interface for the group";
        uVar2 = 5;
        goto LAB_0004e770;
      }
      piVar6 = param_1 + 0x2b4;
    }
    iVar1 = 0;
  }
  else {
    param_2 = (int *)(param_3 + 0x18);
    piVar6 = (int *)0x0;
    iVar1 = 2;
  }
LAB_0004e79e:
  param_1[0x2df] = *(int *)(param_3 + 8);
  local_1bc = 100;
  iVar3 = FUN_0004a202(param_1,param_5,&local_1c0,&param_10,iVar1 == 0,auStack_1b8,&local_1bc);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((*(int *)(*param_1 + 0x90) != 0) || (iVar3 = *(int *)(*param_1 + 0x60), iVar3 == 0)) {
    return -1;
  }
  FUN_00059018(iVar3,auStack_1b8,local_1bc);
  if (((*(int *)(*(int *)(param_1[4] + 0xcc) + 0x104) != 0) &&
      (((iVar4 == 0 && (0 < param_10)) && (1 < (uint)param_1[0x366])))) &&
     (iVar3 = FUN_00048cda(param_1), 0 < iVar3)) {
    FUN_000204c8(2,
                 "P2P: Ignore own channel preference %d MHz for invitation due to p2p_ignore_shared_freq=1 configuration"
                 ,param_10);
    param_10 = iVar4;
  }
  FUN_0004b5d4(param_1);
  iVar4 = FUN_00060694(*(undefined4 *)(*param_1 + 0x60),param_2,iVar1,piVar6,
                       *(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),local_1c0,
                       param_4,1,param_10,0xffffffff);
  return iVar4;
}
