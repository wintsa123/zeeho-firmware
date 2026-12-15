// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0002be8c、FUN_00020f7a、FUN_0002c3c0、FUN_0002c3f0，使用字符串 "DPP: Build Authentication Confirmation"，并访问全局量 LAB_000307ba，根据条件分支处理。
// 名称：FUN_000306ac
// 地址：0x306ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000306ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined2 local_90;
  undefined2 local_8e;
  undefined1 auStack_8c [32];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 auStack_68 [68];

  FUN_000204c8(2,"DPP: Build Authentication Confirmation");
  iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar1 = FUN_0002be8c(2,iVar8 + 4 + iVar7 + 4 + 0x61);
  if (iVar1 != 0) {
    iVar2 = FUN_00020f7a(iVar1,0);
    iVar6 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar6 != 0) {
      iVar6 = iVar6 + 0xb0;
    }
    FUN_0002c3c0(iVar1,param_2);
    FUN_0002c3f0(iVar1,iVar4 + 0xb0);
    if (iVar6 != 0) {
      FUN_0003025c(iVar1,iVar6);
    }
    iVar4 = FUN_00020f7a(iVar1,0);
    local_a0 = *(int *)(iVar1 + 8) + 2;
    local_98 = 6;
    FUN_00020888(2,"DDP: AES-SIV AD[0]");
    local_94 = iVar4 - iVar2;
    local_9c = iVar2;
    FUN_00020888(2,"DDP: AES-SIV AD[1]",iVar2);
    if (param_2 == 0) {
      FUN_000301cc(iVar1,0x1004);
      iVar2 = iVar8 + 0x14;
      FUN_000301cc(iVar1,iVar8 + 0x14U & 0xffff);
      uVar3 = FUN_00020f7a(iVar1,iVar2);
      local_6c = 0x100a;
      local_6a = *(undefined2 *)(*(int *)(param_1 + 0xc) + 4);
      iVar7 = FUN_00033a78(param_1,auStack_68);
      if ((-1 < iVar7) &&
         (iVar7 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                               &local_6c,iVar8 + 4,2,&local_a0,&local_98,uVar3), -1 < iVar7)) {
        pcVar5 = "DPP: {I-auth}ke";
LAB_000307ba:
        FUN_00020888(2,pcVar5,uVar3,iVar2);
        FUN_00030290("DPP: Authentication Confirmation frame attributes",iVar1);
        if (param_2 == 0) {
          FUN_000301de(param_1);
          return iVar1;
        }
        return iVar1;
      }
    }
    else {
      FUN_000301cc(iVar1,0x1004);
      iVar2 = iVar7 + 0x14;
      FUN_000301cc(iVar1,iVar7 + 0x14U & 0xffff);
      uVar3 = FUN_00020f7a(iVar1,iVar2);
      iVar8 = *(int *)(param_1 + 0xc);
      local_90 = 0x1007;
      local_8e = *(undefined2 *)(iVar8 + 0xc);
      memcpy(auStack_8c,(void *)(param_1 + 0x7e),*(size_t *)(iVar8 + 0xc));
      iVar7 = FUN_000b2ac8(param_1 + 0x2a8,*(undefined4 *)(iVar8 + 4),&local_90,iVar7 + 4,2,
                           &local_a0,&local_98,uVar3);
      if (-1 < iVar7) {
        pcVar5 = "DPP: {R-nonce}k2";
        goto LAB_000307ba;
      }
    }
  }
  FUN_00020f40(iVar1);
  return 0;
}
