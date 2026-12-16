// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b624、FUN_0008e01c、FUN_0008e960、FUN_0008bbec、FUN_00091528，使用字符串 "unauthorizing port"，并访问全局量 LAB_0008d4a0，按多分支选择处理路径。
// 名称：FUN_00089ce8
// 地址：0x89ce8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00089ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_0008b624();
  if (iVar1 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
    FUN_0008e01c(*(undefined4 *)(iVar1 + 0x5c),param_4 != 0);
    return;
  case 1:
    if (*(int *)(iVar1 + 0x5c) == 0) {
      return;
    }
    *(bool *)(*(int *)(iVar1 + 0x5c) + 0x20) = param_4 != 0;
    FUN_0008e960();
    return;
  case 2:
    if (-1 < *(int *)(iVar1 + 0x20) << 0x17) {
      if (param_4 == 0) {
        FUN_0008bbec();
        iVar2 = FUN_00091528(param_1,iVar1,0);
        FUN_00020d64(param_1,iVar1 + 8,2,1,"unauthorizing port");
        if (iVar2 == 0) {
          return;
        }
      }
      else {
        FUN_0008bbec(param_1,iVar1,1);
        iVar2 = FUN_00091528(param_1,iVar1,1);
        FUN_00020d64(param_1,iVar1 + 8,2,1,"authorizing port");
        if (iVar2 == 0) goto LAB_0008d4a0;
      }
      piVar3 = __errno_location();
      if (*piVar3 != 2) {
        FUN_000204c8(2,
                     "Could not set station %02x:%02x:%02x:%02x:%02x:%02x flags for kernel driver (errno=%d)."
                     ,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                     *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                     *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),*piVar3);
      }
      if (param_4 != 0) {
LAB_0008d4a0:
        FUN_00024f92(iVar1 + 0x11c);
        return;
      }
    }
    return;
  case 3:
    if (*(int *)(iVar1 + 0x5c) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x1c) = 2;
    }
    break;
  case 4:
    if (*(int *)(iVar1 + 0x5c) != 0) {
      *(bool *)(*(int *)(iVar1 + 0x5c) + 0x1a) = param_4 != 0;
    }
    break;
  case 5:
    if (*(int *)(iVar1 + 0x5c) != 0) {
      *(bool *)(*(int *)(*(int *)(iVar1 + 0x5c) + 0xe4) + 0x38) = param_4 != 0;
    }
    break;
  case 6:
    if (*(int *)(iVar1 + 0x5c) != 0) {
      *(bool *)(*(int *)(iVar1 + 0x5c) + 0x19) = param_4 != 0;
    }
    break;
  case 7:
    iVar1 = *(int *)(iVar1 + 0x5c);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xb0) = *(int *)(iVar1 + 0xb0) + 1;
    }
  }
  return;
}
