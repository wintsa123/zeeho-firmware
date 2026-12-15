// 功能：实现 cfg80211_wext_giwrange：处理相关业务逻辑；调用 __memzero、ieee80211_frequency_to_channel，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_wext_giwrange
// 地址：0x2b9a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwrange(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  piVar9 = *(int **)(param_1 + 0x1cc);
  if (piVar9 == (int *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    *(undefined2 *)(param_3 + 4) = 0x238;
    __memzero(param_4);
    *(undefined2 *)(param_4 + 0x11c) = 0x1000;
    *(undefined4 *)(param_4 + 0x124) = 0xff;
    *(undefined4 *)(param_4 + 0x120) = 0;
    *(undefined4 *)(param_4 + 0xb8) = 0;
    *(undefined4 *)(param_4 + 0x118) = 0x10001516;
    *(undefined4 *)(param_4 + 0xc0) = 0x100;
    *(undefined4 *)(param_4 + 0xbc) = 0x92b;
    *(undefined4 *)(param_4 + 0xc4) = 0x92a;
    uVar2 = 0x40;
    *(undefined1 *)(param_4 + 0xef) = 4;
    *(undefined1 *)(param_4 + 0x2f) = 0x40;
    if (*(int *)(*piVar9 + 0x3c) == 1) {
      *(undefined2 *)(param_4 + 0x2c) = 0x9246;
      bVar4 = 0x49;
      uVar2 = 0x4b;
      *(undefined1 *)(param_4 + 0x2f) = 0x4b;
      *(undefined1 *)(param_4 + 0x30) = 0x23;
    }
    else if (*(int *)(*piVar9 + 0x3c) == 2) {
      uVar2 = 0x43;
      bVar4 = 0x32;
      *(undefined1 *)(param_4 + 0x30) = 0x32;
      *(undefined1 *)(param_4 + 0x2f) = 0x43;
      *(undefined2 *)(param_4 + 0x2c) = 0x6464;
    }
    else {
      bVar4 = *(byte *)(param_4 + 0x2d) >> 1;
    }
    *(undefined1 *)(param_4 + 0x33) = uVar2;
    *(byte *)(param_4 + 0x31) = bVar4;
    *(byte *)(param_4 + 0x32) = *(byte *)(param_4 + 0x2e) >> 1;
    iVar6 = *piVar9;
    if (0 < *(int *)(iVar6 + 0x58)) {
      iVar5 = 0;
      do {
        switch(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + iVar5 * 4)) {
        case 0xfac01:
          bVar4 = *(byte *)(param_4 + 0xee);
          *(byte *)(param_4 + 0xee) = bVar4 + 1;
          *(undefined2 *)(param_4 + (uint)bVar4 * 2 + 0xde) = 5;
          iVar6 = *piVar9;
          break;
        case 0xfac02:
          *(uint *)(param_4 + 0x234) = *(uint *)(param_4 + 0x234) | 5;
          iVar6 = *piVar9;
          break;
        case 0xfac04:
          *(uint *)(param_4 + 0x234) = *(uint *)(param_4 + 0x234) | 10;
          iVar6 = *piVar9;
          break;
        case 0xfac05:
          bVar4 = *(byte *)(param_4 + 0xee);
          *(byte *)(param_4 + 0xee) = bVar4 + 1;
          *(undefined2 *)(param_4 + (uint)bVar4 * 2 + 0xde) = 0xd;
          iVar6 = *piVar9;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar6 + 0x58));
    }
    iVar5 = 0;
    iVar10 = 0;
    while( true ) {
      piVar11 = *(int **)(iVar6 + iVar10 * 4 + 0xc4);
      if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[3], iVar5 < 0x20 && 0 < iVar6)) {
        iVar8 = 0;
        do {
          iVar7 = iVar8 * 0x34 + *piVar11;
          iVar8 = iVar8 + 1;
          if (-1 < *(int *)(iVar7 + 8) << 0x1f) {
            uVar2 = ieee80211_frequency_to_channel(*(undefined2 *)(iVar7 + 4));
            iVar6 = param_4 + iVar5 * 8;
            iVar5 = iVar5 + 1;
            *(undefined1 *)(iVar6 + 0x13a) = uVar2;
            uVar1 = *(ushort *)(iVar7 + 4);
            *(undefined2 *)(iVar6 + 0x138) = 6;
            *(uint *)(iVar6 + 0x134) = (uint)uVar1;
            iVar6 = piVar11[3];
          }
        } while (iVar5 < 0x20 && iVar8 < iVar6);
      }
      iVar10 = iVar10 + 1;
      if (iVar10 == 3) break;
      iVar6 = *piVar9;
    }
    *(short *)(param_4 + 0x130) = (short)iVar5;
    *(char *)(param_4 + 0x132) = (char)iVar5;
    *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 0x6200050;
    *(uint *)(param_4 + 0x14) = *(uint *)(param_4 + 0x14) | 0x400;
    uVar3 = 0;
    if (*(char *)(*piVar9 + 0x44) != '\0') {
      uVar3 = 0;
      *(byte *)(param_4 + 0xf) = *(byte *)(param_4 + 0xf) | 1;
    }
  }
  return uVar3;
}
