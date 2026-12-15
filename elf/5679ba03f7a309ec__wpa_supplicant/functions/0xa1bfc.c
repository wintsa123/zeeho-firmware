// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000204c8、FUN_000a0a1e、FUN_000a1bcc、FUN_000a0b68，使用字符串 "s.tmp"，并访问全局量 LAB_000fdf96_1，根据条件分支处理。
// 名称：FUN_000a1bfc
// 地址：0xa1bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a1bfc(int *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_30;
  int local_2c;

  iVar3 = param_1[0x230];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x36c) != 0)) {
    uVar4 = param_1[0x242];
    if (uVar4 == 0) {
      uVar4 = 2000;
    }
    FUN_00024f92(&local_30);
    local_30 = local_30 - param_1[0x23c];
    pcVar1 = (char *)(local_2c - param_1[0x23d]);
    if ((int)pcVar1 < 0) {
      local_30 = local_30 + -1;
      pcVar1 = "s.tmp" + (int)(pcVar1 + 1);
    }
    uVar2 = local_30 * 1000 + (int)pcVar1 / 1000;
    FUN_000204c8(2,&LAB_000fdf96_1,uVar4,uVar2);
    if (*(int *)(iVar3 + 0x374) == 0) {
      if (uVar4 <= uVar2) {
        FUN_000204c8(2,&LAB_000fdfc8_1);
        FUN_000a0a1e(param_1);
        FUN_000a1bcc(param_1);
        FUN_000a0b68(param_1);
        return;
      }
    }
    else if (uVar4 <= uVar2) {
      FUN_000204c8(3,"DPP: No response received from responder - stopping initiation attempt");
      FUN_00020a34(param_1[0x14a],3,"DPP-AUTH-INIT-FAILED ");
      FUN_000a0a1e(param_1);
      FUN_000a1bcc(param_1);
      FUN_0002d0bc(iVar3);
      param_1[0x230] = 0;
      return;
    }
    uVar4 = uVar4 - uVar2;
    iVar5 = *(int *)(iVar3 + 0x180);
    if (*(int *)(iVar3 + 0x184) != 0) {
      iVar5 = *(int *)(iVar3 + 0x184);
    }
    FUN_000204c8(2,&LAB_000fdff2_1,iVar5,uVar4);
    param_1[0x234] = 1;
    if ((*(int *)(*param_1 + 0x474) != iVar5) && (0 < *(int *)(*param_1 + 0x474))) {
      FUN_000204c8(3,
                   "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                   ,iVar5);
    }
    FUN_000256e6(uVar4 / 1000,(uVar4 % 1000) * 1000,0xa1bfd,param_1,0);
  }
  return;
}
