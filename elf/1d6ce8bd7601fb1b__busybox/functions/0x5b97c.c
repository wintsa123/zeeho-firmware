// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b90c、FUN_0009d046、FUN_0008a950、FUN_0008b908、RSS，使用字符串 "Mem total:%lu anon:%lu map:%lu free:%lu"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005b97c
// 地址：0x5b97c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b97c(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  piVar2 = DAT_000d9a80;
  iVar11 = *DAT_000d9a80;
  iVar8 = DAT_000d9a80[0x15];
  FUN_0005b90c(&local_5c);
  piVar9 = DAT_000d9a80 + 0x4c;
  FUN_0009d046(piVar9,0x1c0,"Mem total:%lu anon:%lu map:%lu free:%lu",local_5c,local_34,local_30,
               local_58);
  pcVar3 = "\x1b[H\x1b[J%.*s\n";
  if ((DAT_000d9a98 & 4) != 0) {
    pcVar3 = "%.*s\n";
  }
  FUN_0008a950(pcVar3,param_2,piVar9);
  FUN_0009d046(piVar9,0x1c0," slab:%lu buf:%lu cache:%lu dirty:%lu write:%lu",local_2c,local_4c,
               local_48,local_3c,local_38);
  FUN_0008a950("%.*s\n",param_2,piVar9);
  FUN_0009d046(piVar9,0x1c0,"Swap total:%lu free:%lu",local_44,local_40);
  piVar10 = piVar2 + 0x4c;
  FUN_0008a950("%.*s\n",param_2,piVar9);
  FUN_0008b908(piVar10,"  PID   VSZ VSZRW   RSS (SHR) DIRTY (SHR) STACK COMMAND");
  iVar6 = piVar2[3];
  cVar1 = (&DAT_000b1ba1)[piVar2[2]];
  *(char *)((int)piVar2 + iVar6 * 6 + 0x13b) = cVar1;
  pcVar3 = (char *)((int)piVar2 + iVar6 * 6 + 0x135);
  do {
    pcVar7 = pcVar3 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar7;
  } while (*pcVar7 == ' ');
  puVar4 = &DAT_000b1b9c;
  if ((DAT_000d9a98 & 4) == 0) {
    puVar4 = &LAB_000b91fe;
  }
  FUN_0008a950(puVar4,param_2,piVar10);
  iVar6 = piVar2[1] - piVar2[0x15];
  if (param_1 + -4 <= piVar2[1] - piVar2[0x15]) {
    iVar6 = param_1 + -4;
  }
  iVar8 = iVar8 * 0x30 + iVar11 + 4;
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    FUN_0005b8c8(*(undefined4 *)(iVar8 + -4),0,piVar10);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x10),0,(int)piVar2 + 0x136);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x14),0,piVar2 + 0x4f);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x18),0,(int)piVar2 + 0x142);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x1c),0,piVar2 + 0x52);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x20),0,(int)piVar2 + 0x14e);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x24),0,piVar2 + 0x55);
    FUN_0005b8c8(*(undefined4 *)(iVar8 + 0x28),0,(int)piVar2 + 0x15a);
    *(undefined1 *)(piVar2 + 0x58) = 0;
    if (0x30 < param_2) {
      FUN_0001c9e0(piVar2 + 0x58,param_2 + -0x30,*(undefined4 *)(iVar8 + -4),iVar8);
    }
    iVar8 = iVar8 + 0x30;
    FUN_0008a950(&DAT_000b1b9b,param_2,piVar10);
  }
  if ((DAT_000d9a98 & 4) == 0) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 10;
  }
  thunk_FUN_0008f50c(uVar5);
  FUN_00097222();
  return;
}
