// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memcpy、FUN_00032e3e、FUN_000208a8、Extract，使用字符串 "DPP: Mx/Nx not available - cannot derive ke"，并访问全局量 LAB_00033130，根据条件分支处理。
// 名称：FUN_00033110
// 地址：0x33110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033110(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [64];

  iVar5 = *(int *)(param_1 + 0x1d4);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  __n = *(size_t *)(*(int *)(param_1 + 0xc) + 0xc);
  if ((iVar5 == 0) || (iVar4 = *(int *)(param_1 + 0x21c), iVar4 == 0)) {
    pcVar1 = "DPP: Mx/Nx not available - cannot derive ke";
LAB_00033130:
    FUN_000204c8(2,pcVar1);
  }
  else {
    memcpy(auStack_58,(void *)(param_1 + 0x5e),__n);
    memcpy(auStack_58 + __n,(void *)(param_1 + 0x7e),__n);
    local_70 = param_1 + 400;
    local_6c = param_1 + 0x1d8;
    local_64 = iVar5;
    local_60 = iVar4;
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x14) == 0)) {
      uVar2 = 2;
    }
    else {
      if (*(int *)(param_1 + 0x264) == 0) {
        pcVar1 = "DPP: Lx not available - cannot derive ke";
        goto LAB_00033130;
      }
      local_68 = param_1 + 0x220;
      local_5c = *(undefined4 *)(param_1 + 0x18c);
      uVar2 = 3;
    }
    iVar4 = param_1 + 0x328;
    iVar5 = FUN_00032e3e(uVar3,auStack_58,__n << 1,uVar2,&local_70,&local_64,iVar4);
    if (-1 < iVar5) {
      FUN_000208a8(2,"DPP: bk = HKDF-Extract(I-nonce | R-nonce, M.x | N.x [| L.x])",iVar4,uVar3);
      iVar5 = FUN_00032dcc(uVar3,iVar4,uVar3,"DPP Key",param_1 + 0x2e8,uVar3);
      if (-1 < iVar5) {
        FUN_000208a8(2,"DPP: ke = HKDF-Expand(bk, \"DPP Key\", length)",param_1 + 0x2e8,uVar3);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
