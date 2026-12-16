// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00047d64、FUN_000204c8、FUN_000252ba、FUN_00041eb4、wpa_sm_init，使用字符串 "RSN: Starting IBSS Supplicant for peer %02x:%…"，并访问全局量 LAB_000478ec_1，根据条件分支处理。
// 名称：FUN_00048078
// 地址：0x48078
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00048078(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00047d64(param_1[2]);
    if (piVar1 == (int *)0x0) {
      FUN_000204c8(2,"RSN: Starting IBSS Supplicant for peer %02x:%02x:%02x:%02x:%02x:%02x",
                   (char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5));
      piVar2 = (int *)FUN_000252ba(0x7c);
      if (piVar2 == (int *)0x0) {
        FUN_000204c8(2,"RSN: Could not allocate memory.");
        piVar1 = (int *)0x0;
      }
      else {
        piVar2[1] = (int)param_1;
        piVar2[2] = *param_2;
        iVar4 = param_2[1];
        piVar2[0x1c] = 0;
        *(short *)(piVar2 + 3) = (short)iVar4;
        iVar4 = *param_1;
        piVar1 = (int *)FUN_000252ba(0x84);
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)piVar2[1];
          *piVar1 = (int)piVar2;
          piVar1[1] = *piVar5;
          piVar1[2] = (int)&LAB_000478ec_1;
          piVar1[3] = (int)&LAB_000478f0_1;
          piVar1[9] = 0x47c59;
          piVar1[10] = (int)&LAB_00047c24_1;
          piVar1[0xc] = 0x47bc1;
          piVar1[6] = 0x47ad7;
          piVar1[7] = (int)&LAB_00047a10_1;
          piVar1[0x11] = 0x47959;
          piVar1[0xb] = (int)&LAB_00047944_1;
          piVar1[4] = (int)&LAB_00047930_1;
          piVar1[5] = (int)&LAB_0004791c_1;
          iVar3 = FUN_00041eb4();
          piVar2[4] = iVar3;
          if (iVar3 == 0) {
            FUN_000204c8(2,"SUPP: wpa_sm_init() failed");
            free(piVar1);
          }
          else {
            FUN_00043056(iVar3,iVar4 + 0x44);
            FUN_0004307a(piVar2[4],8,1);
            FUN_0004307a(piVar2[4],3,2);
            FUN_0004307a(piVar2[4],4,0x10);
            FUN_0004307a(piVar2[4],5,0x10);
            FUN_0004307a(piVar2[4],6,2);
            FUN_0004207c(piVar2[4],param_1 + 3,0x20,0,0);
            piVar2[0x1a] = 0x50;
            iVar4 = FUN_0004327a(piVar2[4],piVar2 + 6,piVar2 + 0x1a);
            if (-1 < iVar4) {
              FUN_00041f24(piVar2[4],piVar2 + 2);
              *piVar2 = param_1[2];
              param_1[2] = (int)piVar2;
              return piVar2;
            }
            FUN_000204c8(2,"SUPP: wpa_sm_set_assoc_wpa_ie_default() failed");
          }
        }
        piVar1 = (int *)0x0;
        FUN_00047cfc(piVar2);
      }
    }
    else {
      FUN_000204c8(2,"RSN: IBSS Supplicant for peer %02x:%02x:%02x:%02x:%02x:%02x already running",
                   (char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5));
    }
  }
  return piVar1;
}
