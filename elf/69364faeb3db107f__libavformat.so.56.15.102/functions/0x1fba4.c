// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_0001f860、VectorAdd、builtin_strncpy、FUN_0001f6d0，使用字符串 "rela"，并访问全局量 DAT_000c8d98，根据条件分支处理。
// 名称：FUN_0001fba4
// 地址：0x1fba4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0001fba4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined1 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_48;
  int local_40;
  int aiStack_3c [2];

  pbVar7 = *(byte **)(param_1 + 0xc);
  local_48 = 0;
  if ((*(int *)(param_1 + 8) - (int)pbVar7 < 3) ||
     (iVar2 = memcmp(pbVar7,&DAT_000c8d98,3), iVar2 != 0)) {
    if (*pbVar7 - 0x30 < 10) {
      iVar2 = FUN_0001f860(pbVar7,&local_48);
    }
    else {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
    if (iVar2 < 1) {
      uVar9 = 0;
      cVar10 = '\0';
    }
    else {
      uVar9 = 1;
      cVar10 = 'T';
    }
  }
  else {
    uVar9 = 1;
    cVar10 = 'N';
    *(byte **)(param_1 + 0xc) = pbVar7 + 3;
  }
  uVar14 = 0;
  while( true ) {
    pbVar5 = *(byte **)(param_1 + 8);
    uVar8 = 0;
    pbVar7 = *(byte **)(param_1 + 0xc);
    if (pbVar7 < pbVar5) {
      uVar8 = (uint)(*pbVar7 == 0x2b);
    }
    pbVar3 = pbVar7 + uVar8;
    iVar2 = 0;
    *(byte **)(param_1 + 0xc) = pbVar3;
    if (uVar8 == 0) break;
    if (pbVar7[uVar8] - 0x30 < 10) {
      iVar2 = FUN_0001f860(pbVar3,&local_40);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
    if (iVar2 < 1) {
      return 0xbebbb1b7;
    }
    uVar14 = VectorAdd(uVar14,CONCAT44(aiStack_3c[0],local_40),8);
    uVar9 = uVar8;
  }
  if (uVar9 == 0) {
    return 0;
  }
  while( true ) {
    pbVar7 = *(byte **)(param_1 + 0xc);
    if ((pbVar5 <= pbVar7) || (((*pbVar7 & 0xfb) != 9 && (*pbVar7 != 0x20)))) break;
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
  }
  if (pbVar7 <= pbVar3) {
    return 0xbebbb1b7;
  }
  if (cVar10 == '\0') {
    if ((param_2 == 0) && (*(char *)(param_1 + 0x70) == '\0')) {
      builtin_strncpy((char *)(param_1 + 0x90),"rela",4);
      builtin_strncpy((char *)(param_1 + 0x94),"tive",4);
      builtin_strncpy((char *)(param_1 + 0x98)," tim",4);
      builtin_strncpy((char *)(param_1 + 0x9c),"e wi",4);
      builtin_strncpy((char *)(param_1 + 0xa0),"thou",4);
      builtin_strncpy((char *)(param_1 + 0xa4),"t pr",4);
      builtin_strncpy((char *)(param_1 + 0xa8),"evio",4);
      builtin_strncpy((char *)(param_1 + 0xac),"us a",4);
      builtin_strncpy((char *)(param_1 + 0xb0),"bsol",4);
      builtin_strncpy((char *)(param_1 + 0xb4),"ute ",4);
      builtin_strncpy((char *)(param_1 + 0xb8),"time",4);
      *(undefined1 *)(param_1 + 0xbc) = 0;
      return 0xbebbb1b7;
    }
  }
  else {
    if (param_2 != 0) {
      return 0xbebbb1b7;
    }
    *(char *)(param_1 + 0x70) = cVar10;
    *(undefined4 *)(param_1 + 0x68) = (undefined4)local_48;
    *(undefined4 *)(param_1 + 0x6c) = local_48._4_4_;
  }
  uVar13 = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined1 *)(param_1 + 0x70);
  if (pbVar7 < pbVar5) {
    uVar8 = (uint)(*pbVar7 == 0x3c);
  }
  else {
    uVar8 = 0;
  }
  pbVar7 = pbVar7 + uVar8;
  *(byte **)(param_1 + 0xc) = pbVar7;
  if (uVar8 == 0) {
    uVar8 = 0;
    if (pbVar7 < pbVar5) {
      uVar8 = (uint)(*pbVar7 == 0x2d);
    }
    pbVar7 = pbVar7 + uVar8;
    *(byte **)(param_1 + 0xc) = pbVar7;
    if (uVar8 == 0) {
      uVar8 = 0;
      if (pbVar7 < pbVar5) {
        uVar8 = (uint)(*pbVar7 == 0x3d);
      }
      *(byte **)(param_1 + 0xc) = pbVar7 + uVar8;
      if (uVar8 == 0) {
        uVar6 = 1;
        uVar11 = 1;
        goto LAB_0001fd8a;
      }
      uVar11 = 3;
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  pbVar7 = *(byte **)(param_1 + 0xc);
  uVar8 = 0;
  if (pbVar7 < pbVar5) {
    uVar8 = (uint)(*pbVar7 == 0x3e);
  }
  pbVar7 = pbVar7 + uVar8;
  *(byte **)(param_1 + 0xc) = pbVar7;
  if (uVar8 == 0) {
    uVar8 = 0;
    if (pbVar7 < pbVar5) {
      uVar8 = (uint)(*pbVar7 == 0x2d);
    }
    pbVar7 = pbVar7 + uVar8;
    *(byte **)(param_1 + 0xc) = pbVar7;
    if (uVar8 == 0) {
      uVar8 = 0;
      if (pbVar7 < pbVar5) {
        uVar8 = (uint)(*pbVar7 == 0x3d);
      }
      *(byte **)(param_1 + 0xc) = pbVar7 + uVar8;
      if (uVar8 == 0) {
        return 0xbebbb1b7;
      }
      uVar6 = 3;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
LAB_0001fd8a:
  while( true ) {
    pbVar7 = *(byte **)(param_1 + 0xc);
    if ((pbVar5 <= pbVar7) || (((*pbVar7 & 0xfb) != 9 && (*pbVar7 != 0x20)))) break;
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
  }
  iVar2 = FUN_0001f6d0(pbVar5,param_1 + 0xc,&local_40,aiStack_3c);
  if (iVar2 != 0) {
    pbVar7 = *(byte **)(param_1 + 8);
    while( true ) {
      pbVar5 = *(byte **)(param_1 + 0xc);
      if ((pbVar7 <= pbVar5) || (((*pbVar5 & 0xfb) != 9 && (*pbVar5 != 0x20)))) break;
      *(byte **)(param_1 + 0xc) = pbVar5 + 1;
    }
    if (((int)pbVar7 - (int)pbVar5 < 2) || (iVar2 = memcmp(pbVar5,&DAT_000c8dcc,2), iVar2 != 0)) {
      uVar12 = 0;
    }
    else {
      *(byte **)(param_1 + 0xc) = pbVar5 + 2;
      while( true ) {
        pbVar5 = *(byte **)(param_1 + 0xc);
        if ((pbVar7 <= pbVar5) || (((*pbVar5 & 0xfb) != 9 && (*pbVar5 != 0x20)))) break;
        *(byte **)(param_1 + 0xc) = pbVar5 + 1;
      }
      uVar12 = 3;
    }
    iVar2 = FUN_0001f4f8(param_1);
    if (iVar2 != 0) {
      if (param_2 == 0) {
        puVar4 = (undefined8 *)FUN_00092b98(param_1 + 0x18,0x20,param_1 + 0x28,param_1 + 0x84);
      }
      else {
        puVar4 = (undefined8 *)FUN_00092b98(param_1 + 0x1c,0x20,param_1 + 0x78,param_1 + 0x88);
      }
      if (puVar4 == (undefined8 *)0x0) {
        return 0xfffffff4;
      }
      uVar14 = VectorAdd(uVar13,uVar14,8);
      *(undefined1 *)(puVar4 + 1) = uVar1;
      *(undefined1 *)((int)puVar4 + 0x1c) = uVar11;
      *puVar4 = uVar14;
      *(int *)(puVar4 + 2) = local_40;
      *(int *)((int)puVar4 + 0x14) = aiStack_3c[0] - local_40;
      *(undefined1 *)((int)puVar4 + 0x1d) = uVar6;
      *(undefined1 *)((int)puVar4 + 0x1e) = uVar12;
      return uVar9;
    }
  }
  return 0xbebbb1b7;
}
