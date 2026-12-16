// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000957dc、FUN_000911d4、FUN_0008b908、FUN_0005d0cc、FUN_00097846，使用字符串 "Zo:*aAdeflT"，并访问全局量 DAT_000d9240，根据条件分支处理。
// 名称：FUN_0005d158
// 地址：0x5d158
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d158(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_40;
  undefined1 auStack_3c [24];

  local_40 = 0;
  DAT_000d9240 = FUN_000957dc();
  iVar1 = FUN_000911d4(param_2,"Zo:*aAdeflT",&local_40);
  if (local_40 == 0) {
    FUN_0008b908(auStack_3c,"pid,user,time,args");
    FUN_0005d0cc(auStack_3c);
  }
  else {
    do {
      FUN_00097846(&local_40);
      FUN_0005d0cc();
    } while (local_40 != 0);
  }
  uVar6 = iVar1 << 0x17;
  uVar7 = uVar6;
  if ((int)uVar6 < 0) {
    uVar7 = DAT_000d9234;
  }
  DAT_000d923c = 0x800;
  if ((int)uVar6 < 0) {
    DAT_000d9234 = uVar7 | 0x400000;
  }
  iVar1 = FUN_0009ed0e(1);
  if (iVar1 != 0) {
    iVar1 = FUN_00097332(0);
    DAT_000d923c = iVar1 - 1;
    if (0x800 < DAT_000d923c) {
      DAT_000d923c = 0x800;
    }
  }
  iVar1 = 0;
  iVar8 = 0;
  puVar5 = DAT_000d9228;
  do {
    if (DAT_000d922c <= iVar8) goto LAB_0005d1f2;
    DAT_000d9234 = DAT_000d9234 | *(uint *)(puVar5 + 8);
    if (**(char **)(puVar5 + 4) != '\0') {
      DAT_000d9230 = 1;
    }
    iVar8 = iVar8 + 1;
    iVar1 = iVar1 + *puVar5 + 1;
    puVar5 = puVar5 + 10;
  } while ((int)(iVar1 - DAT_000d923c) < 1);
  DAT_000d922c = iVar8;
LAB_0005d1f2:
  pcVar2 = (char *)FUN_00097610(iVar1 + 1);
  DAT_000d9238 = pcVar2;
  if (DAT_000d9230 != 0) {
    if (DAT_000d922c != 0) {
      iVar1 = 0;
      while( true ) {
        if (iVar1 + 1 == DAT_000d922c) break;
        iVar8 = FUN_0009d060(pcVar2,"%-*s ",DAT_000d9228[iVar1 * 10]);
        pcVar2 = pcVar2 + iVar8;
        iVar1 = iVar1 + 1;
      }
      FUN_0008b908(pcVar2,*(undefined4 *)(DAT_000d9228 + iVar1 * 10 + 4));
    }
    FUN_0008a950("%.*s\n",DAT_000d923c,DAT_000d9238);
  }
  iVar1 = 0;
  while (iVar1 = FUN_0001cd28(iVar1,DAT_000d9234), iVar1 != 0) {
    if (DAT_000d922c != 0) {
      pcVar2 = DAT_000d9238;
      iVar8 = 0;
      while( true ) {
        (**(code **)(DAT_000d9228 + iVar8 * 10 + 6))(pcVar2,DAT_000d9228[iVar8 * 10],iVar1);
        if (*pcVar2 == '\0') {
          pcVar2[1] = '\0';
          *pcVar2 = '-';
        }
        iVar3 = FUN_0008b934(pcVar2);
        if (iVar8 + 1 == DAT_000d922c) break;
        iVar4 = FUN_0009d060(pcVar2 + iVar3,"%*s",((uint)DAT_000d9228[iVar8 * 10] - iVar3) + 1,
                             &DAT_000a750b);
        pcVar2 = pcVar2 + iVar3 + iVar4;
        iVar8 = iVar8 + 1;
      }
    }
    FUN_0008a950("%.*s\n",DAT_000d923c,DAT_000d9238);
  }
  return;
}
