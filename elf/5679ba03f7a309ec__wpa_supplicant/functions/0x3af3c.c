// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_00039054、FUN_000204c8、FUN_000c7c1c、FUN_0003a934，使用字符串 "DPP: No response received from responder - st…"，并访问全局量 LAB_000fdf96_1，根据条件分支处理。
// 名称：FUN_0003af3c
// 地址：0x3af3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003af3c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0xf88);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x36c) != 0)) {
    uVar2 = *(uint *)(param_1 + 0xff8);
    if (uVar2 == 0) {
      uVar2 = 2000;
    }
    FUN_00024f92(auStack_28);
    FUN_00039054(auStack_28,param_1 + 0xfe0,&local_20);
    uVar1 = local_20 * 1000 + local_1c / 1000;
    FUN_000204c8(2,&LAB_000fdf96_1,uVar2,uVar1);
    if (*(int *)(iVar4 + 0x374) == 0) {
      if (uVar2 <= uVar1) {
        FUN_000204c8(2,&LAB_000fdfc8_1);
        FUN_000c7c1c(param_1);
        FUN_0003a934(param_1);
        FUN_00039224(param_1);
        return;
      }
    }
    else if (uVar2 <= uVar1) {
      FUN_000204c8(3,"DPP: No response received from responder - stopping initiation attempt");
      FUN_00020a34(param_1,3,"DPP-AUTH-INIT-FAILED ");
      FUN_000c7c1c(param_1);
      FUN_0003a934(param_1);
      FUN_0002d0bc(iVar4);
      *(undefined4 *)(param_1 + 0xf88) = 0;
      return;
    }
    uVar2 = uVar2 - uVar1;
    iVar3 = *(int *)(iVar4 + 0x180);
    if (*(int *)(iVar4 + 0x184) != 0) {
      iVar3 = *(int *)(iVar4 + 0x184);
    }
    FUN_000204c8(2,&LAB_000fdff2_1,iVar3,uVar2);
    *(undefined4 *)(param_1 + 0xfb0) = 1;
    FUN_0003ab3c(param_1,iVar3);
    FUN_000256e6(uVar2 / 1000,(uVar2 % 1000) * 1000,0x3af3d,param_1,0);
  }
  return;
}
