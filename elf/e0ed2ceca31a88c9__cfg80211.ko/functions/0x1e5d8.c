// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse，操作全局量 DAT_0002da00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e5d8
// 地址：0x1e5d8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e5d8(int param_1,ushort *param_2,uint *param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x8c);
  if ((puVar2 == (ushort *)0x0) ||
     (iVar1 = nla_parse(auStack_84,0x1c,puVar2 + 2,*puVar2 - 4,&DAT_0002da00), iVar1 != 0)) {
    return 0xffffffea;
  }
  if (local_80 == 0) {
    uVar3 = 0;
  }
  else {
    if (0xfe < *(ushort *)(local_80 + 4) - 1) {
      return 0xffffffea;
    }
    *param_2 = *(ushort *)(local_80 + 4);
    uVar3 = 1;
  }
  if (local_7c != 0) {
    if (0xfe < *(ushort *)(local_7c + 4) - 1) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 2;
    param_2[1] = *(ushort *)(local_7c + 4);
  }
  if (local_78 != 0) {
    if (0xfe < *(ushort *)(local_78 + 4) - 1) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 4;
    param_2[2] = *(ushort *)(local_78 + 4);
  }
  if (local_74 != 0) {
    if (0xff < *(ushort *)(local_74 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 8;
    param_2[3] = *(ushort *)(local_74 + 4);
  }
  if (local_70 != 0) {
    if (0x10 < *(byte *)(local_70 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x10;
    *(byte *)(param_2 + 4) = *(byte *)(local_70 + 4);
  }
  if (local_6c != 0) {
    if (*(char *)(local_6c + 4) == '\0') {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x20;
    *(char *)((int)param_2 + 9) = *(char *)(local_6c + 4);
  }
  if (local_48 != 0) {
    if (*(char *)(local_48 + 4) == '\0') {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x4000;
    *(char *)(param_2 + 5) = *(char *)(local_48 + 4);
  }
  if (local_68 != 0) {
    if (1 < *(byte *)(local_68 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x40;
    *(byte *)((int)param_2 + 0xb) = *(byte *)(local_68 + 4) & 1;
  }
  if (local_30 != 0) {
    if (0xfe < *(int *)(local_30 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x100000;
    *(int *)(param_2 + 6) = *(int *)(local_30 + 4);
  }
  if (local_64 != 0) {
    uVar3 = uVar3 | 0x80;
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(local_64 + 4);
  }
  if (local_60 != 0) {
    if (0xfffe < *(int *)(local_60 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x100;
    *(int *)(param_2 + 10) = *(int *)(local_60 + 4);
  }
  if (local_5c != 0) {
    if (*(ushort *)(local_5c + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x200;
    param_2[0xc] = *(ushort *)(local_5c + 4);
  }
  if (local_58 != 0) {
    if (0xfffe < *(int *)(local_58 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x400;
    *(int *)(param_2 + 0xe) = *(int *)(local_58 + 4);
  }
  if (local_54 != 0) {
    if (*(ushort *)(local_54 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x800;
    param_2[0x10] = *(ushort *)(local_54 + 4);
  }
  if (local_3c != 0) {
    if (*(ushort *)(local_3c + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x20000;
    param_2[0x11] = *(ushort *)(local_3c + 4);
  }
  if (local_50 != 0) {
    if (*(ushort *)(local_50 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x1000;
    param_2[0x12] = *(ushort *)(local_50 + 4);
  }
  if (local_4c != 0) {
    if (4 < *(byte *)(local_4c + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x2000;
    *(byte *)(param_2 + 0x13) = *(byte *)(local_4c + 4);
  }
  if (local_44 != 0) {
    if (*(ushort *)(local_44 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x8000;
    param_2[0x14] = *(ushort *)(local_44 + 4);
  }
  if (local_40 != 0) {
    if (1 < *(byte *)(local_40 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x10000;
    *(byte *)(param_2 + 0x15) = *(byte *)(local_40 + 4) & 1;
  }
  if (local_38 != 0) {
    if (1 < *(byte *)(local_38 + 4)) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x40000;
    *(byte *)((int)param_2 + 0x2b) = *(byte *)(local_38 + 4) & 1;
  }
  if (local_34 != 0) {
    if (0xff < *(int *)(local_34 + 4) + 0xffU) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x80000;
    *(int *)(param_2 + 0x16) = *(int *)(local_34 + 4);
  }
  if (local_2c != 0) {
    if ((*(ushort *)(local_2c + 4) & 0xffe8) != 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x200000;
    param_2[0x18] = *(ushort *)(local_2c + 4) & 0xffef;
  }
  if (local_28 != 0) {
    if (0xfffe < *(int *)(local_28 + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x400000;
    *(int *)(param_2 + 0x1a) = *(int *)(local_28 + 4);
  }
  if (local_24 != 0) {
    if (*(ushort *)(local_24 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x800000;
    param_2[0x1c] = *(ushort *)(local_24 + 4);
  }
  if (local_20 != 0) {
    if (*(ushort *)(local_20 + 4) == 0) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x1000000;
    param_2[0x1d] = *(ushort *)(local_20 + 4);
  }
  if (local_1c != 0) {
    if (2 < *(int *)(local_1c + 4) - 1U) {
      return 0xffffffea;
    }
    uVar3 = uVar3 | 0x2000000;
    *(int *)(param_2 + 0x1e) = *(int *)(local_1c + 4);
  }
  if (local_18 != 0) {
    uVar3 = uVar3 | 0x4000000;
    param_2[0x20] = *(ushort *)(local_18 + 4);
  }
  if (local_14 != 0) {
    uVar3 = uVar3 | 0x8000000;
    *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(local_14 + 4);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3;
  }
  return 0;
}
