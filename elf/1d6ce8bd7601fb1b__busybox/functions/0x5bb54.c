// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b90c、FUN_0009d046、FUN_0008a950、FUN_0008074c、FUN_0005a5b0，使用字符串 "Mem: %luK used, %luK free, %luK shrd, %luK bu…"，并访问全局量 DAT_000b27cc，根据条件分支处理。
// 名称：FUN_0005bb54
// 地址：0x5bb54
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005bb54(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int *piVar32;
  char *pcVar33;
  int local_118;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined4 local_c8;
  int local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int iStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char cStack_8d;
  undefined4 local_8c [3];
  undefined2 local_80;
  char local_7e [90];

  FUN_0005b90c(&local_c0);
  iVar25 = param_2;
  if (99 < param_2) {
    iVar25 = 100;
  }
  FUN_0009d046(local_8c,iVar25,"Mem: %luK used, %luK free, %luK shrd, %luK buff, %luK cached",
               local_c0 - local_bc,local_bc,local_b8 + iStack_b4,local_b0,local_ac);
  puVar5 = &DAT_000b27cc;
  if ((DAT_000d9a98 & 4) == 0) {
    puVar5 = &DAT_000b1ba4;
  }
  FUN_0008a950(puVar5,local_8c);
  piVar3 = DAT_000d9a80;
  if (DAT_000d9a80[4] == 0) {
    uVar16 = 1;
  }
  else {
    uVar16 = DAT_000d9a80[0x47];
  }
  uVar13 = param_1 - 1;
  iVar27 = 0;
  if ((int)uVar13 <= (int)uVar16) {
    uVar16 = uVar13;
  }
  while (iVar27 < (int)uVar16) {
    iVar12 = piVar3[0x45];
    iVar30 = iVar27 * 0x50;
    iVar31 = piVar3[0x46];
    iVar24 = iVar12 + iVar30;
    iVar23 = iVar31 + iVar30;
    iVar21 = *(int *)(iVar24 + 0x40);
    iVar15 = *(int *)(iVar23 + 0x40);
    if (piVar3[4] == 0) {
      puVar6 = &DAT_000a750b;
    }
    else {
      puVar6 = (undefined1 *)FUN_0008074c(iVar27);
    }
    iVar21 = iVar21 - iVar15;
    iVar27 = iVar27 + 1;
    if (iVar21 == 0) {
      iVar21 = 1;
    }
    uVar11 = FUN_0005a5b0(auStack_f8,*(int *)(iVar12 + iVar30) - *(int *)(iVar31 + iVar30),iVar21);
    uVar19 = FUN_0005a5b0(auStack_f0,*(int *)(iVar24 + 0x10) - *(int *)(iVar23 + 0x10),iVar21);
    uVar20 = FUN_0005a5b0(auStack_e8,*(int *)(iVar24 + 8) - *(int *)(iVar23 + 8),iVar21);
    uVar7 = FUN_0005a5b0(auStack_e0,*(int *)(iVar24 + 0x18) - *(int *)(iVar23 + 0x18),iVar21);
    uVar8 = FUN_0005a5b0(auStack_d8,*(int *)(iVar24 + 0x20) - *(int *)(iVar23 + 0x20),iVar21);
    uVar9 = FUN_0005a5b0(auStack_d0,*(int *)(iVar24 + 0x28) - *(int *)(iVar23 + 0x28),iVar21);
    uVar10 = FUN_0005a5b0(&local_c8,*(int *)(iVar24 + 0x30) - *(int *)(iVar23 + 0x30),iVar21);
    FUN_0009d046(local_8c,iVar25,"CPU%s:%susr%ssys%snic%sidle%sio%sirq%ssirq",puVar6,uVar11,uVar19,
                 uVar20,uVar7,uVar8,uVar9,uVar10);
    FUN_0008f540(local_8c);
  }
  pcVar33 = (char *)local_8c;
  pcVar4 = "Load average: ";
  do {
    pcVar17 = pcVar4;
    pcVar14 = pcVar33;
    uVar11 = *(undefined4 *)(pcVar17 + 4);
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar17;
    *(undefined4 *)(pcVar14 + 4) = uVar11;
    pcVar33 = pcVar14 + 8;
    pcVar4 = pcVar17 + 8;
  } while (pcVar17 + 8 != "rage: ");
  uVar2 = *(undefined2 *)(pcVar17 + 0xc);
  cVar1 = pcVar17[0xe];
  uVar29 = 0x15;
  pcVar33[0] = 'r';
  pcVar33[1] = 'a';
  pcVar33[2] = 'g';
  pcVar33[3] = 'e';
  *(undefined2 *)(pcVar14 + 0xc) = uVar2;
  pcVar14[0xe] = cVar1;
  FUN_000971b6("loadavg",local_7e,0x55);
  *(undefined1 *)((int)local_8c + iVar25 + -1) = 0;
  puVar6 = (undefined1 *)FUN_0008b878(local_7e,10);
  *puVar6 = 0;
  FUN_0008f540(local_8c);
  uVar26 = local_c0;
  puVar5 = &DAT_000b1b9c;
  if ((DAT_000d9a98 & 4) == 0) {
    puVar5 = &LAB_000b91fe;
  }
  FUN_0008a950(puVar5,param_2,"  PID  PPID USER     STAT   VSZ %VSZ CPU %CPU COMMAND");
  piVar3 = DAT_000d9a80;
  for (uVar26 = (uint)(0x7d000000 / (ulonglong)uVar26); 0x1ff < uVar26; uVar26 = uVar26 >> 2) {
    uVar29 = uVar29 - 2;
  }
  uVar28 = 6;
  uVar22 = DAT_000d9a80[0x2e] - DAT_000d9a80[0x42];
  if ((uint)DAT_000d9a80[0x44] < uVar22) {
    DAT_000d9a80[0x44] = uVar22;
  }
  uVar22 = (uVar22 & 0xffff) * 64000;
  if (uVar22 == 0) {
    uVar22 = 1;
  }
  for (; uVar22 < 0x40000000; uVar22 = uVar22 << 2) {
    uVar28 = uVar28 + 2;
  }
  uVar18 = piVar3[0x44] *
           ((uint)*(ushort *)(piVar3 + 0x2c) - (uint)*(ushort *)(piVar3 + 0x40) & 0xffff);
  if (uVar18 != 0) {
    uVar22 = uVar22 / uVar18;
  }
  for (; 0x3ff < uVar22; uVar22 = uVar22 >> 2) {
    uVar28 = uVar28 - 2;
  }
  local_118 = (uVar13 - (uVar16 & ~((int)uVar16 >> 0x1f))) + -2;
  iVar25 = piVar3[1] - piVar3[0x15];
  if (iVar25 <= local_118) {
    local_118 = iVar25;
  }
  iVar25 = piVar3[0x15] * 0x30 + 0x1c + *piVar3;
  while (local_118 = local_118 + -1, -1 < local_118) {
    piVar32 = piVar3 + 0x4c;
    FUN_0009d534(&local_c0,
                 *(int *)(iVar25 + -0x1c) * uVar26 + (uint)(1 << (uVar29 & 0xff)) / 0x14 >>
                 (uVar29 & 0xff),10);
    FUN_0009d534(&local_c8,
                 *(int *)(iVar25 + -0x14) * uVar22 + (uint)(1 << (uVar28 & 0xff)) / 0x14 >>
                 (uVar28 & 0xff),10);
    FUN_0001ebd4(*(undefined4 *)(iVar25 + -0x1c),0,local_8c," mgtpezy");
    uVar19 = *(undefined4 *)(iVar25 + -0x10);
    uVar20 = *(undefined4 *)(iVar25 + -0xc);
    uVar11 = FUN_0001d098(*(undefined4 *)(iVar25 + -8));
    iVar27 = FUN_0009d046(piVar32,param_2 + 2,"\n%5u%6u %-8.8s %s  %.5s%3u.%c %3d%3u.%c ",uVar19,
                          uVar20,uVar11,iVar25 + -4,local_8c,local_c0,local_bc + 0x30,
                          *(undefined4 *)(iVar25 + 0x10),local_c8,local_c4 + 0x30);
    iVar12 = (param_2 + 2) - iVar27;
    if (1 < iVar12) {
      FUN_0001c9e0(iVar27 + (int)piVar32,iVar12,*(undefined4 *)(iVar25 + -0x10),iVar25);
    }
    iVar25 = iVar25 + 0x30;
    FUN_0009ca14(piVar32,&DAT_000d9120);
  }
  if ((DAT_000d9a98 & 4) == 0) {
    uVar11 = 0xd;
  }
  else {
    uVar11 = 10;
  }
  thunk_FUN_0008f50c(uVar11);
  FUN_00097222();
  return;
}
