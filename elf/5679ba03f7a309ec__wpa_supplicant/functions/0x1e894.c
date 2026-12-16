// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00024f92、FUN_000204c8、FUN_0001e480、FUN_0001e5ee、memcmp，使用字符串 "BSS: last_scan_res_used=%zu/%zu"，并访问全局量 LAB_0001e942，根据条件分支处理。
// 名称：FUN_0001e894
// 地址：0x1e894
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e894(void *param_1,int *param_2,int param_3)

{
  int iVar1;
  void *__s2;
  size_t __n;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;

  pvVar8 = param_1;
  piVar9 = param_2;
  iVar10 = param_3;
  FUN_00024f92((int)param_1 + 0x1a0);
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) || (param_3 == 0)) {
    return;
  }
  piVar4 = *(int **)((int)param_1 + 0x178);
  piVar5 = (int *)**(int **)((int)param_1 + 0x178);
  do {
    if (piVar4 == (int *)((int)param_1 + 0x178)) {
      FUN_000204c8(2,"BSS: last_scan_res_used=%zu/%zu",*(undefined4 *)((int)param_1 + 0x198),
                   *(undefined4 *)((int)param_1 + 0x19c));
      return;
    }
    iVar1 = FUN_0001e480(param_1,piVar4);
    if (iVar1 == 0) {
      if (param_2 == (int *)0x0) {
LAB_0001e942:
        if ((uint)piVar4[6] < *(uint *)((int)param_1 + 0x18c)) {
          piVar4[5] = piVar4[5] + 1;
        }
        uVar3 = *(uint *)(*(int *)((int)param_1 + 0xcc) + 0x150);
        if (uVar3 <= (uint)piVar4[5]) {
          FUN_0001e5ee(param_1,piVar4,"no match in scan",uVar3,pvVar8,piVar9,iVar10);
        }
      }
      else {
        iVar1 = 0;
        if (param_2[2] == 0) {
LAB_0001e8fe:
          piVar2 = (int *)param_2[0x23];
          if (piVar2 == (int *)0x0) goto LAB_0001e942;
          __s2 = piVar4 + 0xb;
          piVar7 = (int *)0x0;
          piVar6 = param_2;
          do {
            if ((((void *)piVar6[3] == (void *)0x0) || (__n = piVar6[4], __n == 0)) ||
               ((__n == piVar4[0x13] &&
                (iVar1 = memcmp((void *)piVar6[3],__s2,__n), pvVar8 = __s2, piVar9 = piVar2,
                iVar1 == 0)))) goto LAB_0001e942;
            piVar7 = (int *)((int)piVar7 + 1);
            piVar6 = piVar6 + 2;
          } while (piVar2 != piVar7);
        }
        else {
          do {
            if (piVar4[0x14] == *(int *)(param_2[1] + iVar1 * 4)) goto LAB_0001e8fe;
            iVar1 = iVar1 + 1;
          } while (param_2[2] != iVar1);
        }
      }
    }
    piVar4 = piVar5;
    piVar5 = (int *)*piVar5;
  } while( true );
}
