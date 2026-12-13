// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00430610
// address: 0x430610
// body: available
// range: 0x430610-0x430d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430610(long *param_1,long param_2)

{
  long *__s2;
  undefined4 *__s1;
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  bool bVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  void *__ptr;
  short sVar17;
  undefined8 in_stack_ffffffffffffff30;
  undefined4 uVar19;
  ulong uVar18;
  byte local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 local_4;
  undefined1 local_3;
  
  uVar19 = (undefined4)((ulong)in_stack_ffffffffffffff30 >> 0x20);
  FUN_0041bce8(FUN_00430fb8,param_1,0);
  if (*(int *)(*param_1 + 0x110) != 0) {
    return;
  }
  if (param_2 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = *(undefined4 *)(param_2 + 8);
  }
  pcVar1 = "";
  if ((*(byte *)((long)param_1 + 0xd34) & 1) != 0) {
    pcVar1 = "auto_";
  }
  FUN_004161dc(2,"P2P: Scan results received (%d BSS) for %sjoin",uVar11,pcVar1);
  if (param_2 != 0) {
    FUN_0042b340(param_1,param_2);
  }
  if ((*(byte *)((long)param_1 + 0xd34) >> 1 & 1) != 0) {
    lVar15 = (long)param_1 + 0xc7e;
    iVar10 = FUN_0042a17c(param_1,lVar15);
    if (iVar10 == 0) {
      if (*(int *)((long)param_1 + 0xcb4) < 5) {
        *(int *)((long)param_1 + 0xcb4) = *(int *)((long)param_1 + 0xcb4) + 1;
        lVar14 = FUN_004135a4(param_1,lVar15);
        if (lVar14 != 0) {
          uVar11 = *(undefined4 *)(lVar14 + 0x68);
          FUN_004161dc(2,"P2P: Scan retry %d for the peer %02x:%02x:%02x:%02x:%02x:%02x at %d MHz",
                       *(undefined4 *)((long)param_1 + 0xcb4),*(undefined1 *)((long)param_1 + 0xc7e)
                       ,*(undefined1 *)((long)param_1 + 0xc7f),(char)param_1[400],
                       *(undefined1 *)((long)param_1 + 0xc81),*(undefined1 *)((long)param_1 + 0xc82)
                       ,CONCAT44(uVar19,(uint)*(byte *)((long)param_1 + 0xc83)),uVar11);
          FUN_00430d80(param_1,uVar11,0,0);
          return;
        }
      }
    }
    else if (-1 < iVar10) {
      *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xfd;
      uVar11 = 2;
      goto LAB_0043076c;
    }
    iVar10 = 0;
    *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xfd;
    uVar11 = 1;
LAB_0043076c:
    *(undefined4 *)(param_1 + 0x198) = uVar11;
    uVar16 = CONCAT44(uVar19,iVar10);
    FUN_004161dc(2,"P2P: Auto PD with %02x:%02x:%02x:%02x:%02x:%02x join=%d",
                 *(undefined1 *)((long)param_1 + 0xc7e),*(undefined1 *)((long)param_1 + 0xc7f),
                 (char)param_1[400],*(undefined1 *)((long)param_1 + 0xc81),
                 *(undefined1 *)((long)param_1 + 0xc82),*(undefined1 *)((long)param_1 + 0xc83),
                 uVar16);
    uVar19 = (undefined4)((ulong)uVar16 >> 0x20);
    iVar10 = FUN_0044883c(*(undefined8 *)(*param_1 + 0xb8),lVar15,0,
                          *(undefined2 *)((long)param_1 + 0xcbc),iVar10,0,
                          *(byte *)((long)param_1 + 0xd35) & 1);
    if (iVar10 < 0) {
      *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xfd;
      FUN_00416828(param_1,3,
                   "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=N/A",
                   *(undefined1 *)((long)param_1 + 0xc7e),*(undefined1 *)((long)param_1 + 0xc7f),
                   (char)param_1[400],*(undefined1 *)((long)param_1 + 0xc81),
                   *(undefined1 *)((long)param_1 + 0xc82),
                   CONCAT44(uVar19,(uint)*(byte *)((long)param_1 + 0xc83)));
    }
    return;
  }
  if ((*(byte *)((long)param_1 + 0xd34) & 1) != 0) {
    iVar10 = FUN_0042a17c(param_1,(long)param_1 + 0xc7e);
    if (iVar10 < 0) {
      FUN_004161dc(2,"P2P: Peer was not found to be running a GO -> use GO Negotiation");
      FUN_00416828(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG reason=peer-not-running-GO");
      bVar2 = *(byte *)((long)param_1 + 0xd34);
      FUN_00430120(param_1,(long)param_1 + 0xc7e,(long)param_1 + 0xc3c,(int)param_1[0x189],
                   bVar2 >> 3 & 1,0,0,0,CONCAT44(uVar19,(int)param_1[0x1aa]),
                   *(undefined4 *)((long)param_1 + 0xd54),(int)param_1[0x1ba],
                   *(undefined4 *)((long)param_1 + 0xd4c),bVar2 >> 5 & 1,bVar2 >> 6 & 1,bVar2 >> 7,
                   *(undefined4 *)((long)param_1 + 0xdcc),0,0);
      return;
    }
    pcVar1 = " in older scan";
    if (iVar10 != 0) {
      pcVar1 = "";
    }
    FUN_004161dc(2,"P2P: Peer was found running GO%s -> try to join the group",pcVar1);
    if (iVar10 == 0) {
      FUN_00416828(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG-ENABLED ");
      *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) | 0x10;
    }
  }
  __s2 = param_1 + 399;
  uVar12 = FUN_00438358(*(undefined8 *)(*param_1 + 0xb8),__s2);
  if ((int)uVar12 < 0) {
    iVar10 = FUN_004382c8(*(undefined8 *)(*param_1 + 0xb8),(void *)((long)param_1 + 0xc7e),&local_10
                         );
    if (((iVar10 == 0) &&
        (iVar10 = memcmp(&local_10,(void *)((long)param_1 + 0xc7e),6), iVar10 != 0)) &&
       (lVar15 = FUN_00413540(param_1,__s2), lVar15 == 0)) {
      FUN_004161dc(2,
                   "P2P: Overwrite pending interface address for join from %02x:%02x:%02x:%02x:%02x:%02x to %02x:%02x:%02x:%02x:%02x:%02x based on newly discovered P2P peer entry"
                   ,(char)param_1[399],*(undefined1 *)((long)param_1 + 0xc79),
                   *(undefined1 *)((long)param_1 + 0xc7a),*(undefined1 *)((long)param_1 + 0xc7b),
                   *(undefined1 *)((long)param_1 + 0xc7c),*(undefined1 *)((long)param_1 + 0xc7d),
                   CONCAT44(uVar19,(uint)local_10),uStack_f,uStack_e,uStack_d,local_c,local_b);
      *(uint *)(param_1 + 399) = CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,local_10)));
      *(uint *)((long)param_1 + 0xc7a) =
           CONCAT13(local_b,CONCAT12(local_c,CONCAT11(uStack_d,uStack_e)));
      uVar12 = FUN_00438358(*(undefined8 *)(*param_1 + 0xb8),__s2);
      if (-1 < (int)uVar12) goto LAB_004309e0;
    }
  }
  else {
LAB_004309e0:
    FUN_004161dc(2,"P2P: Target GO operating frequency from P2P peer table: %d MHz",uVar12);
  }
  lVar15 = param_1[399];
  uVar3 = *(undefined1 *)((long)param_1 + 0xc79);
  uVar4 = *(undefined1 *)((long)param_1 + 0xc7a);
  uVar5 = *(undefined1 *)((long)param_1 + 0xc7b);
  uVar6 = *(undefined1 *)((long)param_1 + 0xc7c);
  uVar7 = *(undefined1 *)((long)param_1 + 0xc7d);
  if (param_1[0x195] == 0) {
    FUN_004161dc(2,
                 "P2P: Trying to find target GO BSS entry based on BSSID %02x:%02x:%02x:%02x:%02x:%02x"
                 ,(char)lVar15,uVar3,uVar4,uVar5);
    lVar15 = FUN_004135a4(param_1,__s2);
  }
  else {
    uVar16 = FUN_004151ec(param_1 + 0x191);
    FUN_004161dc(2,
                 "P2P: Trying to find target GO BSS entry based on BSSID %02x:%02x:%02x:%02x:%02x:%02x and SSID %s"
                 ,(char)lVar15,uVar3,uVar4,uVar5,uVar6,uVar7,uVar16);
    lVar15 = FUN_0041314c(param_1,__s2,param_1 + 0x191,param_1[0x195]);
  }
  if (lVar15 != 0) {
    uVar12 = *(uint *)(lVar15 + 0x68);
    uVar16 = FUN_004151ec(lVar15 + 0x3c,*(undefined8 *)(lVar15 + 0x60));
    FUN_004161dc(2,"P2P: Target GO operating frequency from BSS table: %d MHz (SSID %s)",uVar12,
                 uVar16);
    iVar10 = FUN_00437920(lVar15 + 0xb8,*(undefined8 *)(lVar15 + 0xa8),&local_8);
    if (iVar10 == 0) {
      __s1 = (undefined4 *)((long)param_1 + 0xc7e);
      iVar10 = memcmp(__s1,__s2,6);
      if ((iVar10 == 0) && (iVar10 = memcmp(&local_8,__s1,6), iVar10 != 0)) {
        FUN_004161dc(2,
                     "P2P: Update target GO device address based on BSS entry: %02x:%02x:%02x:%02x:%02x:%02x (was %02x:%02x:%02x:%02x:%02x:%02x)"
                     ,local_8,uStack_7,uStack_6,uStack_5,local_4,local_3,
                     *(undefined1 *)((long)param_1 + 0xc7e),*(undefined1 *)((long)param_1 + 0xc7f),
                     (char)param_1[400],*(undefined1 *)((long)param_1 + 0xc81),
                     *(undefined1 *)((long)param_1 + 0xc82),*(undefined1 *)((long)param_1 + 0xc83));
        *__s1 = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
        *(uint *)(param_1 + 400) = CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
      }
    }
  }
  if ((int)uVar12 < 1) {
    FUN_004161dc(2,"P2P: Failed to find BSS/GO - try again later");
    FUN_0041bce8(FUN_00430fb8,param_1,0);
    FUN_0041bba8(1,0,FUN_00430fb8,param_1,0);
    FUN_0042958c(param_1);
    return;
  }
  iVar10 = FUN_00428130(param_1);
  if (0 < iVar10) {
LAB_00430c28:
    uVar18 = (ulong)uVar12;
    FUN_004161dc(2,
                 "P2P: Send Provision Discovery Request prior to joining an existing group (GO %02x:%02x:%02x:%02x:%02x:%02x freq=%u MHz)"
                 ,*(undefined1 *)((long)param_1 + 0xc7e),*(undefined1 *)((long)param_1 + 0xc7f),
                 (char)param_1[400],*(undefined1 *)((long)param_1 + 0xc81),
                 *(undefined1 *)((long)param_1 + 0xc82),*(undefined1 *)((long)param_1 + 0xc83),
                 uVar18);
    *(undefined4 *)((long)param_1 + 0xc74) = 1;
    uVar13 = *(int *)((long)param_1 + 0xc84) - 1;
    if (uVar13 < 5) {
      sVar17 = *(short *)(&DAT_004cff18 + (ulong)uVar13 * 2);
    }
    else {
      sVar17 = 0;
    }
    sVar9 = FUN_00437538(*(undefined8 *)(*param_1 + 0xb8),(long)param_1 + 0xc7e);
    if (sVar17 == sVar9) {
      FUN_004161dc(2,
                   "P2P: Provision discovery with %02x:%02x:%02x:%02x:%02x:%02x already done - proceed to join"
                   ,*(undefined1 *)((long)param_1 + 0xc7e),*(undefined1 *)((long)param_1 + 0xc7f),
                   (char)param_1[400],*(undefined1 *)((long)param_1 + 0xc81),
                   *(undefined1 *)((long)param_1 + 0xc82),*(undefined1 *)((long)param_1 + 0xc83),
                   uVar18);
    }
    else {
      iVar10 = FUN_0044883c(*(undefined8 *)(*param_1 + 0xb8),(long)param_1 + 0xc7e,0,sVar17,1,uVar12
                            ,*(byte *)((long)param_1 + 0xd35) & 1);
      if (-1 < iVar10) {
        return;
      }
      FUN_004161dc(2,
                   "P2P: Failed to send Provision Discovery Request before joining an existing group"
                  );
    }
    *(undefined4 *)((long)param_1 + 0xc74) = 0;
    FUN_0042c344(param_1,param_1 + 0x191,param_1[0x195]);
    return;
  }
  __ptr = (void *)FUN_00427e38((int)param_1[0x1da],8);
  if (__ptr != (void *)0x0) {
    uVar13 = FUN_00428a2c(param_1,__ptr,(int)param_1[0x1da]);
    lVar15 = 0;
    do {
      if (uVar13 <= (uint)lVar15) {
        bVar8 = true;
        FUN_004161dc(2,"P2P: No valid operating frequencies");
        goto LAB_00430c18;
      }
      lVar15 = lVar15 + 1;
    } while (uVar12 != *(uint *)((long)__ptr + lVar15 * 8 + -8));
    FUN_004161dc(2,"P2P: Frequency %d MHz in use by another virtual interface and can be used",
                 uVar12);
    bVar8 = false;
LAB_00430c18:
    free(__ptr);
    if (!bVar8) goto LAB_00430c28;
  }
  FUN_00416828(param_1[5],3,"P2P-GROUP-FORMATION-FAILURE reason=FREQ_CONFLICT");
  FUN_00412b98(param_1,"FREQ_CONFLICT");
  return;
}

