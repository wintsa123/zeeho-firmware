// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dbb0、FUN_00028508、FUN_00023754、FUN_00023340、FUN_00027c32，使用字符串 "AP: could not remove STA %02x:%02x:%02x:%02x:…"，并访问全局量 LAB_00028c58，根据条件分支处理。
// 名称：FUN_00028bbc
// 地址：0x28bbc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00028bbc(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;

  FUN_0003dbb0();
  FUN_00028508(param_1,param_2,0);
  FUN_00023754(param_1,param_2);
  if ((param_2[8] & 0x804000U) != 0) {
    FUN_00023340(param_1,0,param_2 + 2,(short)param_2[7],0);
  }
  if (param_2[4] != 0) {
    FUN_00027c32(param_1,param_2 + 4);
  }
  FUN_00083f44(param_1,param_2);
  if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d)) && ((param_2[8] & 0x100U) == 0)) {
    FUN_00027c18(param_1,param_2 + 2);
    *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) & 0xbf;
  }
  uVar7 = (uint)*(byte *)((int)param_2 + 0xd);
  iVar6 = param_1[uVar7 + 8];
  if (iVar6 != 0) {
    iVar2 = memcmp((void *)(iVar6 + 8),param_2 + 2,6);
    if (iVar2 == 0) {
      param_1[uVar7 + 8] = *(int *)(iVar6 + 4);
    }
    else {
      do {
        iVar2 = iVar6;
        iVar6 = *(int *)(iVar2 + 4);
        if (iVar6 == 0) {
          FUN_000337a0(2,"AP: could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                       (char)param_2[2],*(undefined1 *)((int)param_2 + 9),
                       *(undefined1 *)((int)param_2 + 10),*(undefined1 *)((int)param_2 + 0xb),
                       (char)param_2[3],uVar7);
          goto LAB_00028c58;
        }
        iVar3 = memcmp((void *)(iVar6 + 8),param_2 + 2,6);
      } while (iVar3 != 0);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar6 + 4);
    }
  }
LAB_00028c58:
  piVar4 = (int *)param_1[7];
  if (param_2 == (int *)param_1[7]) {
    param_1[7] = *param_2;
  }
  else {
    while (piVar4 != (int *)0x0) {
      if (param_2 == (int *)*piVar4) {
        *piVar4 = *param_2;
        goto LAB_00028c64;
      }
      piVar4 = (int *)*piVar4;
    }
    FUN_000337a0(2,"Could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from list.",(char)param_2[2],
                 *(undefined1 *)((int)param_2 + 9),*(undefined1 *)((int)param_2 + 10),
                 *(undefined1 *)((int)param_2 + 0xb),(char)param_2[3],
                 *(undefined1 *)((int)param_2 + 0xd));
  }
