// 功能：功能未能确认；可见对 fusion_ref_down、CoreLayer_CreateContext 的调用。
// 名称：FUN_000348ec
// 地址：0x348ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000348ec(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_14;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar1 + 8) == param_2) {
    iVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      *(undefined1 *)(iVar1 + 0x44) = 0;
      fusion_ref_down(*(int *)(iVar1 + 0x48) + 0x20);
      *(undefined4 *)(iVar1 + 0x48) = 0;
    }
    else {
      if (1 < param_2 - 1U) {
        return 0x192fa3b1;
      }
      if (((*(int *)(dfb_config + 0x6b8) != 0) || (*(char *)(dfb_config + 0x1e) != '\0')) ||
         (*(char *)(dfb_config + 0xb4) != '\0')) {
        return 0x192fa3af;
      }
      if (*(int *)(iVar1 + 8) == 0) {
        iVar2 = CoreLayer_CreateContext(*(undefined4 *)(iVar1 + 0xc),&local_14);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = CoreLayer_ActivateContext(*(undefined4 *)(iVar1 + 0xc),local_14);
        if (iVar2 != 0) {
          fusion_ref_down(local_14 + 0x20,0);
          return iVar2;
        }
        FUN_00033d6c(iVar1,1);
        *(int *)(iVar1 + 0x48) = local_14;
      }
      *(undefined1 *)(iVar1 + 0x44) = 1;
    }
    iVar2 = 0;
    *(int *)(iVar1 + 8) = param_2;
  }
  return iVar2;
}
