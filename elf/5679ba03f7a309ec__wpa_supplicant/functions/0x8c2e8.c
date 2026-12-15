// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008bbec、FUN_0009155a、FUN_00091146、FUN_0008b4c0、FUN_0008b4a8，使用字符串 "AP: could not remove STA %02x:%02x:%02x:%02x:…"，并访问全局量 LAB_0008c374，根据条件分支处理。
// 名称：FUN_0008c2e8
// 地址：0x8c2e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008c2e8(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *__s2;
  uint uVar7;

  FUN_0008bbec(param_1,param_2,0);
  FUN_0009155a(param_1,param_2);
  __s2 = param_2 + 2;
  if ((param_2[8] & 0x804000U) != 0) {
    FUN_00091146(param_1,0,__s2,(short)param_2[7],0);
  }
  if (param_2[4] != 0) {
    FUN_0008b4c0(param_1,param_2 + 4);
  }
  if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1d)) && ((param_2[8] & 0x100U) == 0)) {
    FUN_0008b4a8(param_1,__s2);
    *(byte *)((int)param_2 + 0x4e) = *(byte *)((int)param_2 + 0x4e) & 0xbf;
  }
  uVar7 = (uint)*(byte *)((int)param_2 + 0xd);
  iVar6 = param_1[uVar7 + 8];
  if (iVar6 != 0) {
    iVar2 = memcmp((void *)(iVar6 + 8),__s2,6);
    if (iVar2 == 0) {
      param_1[uVar7 + 8] = *(int *)(iVar6 + 4);
    }
    else {
      do {
        iVar2 = iVar6;
        iVar6 = *(int *)(iVar2 + 4);
        if (iVar6 == 0) {
          FUN_000204c8(2,"AP: could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                       (char)param_2[2],*(undefined1 *)((int)param_2 + 9),
                       *(undefined1 *)((int)param_2 + 10),*(undefined1 *)((int)param_2 + 0xb),
                       (char)param_2[3],uVar7);
          goto LAB_0008c374;
        }
        iVar3 = memcmp((void *)(iVar6 + 8),__s2,6);
      } while (iVar3 != 0);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar6 + 4);
    }
  }
LAB_0008c374:
  piVar4 = (int *)param_1[7];
  if (param_2 == (int *)param_1[7]) {
    param_1[7] = *param_2;
  }
  else {
    while (piVar4 != (int *)0x0) {
      if (param_2 == (int *)*piVar4) {
        *piVar4 = *param_2;
        goto LAB_0008c380;
      }
      piVar4 = (int *)*piVar4;
    }
    FUN_000204c8(2,"Could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from list.",(char)param_2[2],
                 *(undefined1 *)((int)param_2 + 9),*(undefined1 *)((int)param_2 + 10),
                 *(undefined1 *)((int)param_2 + 0xb),(char)param_2[3],
                 *(undefined1 *)((int)param_2 + 0xd));
  }
LAB_0008c380:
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
  FUN_00094a28(iVar6,param_2);
  if (*(char *)((int)param_2 + 0x4d) < '\0') {
    *(byte *)((int)param_2 + 0x4d) = *(byte *)((int)param_2 + 0x4d) & 0x7f;
    iVar6 = param_1[0x19e];
    param_1[0x19e] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      FUN_00061b70(param_1);
    }
  }
  iVar6 = FUN_00094542(*param_1);
  if ((0 < iVar6) || (cVar5 != '\0')) {
    FUN_000931fe(*param_1);
  }
  FUN_000204c8(2,"%s: cancel ap_handle_timer for %02x:%02x:%02x:%02x:%02x:%02x","ap_free_sta",
               (char)param_2[2],*(undefined1 *)((int)param_2 + 9),*(undefined1 *)((int)param_2 + 10)
               ,*(undefined1 *)((int)param_2 + 0xb),(char)param_2[3],
               *(undefined1 *)((int)param_2 + 0xd));
  FUN_000257a0(&LAB_0008c788_1,param_1,param_2);
  FUN_000257a0(0x8c69d,param_1,param_2);
  FUN_000257a0(&DAT_0008b601,param_1,param_2);
  FUN_0008c228(param_1,param_2);
  FUN_00099060(param_1,param_2);
  FUN_0008d9f8(param_1,param_2);
  FUN_000a78f2(param_2[0x27]);
  free((void *)param_2[0x26]);
  free((void *)param_2[0x38]);
  FUN_000257a0(0x8b905,param_1,param_2);
  FUN_000615e8(param_1[0x19b],__s2);
  if (param_2[0x3b] != 0) {
    iVar6 = 0;
    do {
      iVar2 = param_2[0x3b] + iVar6;
      iVar6 = iVar6 + 0x1c;
      FUN_000a461c(iVar2);
    } while (iVar6 != 0xe0);
    free((void *)param_2[0x3b]);
  }
  FUN_00020f40(param_2[0x3d]);
  FUN_00020f40(param_2[0x3e]);
  FUN_00020f40(param_2[0x3f]);
  FUN_00020f40(param_2[0x40]);
  free((void *)param_2[0x2f]);
  free((void *)param_2[0x30]);
  free((void *)param_2[0x31]);
  free((void *)param_2[0x33]);
  free((void *)param_2[0x35]);
  FUN_0008f706(param_2[0x2c]);
  free((void *)param_2[0x2d]);
  free((void *)param_2[0x2e]);
  free((void *)param_2[0x42]);
  free((void *)param_2[0x43]);
  FUN_00020f40(param_2[0x44]);
  free((void *)param_2[0x45]);
  FUN_0002a5f4(param_2[0x49]);
  free((void *)param_2[0x49]);
  free((void *)param_2[0x4e]);
  FUN_00034ac0(param_2[0x53]);
  free((void *)param_2[0x51]);
  free((void *)param_2[0x52]);
  free(param_2);
  return;
}
