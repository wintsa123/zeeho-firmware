// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00432fcc
// address: 0x432fcc
// body: available
// range: 0x432fcc-0x433aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432fcc(long *param_1,uint param_2,undefined1 *param_3,byte *param_4,byte *param_5,
                 byte *param_6,uint param_7,undefined4 param_8,byte param_9,int param_10,
                 long param_11,long param_12,int param_13,int param_14,long param_15,long param_16,
                 long param_17,undefined4 param_18,long param_19,undefined8 param_20)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  ulong uVar13;
  undefined1 uVar14;
  ulong uVar15;
  size_t __n;
  undefined1 uVar16;
  long lVar17;
  undefined1 uVar18;
  void *pvVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  uint in_stack_fffffffffffffd10;
  ulong in_stack_fffffffffffffd18;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 in_stack_fffffffffffffd20;
  undefined4 uVar25;
  undefined8 uVar24;
  byte bVar26;
  ulong in_stack_fffffffffffffd28;
  undefined4 uVar27;
  undefined4 uVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined8 in_stack_fffffffffffffd40;
  undefined4 uVar32;
  byte bVar33;
  undefined8 in_stack_fffffffffffffd48;
  undefined4 uVar34;
  byte bVar35;
  undefined8 in_stack_fffffffffffffd50;
  undefined4 uVar36;
  byte bVar37;
  undefined8 in_stack_fffffffffffffd60;
  undefined4 uVar38;
  byte bVar39;
  undefined8 in_stack_fffffffffffffd68;
  undefined4 uVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  undefined8 in_stack_fffffffffffffd90;
  undefined8 in_stack_fffffffffffffd98;
  undefined8 in_stack_fffffffffffffda0;
  undefined8 in_stack_fffffffffffffda8;
  undefined4 uVar45;
  byte local_170 [8];
  char local_168 [104];
  undefined1 local_100;
  undefined5 uStack_ff;
  undefined2 uStack_fa;
  undefined1 auStack_f8 [248];
  
  uVar3 = (uint)param_9;
  if (param_3 == (undefined1 *)0x0) {
    return;
  }
  if (param_4 == (byte *)0x0) {
    param_4 = local_170;
  }
  if (param_5 == (byte *)0x0) {
    param_5 = local_170;
  }
  local_170[0] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  local_170[4] = 0;
  local_170[5] = 0;
  if (param_6 == (byte *)0x0) {
    param_6 = local_170;
  }
  if (param_16 == 0 || param_17 == 0) {
    local_100 = 0;
  }
  else {
    local_100 = 0x20;
    uStack_ff = 0x7574616566;
    uStack_fa = 0x6572;
    auStack_f8._0_6_ = 0x3d7061635f;
    iVar4 = FUN_00414e3c(auStack_f8 + 5,0xf3,param_16,param_17);
    if (iVar4 != (int)param_17 * 2) {
      FUN_004161dc(4,"P2PS feature_cap bytes truncated");
    }
  }
  if (param_14 != 0) {
    uVar11 = *param_3;
    uVar12 = param_3[1];
    uVar14 = param_3[2];
    uVar16 = param_3[3];
    uVar18 = param_3[4];
    uVar21 = param_3[5];
    bVar26 = *param_4;
    bVar29 = param_4[1];
    bVar30 = param_4[2];
    bVar31 = param_4[3];
    bVar33 = param_4[4];
    bVar35 = param_4[5];
    bVar37 = *param_5;
    bVar39 = param_5[1];
    bVar41 = param_5[2];
    bVar42 = param_5[3];
    bVar43 = param_5[4];
    bVar44 = param_5[5];
    if (param_15 != 0) {
      FUN_00416828(param_1,3,
                   "P2PS-PROV-START %02x:%02x:%02x:%02x:%02x:%02x adv_id=%x conncap=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d info=\'%s\'%s"
                   ,uVar11,uVar12,uVar14,uVar16,uVar18,uVar21,param_7,uVar3,bVar26,bVar29,bVar30,
                   bVar31,bVar33,bVar35,param_8,bVar37,bVar39,bVar41,bVar42,bVar43,bVar44,param_10,
                   param_15,&local_100);
      return;
    }
    pcVar10 = 
    "P2PS-PROV-START %02x:%02x:%02x:%02x:%02x:%02x adv_id=%x conncap=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d%s"
    ;
    param_2 = param_7;
    param_7 = uVar3;
LAB_00433104:
    FUN_00416828(param_1,3,pcVar10,uVar11,uVar12,uVar14,uVar16,uVar18,uVar21,param_2,param_7,bVar26,
                 bVar29,bVar30,bVar31,bVar33,bVar35,param_8,bVar37,bVar39,bVar41,bVar42,bVar43,
                 bVar44,param_10,&local_100);
    return;
  }
  lVar5 = FUN_00427e50(param_1);
  lVar6 = FUN_00429304(param_1[0x1c]);
  uVar22 = (undefined4)(in_stack_fffffffffffffd18 >> 0x20);
  uVar27 = (undefined4)(in_stack_fffffffffffffd28 >> 0x20);
  uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd20 >> 0x20);
  uVar32 = (undefined4)((ulong)in_stack_fffffffffffffd40 >> 0x20);
  uVar34 = (undefined4)((ulong)in_stack_fffffffffffffd48 >> 0x20);
  uVar36 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
  uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd60 >> 0x20);
  uVar40 = (undefined4)((ulong)in_stack_fffffffffffffd68 >> 0x20);
  if ((param_2 & 0xff) != 0 && (param_2 & 0xff) != 0xc) {
    if ((lVar5 != 0) && (iVar4 = FUN_00429dcc(*param_1), iVar4 == 0)) {
      FUN_00432700(param_1,lVar5 + 0x54);
    }
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x3b8) == 0)) {
      FUN_00410970(param_1[0x1c],*(undefined4 *)(lVar6 + 0x10));
    }
    FUN_00416828(param_1,3,
                 "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x%s"
                 ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                 CONCAT44(uVar22,param_2) & 0xffffffff000000ff,CONCAT44(uVar25,param_7),
                 CONCAT44(uVar27,(uint)*param_4),param_4[1],param_4[2],
                 CONCAT44(uVar32,(uint)param_4[3]),CONCAT44(uVar34,(uint)param_4[4]),
                 CONCAT44(uVar36,(uint)param_4[5]),param_8,CONCAT44(uVar38,(uint)*param_5),
                 CONCAT44(uVar40,(uint)param_5[1]),param_5[2],param_5[3],param_5[4],param_5[5],
                 &local_100);
    return;
  }
  if (param_12 == 0 || param_11 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = FUN_00432ee0(param_1,param_3,param_11,param_12);
  }
  if (((lVar7 != 0 && param_11 != 0) && (*(int *)(lVar7 + 0x338) != 3)) &&
     (iVar4 = FUN_00427aec(param_6), iVar4 != 0)) {
    FUN_0041654c(param_1,5,
                 "P2P: Peer device is a GO in a persistent group, but it did not provide the intended MAC address"
                );
    return;
  }
  bVar2 = false;
  while( true ) {
    lVar8 = FUN_00432ee0(param_1,param_3,0,0);
    uVar22 = (undefined4)((ulong)in_stack_fffffffffffffd20 >> 0x20);
    uVar20 = (undefined4)((ulong)in_stack_fffffffffffffda0 >> 0x20);
    uVar45 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
    uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd40 >> 0x20);
    uVar27 = (undefined4)((ulong)in_stack_fffffffffffffd48 >> 0x20);
    uVar32 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
    uVar36 = (undefined4)((ulong)in_stack_fffffffffffffd68 >> 0x20);
    uVar34 = (undefined4)((ulong)in_stack_fffffffffffffd60 >> 0x20);
    uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd90 >> 0x20);
    uVar40 = (undefined4)((ulong)in_stack_fffffffffffffd98 >> 0x20);
    if (lVar8 == 0) break;
    if (((lVar7 != 0) && (__n = *(size_t *)(lVar7 + 0x20), __n == *(size_t *)(lVar8 + 0x20))) &&
       (iVar4 = memcmp((void *)(lVar8 + 0x28),(void *)(lVar7 + 0x28),6), iVar4 == 0)) {
      iVar4 = memcmp(*(void **)(lVar8 + 0x18),*(void **)(lVar7 + 0x18),__n);
      uVar22 = (undefined4)((ulong)in_stack_fffffffffffffd20 >> 0x20);
      uVar20 = (undefined4)((ulong)in_stack_fffffffffffffda0 >> 0x20);
      uVar45 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
      uVar40 = (undefined4)((ulong)in_stack_fffffffffffffd98 >> 0x20);
      uVar25 = (undefined4)((ulong)in_stack_fffffffffffffd40 >> 0x20);
      uVar27 = (undefined4)((ulong)in_stack_fffffffffffffd48 >> 0x20);
      uVar32 = (undefined4)((ulong)in_stack_fffffffffffffd50 >> 0x20);
      uVar34 = (undefined4)((ulong)in_stack_fffffffffffffd60 >> 0x20);
      uVar36 = (undefined4)((ulong)in_stack_fffffffffffffd68 >> 0x20);
      uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd90 >> 0x20);
      if (iVar4 == 0) {
        if (!bVar2) goto LAB_004334c0;
        goto LAB_004334b4;
      }
    }
    if ((*(int *)(lVar8 + 0x338) == 3) && (uVar13 = *(ulong *)(lVar8 + 0x3b8), 1 < uVar13)) {
      lVar17 = *(long *)(lVar8 + 0x3b0);
      uVar15 = 0;
      do {
        pvVar19 = (void *)(lVar17 + uVar15 * 6);
        iVar4 = memcmp(pvVar19,param_3,6);
        uVar1 = uVar15 + 1;
        if (iVar4 == 0) {
          memmove(pvVar19,(void *)(lVar17 + uVar1 * 6),(uVar13 - uVar15) * 6 - 6);
          break;
        }
        uVar15 = uVar1;
      } while (uVar13 != uVar1);
      *(long *)(lVar8 + 0x3b8) = *(long *)(lVar8 + 0x3b8) + -1;
    }
    else {
      FUN_00410970(param_1[0x1c],*(undefined4 *)(lVar8 + 0x10));
    }
    bVar2 = true;
  }
  if (bVar2) {
LAB_004334b4:
    FUN_0042aba0(param_1[5]);
  }
  uVar28 = (undefined4)(in_stack_fffffffffffffd28 >> 0x20);
  uVar23 = (undefined4)(in_stack_fffffffffffffd18 >> 0x20);
  if (lVar7 != 0) {
LAB_004334c0:
    if ((lVar5 != 0) && (iVar4 = FUN_00429dcc(*param_1), iVar4 == 0)) {
      FUN_00432700(param_1,lVar5 + 0x54);
    }
    if ((lVar6 != 0 && lVar7 != lVar6) && (*(long *)(lVar6 + 0x3b8) == 0)) {
      FUN_00410970(param_1[0x1c],*(undefined4 *)(lVar6 + 0x10));
    }
    uVar18 = param_3[4];
    uVar16 = param_3[3];
    pcVar10 = 
    "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x persist=%d%s"
    ;
    uVar14 = param_3[2];
    uVar12 = param_3[1];
    uVar11 = *param_3;
    param_10 = *(int *)(lVar7 + 0x10);
    bVar44 = param_5[5];
    bVar43 = param_5[4];
    bVar42 = param_5[3];
    bVar41 = param_5[2];
    bVar39 = param_5[1];
    bVar37 = *param_5;
    bVar35 = param_4[5];
    bVar33 = param_4[4];
    bVar31 = param_4[3];
    bVar30 = param_4[2];
    bVar29 = param_4[1];
    bVar26 = *param_4;
    param_2 = param_2 & 0xff;
    uVar21 = param_3[5];
    goto LAB_00433104;
  }
  if (uVar3 != 4) {
    if ((lVar5 != 0) && (iVar4 = FUN_00429dcc(*param_1), iVar4 == 0)) {
      FUN_00432700(param_1,lVar5 + 0x54);
    }
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x3b8) == 0)) {
      FUN_00410970(param_1[0x1c],*(undefined4 *)(lVar6 + 0x10));
    }
    if (uVar3 != 2) {
      FUN_00416828(param_1,3,
                   "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d%s"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                   CONCAT44(uVar23,param_2) & 0xffffffff000000ff,CONCAT44(uVar22,uVar3),
                   CONCAT44(uVar28,param_7),*param_4,param_4[1],CONCAT44(uVar25,(uint)param_4[2]),
                   CONCAT44(uVar27,(uint)param_4[3]),CONCAT44(uVar32,(uint)param_4[4]),param_4[5],
                   CONCAT44(uVar34,param_8),CONCAT44(uVar36,(uint)*param_5),param_5[1],param_5[2],
                   param_5[3],param_5[4],CONCAT44(uVar38,(uint)param_5[5]),CONCAT44(uVar40,param_10)
                   ,&local_100);
      return;
    }
    if (param_19 == 0) {
      local_168[0] = '\0';
    }
    else {
      FUN_00414e3c(local_168,0x41,param_19,param_20);
    }
    pcVar10 = "";
    if (param_19 != 0) {
      pcVar10 = " group_ssid=";
    }
    FUN_00416828(param_1,3,
                 "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d join=%02x:%02x:%02x:%02x:%02x:%02x%s%s%s"
                 ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                 CONCAT44(uVar23,param_2) & 0xffffffff000000ff,CONCAT44(uVar22,2),
                 CONCAT44(uVar28,param_7),*param_4,param_4[1],CONCAT44(uVar25,(uint)param_4[2]),
                 CONCAT44(uVar27,(uint)param_4[3]),CONCAT44(uVar32,(uint)param_4[4]),param_4[5],
                 CONCAT44(uVar34,param_8),CONCAT44(uVar36,(uint)*param_5),param_5[1],param_5[2],
                 param_5[3],param_5[4],CONCAT44(uVar38,(uint)param_5[5]),CONCAT44(uVar40,param_10),
                 CONCAT44(uVar20,(uint)*param_6),CONCAT44(uVar45,(uint)param_6[1]),param_6[2],
                 param_6[3],param_6[4],param_6[5],&local_100,pcVar10,local_168);
    return;
  }
  local_168[0] = '\0';
  if (lVar5 == 0) {
    lVar5 = *param_1;
    *(byte *)(lVar5 + 0x13c) = *(byte *)(lVar5 + 0x13c) | 8;
    *(undefined4 *)(lVar5 + 0x140) = param_18;
    iVar4 = FUN_004293cc(param_1);
    if (iVar4 == 0) {
      pvVar19 = (void *)((long)param_1 + 0x54);
LAB_004335e4:
      memcpy(local_168,pvVar19,100);
    }
    else if (*(char *)((long)param_1 + 0xbb2) != '\0') {
      pvVar19 = (void *)((long)param_1 + 0xbb2);
      goto LAB_004335e4;
    }
    uVar28 = (undefined4)(in_stack_fffffffffffffd28 >> 0x20);
    uVar23 = (undefined4)(in_stack_fffffffffffffd18 >> 0x20);
    if (local_168[0] == '\0') {
      FUN_00432fcc(param_1,8,param_3,param_4,param_5,param_6,param_7,param_8,
                   in_stack_fffffffffffffd10 & 0xffffff00,
                   in_stack_fffffffffffffd18 & 0xffffffff00000000,0,0,0,0,0,0,0,0,0,0);
      return;
    }
    if (param_13 == 0 || lVar6 == 0) {
      if (param_13 != 0) {
        FUN_0042f0a8(param_1,1,param_18,0,0,0,0);
      }
    }
    else {
      uVar20 = 0;
      if (*(int *)(lVar6 + 0x338) == 3) {
        uVar20 = 0xf;
      }
      uVar23 = 0;
      uVar24 = CONCAT44(uVar22,uVar20);
      in_stack_fffffffffffffd28 = in_stack_fffffffffffffd28 & 0xffffffff00000000;
      FUN_0042f1b4(param_1,lVar6,0,0,param_18,0,0,0,0,0,uVar24,in_stack_fffffffffffffd28);
      uVar28 = (undefined4)(in_stack_fffffffffffffd28 >> 0x20);
      uVar22 = (undefined4)((ulong)uVar24 >> 0x20);
    }
    if (param_10 != 8) goto LAB_004336d4;
  }
  else {
    if (param_10 != 8) goto LAB_004336d4;
    memcpy(local_168,(void *)(lVar5 + 0x54),100);
    iVar4 = FUN_00427aec(param_6);
    if (iVar4 == 0) {
      FUN_0041654c(lVar5,2,"P2P: Setting PIN-1 for %02x:%02x:%02x:%02x:%02x:%02x",*param_6,
                   param_6[1],param_6[2],param_6[3],param_6[4],param_6[5]);
      pbVar9 = param_6;
    }
    else {
      FUN_0041654c(lVar5,2,"P2P: Setting PIN-1 for ANY");
      pbVar9 = (byte *)0x0;
    }
    FUN_0045f3c0(lVar5,pbVar9,"12345670",0,0,0);
  }
  *(undefined4 *)((long)param_1 + 0xdc4) = *(undefined4 *)param_6;
  *(undefined4 *)((long)param_1 + 0xdc6) = *(undefined4 *)(param_6 + 2);
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 8;
LAB_004336d4:
  FUN_00416828(param_1,3,
               "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d go=%s%s"
               ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
               CONCAT44(uVar23,param_2) & 0xffffffff000000ff,CONCAT44(uVar22,4),
               CONCAT44(uVar28,param_7),*param_4,param_4[1],CONCAT44(uVar25,(uint)param_4[2]),
               CONCAT44(uVar27,(uint)param_4[3]),CONCAT44(uVar32,(uint)param_4[4]),param_4[5],
               CONCAT44(uVar34,param_8),CONCAT44(uVar36,(uint)*param_5),param_5[1],param_5[2],
               param_5[3],param_5[4],CONCAT44(uVar38,(uint)param_5[5]),CONCAT44(uVar40,param_10),
               local_168,&local_100);
  return;
}