LAB_00028c64:
  if (*(ushort *)(param_2 + 7) != 0) {
    uVar7 = *(ushort *)(param_2 + 7) - 1;
    iVar6 = (int)uVar7 >> 5;
    param_1[iVar6 + 0x108] = param_1[iVar6 + 0x108] & ~(1 << (uVar7 & 0x1f));
  }
  iVar6 = *param_1;
  param_1[6] = param_1[6] + -1;
  bVar1 = *(byte *)((int)param_2 + 0x4d);
  cVar5 = bVar1 & 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)((int)param_2 + 0x4d) = bVar1 & 0xfe;
    iVar2 = *(int *)(iVar6 + 0x47c) + -1;
    *(int *)(iVar6 + 0x47c) = iVar2;
    cVar5 = iVar2 == 0;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x4d) << 0x1e) < 0) {
    piVar4 = *(int **)(iVar6 + 0x464);
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0xfd;
    iVar2 = *(int *)(iVar6 + 0x480) + -1;
    *(int *)(iVar6 + 0x480) = iVar2;
    if (((piVar4 != (int *)0x0) && (*piVar4 == 1)) && (iVar2 == 0)) {
      cVar5 = cVar5 + '\x01';
    }
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x4d) << 0x1d) < 0) {
    piVar4 = *(int **)(iVar6 + 0x464);
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0xfb;
    iVar2 = *(int *)(iVar6 + 0x484) + -1;
    *(int *)(iVar6 + 0x484) = iVar2;
    if (((piVar4 != (int *)0x0) && (*piVar4 == 1)) && (iVar2 == 0)) {
      cVar5 = cVar5 + '\x01';
    }
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x4d) << 0x1c) < 0) {
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0xf7;
    *(int *)(iVar6 + 0x48c) = *(int *)(iVar6 + 0x48c) + -1;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x4d) << 0x1b) < 0) {
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0xef;
    *(int *)(iVar6 + 0x490) = *(int *)(iVar6 + 0x490) + -1;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x4d) << 0x19) < 0) {
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0xbf;
    *(int *)(iVar6 + 0x494) = *(int *)(iVar6 + 0x494) + -1;
  }
  FUN_000812ec(iVar6,param_2);
  iVar6 = FUN_00080e06(*param_1);
  if ((0 < iVar6) || (cVar5 != '\0')) {
    FUN_00031086(*param_1);
  }
  FUN_000337a0(2,"%s: cancel ap_handle_timer for %02x:%02x:%02x:%02x:%02x:%02x","ap_free_sta",
               (char)param_2[2],*(undefined1 *)((int)param_2 + 9),*(undefined1 *)((int)param_2 + 10)
               ,*(undefined1 *)((int)param_2 + 0xb),(char)param_2[3],
               *(undefined1 *)((int)param_2 + 0xd));
  FUN_00032538(&LAB_000290ac_1,param_1,param_2);
  FUN_00032538(0x28fc1,param_1,param_2);
  FUN_00032538(&DAT_00027c31,param_1,param_2);
  FUN_00028b0c(param_1,param_2);
  FUN_0007aab0(param_1,param_2);
  FUN_00025b34(param_1,param_2);
  FUN_0002abfe(param_2[0x27]);
  FUN_0002eab0(param_1,param_2);
  if (param_1[0x14c] != 0) {
    FUN_0003cb68(param_1[0x14c],param_2 + 2);
  }
  if (param_2[0x29] != 0) {
    FUN_0003df0c(param_1);
  }
  if (param_2[0x2b] != 0) {
    if (((int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d) < 0) && ((param_2[8] & 0x100U) == 0)) {
      FUN_00027c18(param_1,param_2 + 2);
      *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) & 0xbf;
    }
    FUN_0003df0c(param_1,param_2[0x2b]);
  }
  free((void *)param_2[0x26]);
  free((void *)param_2[0x38]);
  FUN_00032538(0x282c1,param_1,param_2);
  if (param_2[0x3b] != 0) {
    iVar6 = 0;
    do {
      iVar2 = param_2[0x3b] + iVar6;
      iVar6 = iVar6 + 0x1c;
      FUN_00082040(iVar2);
    } while (iVar6 != 0xe0);
    free((void *)param_2[0x3b]);
  }
  FUN_00033dac(param_2[0x3d]);
  FUN_00033dac(param_2[0x3e]);
  FUN_00033dac(param_2[0x3f]);
  FUN_00033dac(param_2[0x40]);
  free((void *)param_2[0x2f]);
  free((void *)param_2[0x30]);
  free((void *)param_2[0x31]);
  free((void *)param_2[0x33]);
  free((void *)param_2[0x35]);
  FUN_00027ad2(param_2[0x2c]);
  free((void *)param_2[0x2d]);
  free((void *)param_2[0x2e]);
  free((void *)param_2[0x42]);
  free((void *)param_2[0x43]);
  FUN_00033dac(param_2[0x44]);
  free((void *)param_2[0x45]);
  FUN_000447b4(param_2[0x49]);
  free((void *)param_2[0x49]);
  free((void *)param_2[0x4e]);
  FUN_00065250(param_2[0x53]);
  param_2[0x53] = 0;
  free((void *)param_2[0x51]);
  FUN_00027dd0(param_1,param_2);
  free((void *)param_2[0x52]);
  free((void *)param_2[0x5f]);
  free(param_2);
  return;
}
