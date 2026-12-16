// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00098fd2、FUN_000c3c38、FUN_000c3ec8、memcpy、FUN_00020e90，操作全局量 LAB_00093842、LAB_0009385c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093762
// 地址：0x93762
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093762(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  byte bVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [32];
  size_t local_2c;

  uVar3 = FUN_00098fd2();
  iVar6 = param_1[1];
  iVar7 = param_1[2];
  bVar11 = 0;
  if (*(int *)(iVar6 + 0x120) != 0) {
    bVar11 = *(byte *)(iVar7 + 0x3f4) ^ 1;
  }
  bVar12 = 0;
  if (*(int *)(iVar6 + 0x138) != 0) {
    bVar12 = *(byte *)(iVar7 + 0x3f5) ^ 1;
  }
  bVar8 = 0;
  if (*(int *)(iVar6 + 0x154) != 0) {
    bVar8 = *(byte *)(iVar7 + 0x3f6) ^ 1;
  }
  local_4d = 0;
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x58c) << 0x1e)) {
    return;
  }
  if ((uVar3 & 0x100) == 0) {
    uVar9 = 0xf;
  }
  else {
    uVar9 = 0x1f;
  }
  if (*(int *)(iVar7 + 0x294) == 0) {
    uVar10 = uVar9 | 0x80;
  }
  else {
    uVar10 = uVar9 | 0xa0;
    if ((*(int *)(iVar7 + 0x298) != 0) && ((*(uint *)(*param_1 + 0x438) & 0x400000) != 0)) {
      uVar10 = uVar9 | 0xe0;
    }
  }
  if (bVar11 != 0) {
    if (bVar12 == 0) {
      uVar10 = uVar10 | 0x900;
    }
    else {
      uVar10 = uVar10 | 0x1900;
    }
    if (bVar8 != 0) {
      uVar10 = uVar10 | 0x4000;
    }
  }
  iVar6 = FUN_000c3c38(*(undefined4 *)(*param_1 + 0x474),*(undefined4 *)(iVar6 + 0x124),
                       *(undefined1 *)(iVar6 + 0x140),&local_4e,&local_4f);
  if (iVar6 == 5) {
    return;
  }
  iVar7 = param_1[1];
  iVar6 = 0;
  if ((bVar11 != 0 || bVar12 != 0) || bVar8 != 0) {
    cVar1 = *(char *)(iVar7 + 0x140);
    if (*(int *)(iVar7 + 0x124) == 0) {
      iVar6 = 0;
LAB_00093842:
      if (bVar12 != 0) {
        local_4d = *(undefined1 *)(iVar7 + 0x141);
        if (iVar6 == 4) {
          uVar13 = *(undefined1 *)(iVar7 + 0x142);
          goto LAB_0009385c;
        }
        goto LAB_0009397e;
      }
      if (bVar11 == 0) {
        uVar13 = 0;
        goto LAB_0009385c;
      }
    }
    else {
      if (bVar12 != 0 || bVar8 != 0) {
        if (cVar1 == '\0') {
          iVar6 = 1;
        }
        else if (cVar1 == '\x01') {
          iVar6 = 2;
        }
        else if (cVar1 == '\x02') {
          iVar6 = 3;
        }
        else if (cVar1 == '\x03') {
          iVar6 = 4;
        }
        else {
          iVar6 = 0;
        }
        goto LAB_00093842;
      }
      iVar6 = 1;
    }
    FUN_000c3ec8(*(int *)(iVar7 + 0x124) * 10 + *(int *)(*param_1 + 0x474),&local_4d);
  }
LAB_0009397e:
  uVar13 = 0;
LAB_0009385c:
  local_2c = *(size_t *)(param_1[2] + 0x100);
  memcpy(auStack_4c,(void *)(param_1[2] + 0xe0),local_2c);
  iVar7 = FUN_00020e90(0x12);
  if (iVar7 != 0) {
    puVar4 = (undefined4 *)FUN_00020f7a(iVar7,6);
    *puVar4 = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar4 + 1) = *(undefined2 *)((int)param_1 + 0x15);
    puVar5 = (undefined1 *)FUN_00020f7a(iVar7,4);
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[1] = (char)(uVar10 >> 8);
    *puVar5 = (char)uVar10;
    FUN_000934be(iVar7,local_4e);
    FUN_000934be(iVar7,local_4f);
    uVar2 = FUN_000c4584(*(undefined4 *)(*param_1 + 0x474),bVar11,bVar12);
    FUN_000934be(iVar7,uVar2);
    FUN_000934be(iVar7,6);
    FUN_000934be(iVar7,3);
    FUN_000934be(iVar7,iVar6);
    FUN_000934be(iVar7,local_4d);
    FUN_000934be(iVar7,uVar13);
    iVar6 = param_1[1];
    FUN_00093666(param_1,(undefined4 *)((int)param_1 + 0x11),auStack_4c,iVar7,
                 *(undefined4 *)(iVar6 + 0x148),*(undefined4 *)(iVar6 + 0x14c),
                 *(undefined4 *)(iVar6 + 0x150),0);
    FUN_00020f40(iVar7);
  }
  return;
}
