// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043a0a4
// address: 0x43a0a4
// body: available
// range: 0x43a0a4-0x43a3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a3b8 to 0x442a80 FUN_00442a80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043a0a4(long param_1,undefined4 *param_2,undefined4 param_3,int param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,void *param_8,size_t param_9,int param_10,
            undefined4 param_11,ushort param_12)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  
  uVar5 = (uint)param_12;
  uVar6 = (uint)param_5[5];
  uVar7 = (uint)param_5[4];
  uVar8 = (uint)param_5[3];
  uVar9 = (uint)param_5[2];
  uVar10 = (uint)param_5[1];
  uVar11 = (uint)*param_5;
  iVar19 = param_4;
  uVar20 = param_3;
  uVar21 = param_7;
  iVar22 = param_10;
  FUN_004384a0(param_1,
               "Request to start group negotiation - peer=%02x:%02x:%02x:%02x:%02x:%02x  GO Intent=%d  Intended Interface Address=%02x:%02x:%02x:%02x:%02x:%02x wps_method=%d persistent_group=%d pd_before_go_neg=%d oob_pw_id=%u"
               ,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
               *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),param_4,uVar11,uVar10
               ,uVar9,uVar8,uVar7,uVar6,param_3,param_7,param_10,uVar5);
  lVar3 = FUN_004374e0(param_1,param_2);
  if ((lVar3 == 0) || ((*(uint *)(lVar3 + 0x444) & 1) != 0)) {
    uVar18 = *(undefined1 *)((long)param_2 + 5);
    pcVar12 = "Cannot connect to unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x";
    uVar17 = *(undefined1 *)(param_2 + 1);
    uVar16 = *(undefined1 *)((long)param_2 + 3);
    uVar15 = *(undefined1 *)((long)param_2 + 2);
    uVar14 = *(undefined1 *)((long)param_2 + 1);
    uVar13 = *(undefined1 *)param_2;
  }
  else {
    iVar2 = FUN_00439c28(param_1,lVar3,param_6,param_11,param_4 == 0xf);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if ((*(uint *)(lVar3 + 0x444) >> 0xc & 1) == 0) {
LAB_0043a234:
      *(undefined4 *)(param_1 + 0xa8) = 0;
      if (param_8 != (void *)0x0) {
        FUN_00416304(2,"P2P: Forced SSID",param_8,param_9);
        memcpy((void *)(param_1 + 0x7a),param_8,param_9);
        *(size_t *)(param_1 + 0xa0) = param_9;
        *(undefined4 *)(param_1 + 0xa8) = 1;
      }
      uVar6 = *(uint *)(lVar3 + 0x444);
      uVar5 = uVar6 & 0xfffff37b;
      *(uint *)(lVar3 + 0x444) = uVar5;
      if (param_10 == 0) {
        *(uint *)(lVar3 + 0x444) = uVar6 & 0xfffdf37b;
        cVar1 = *(char *)(lVar3 + 0x21c) + '\x01';
        if (cVar1 == '\0') {
          cVar1 = '\x01';
        }
        *(char *)(lVar3 + 0x21c) = cVar1;
        cVar1 = *(char *)(param_1 + 0x79);
        *(char *)(lVar3 + 0x21d) = cVar1;
        *(bool *)(param_1 + 0x79) = cVar1 == '\0';
      }
      else {
        *(uint *)(lVar3 + 0x444) = uVar5 | 0x20000;
      }
      *(undefined4 *)(lVar3 + 0x214) = 0;
      *(undefined4 *)(lVar3 + 0x218) = 0;
      *(undefined4 *)(lVar3 + 0x450) = 0;
      FUN_00437308(lVar3 + 0x444,param_7);
      *(char *)(param_1 + 0x78) = (char)param_4;
      *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)param_5;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_5 + 2);
      if (*(int *)(param_1 + 8) != 0) {
        FUN_00439bac(param_1);
      }
      if (*(long *)(param_1 + 0x388) != 0) {
        FUN_004384a0(param_1,
                     "Dropped previous pending Action frame TX that was waiting for p2p_scan completion"
                    );
        free(*(void **)(param_1 + 0x388));
        *(undefined8 *)(param_1 + 0x388) = 0;
      }
      *(ushort *)(lVar3 + 0x2c) = param_12;
      iVar19 = *(int *)(param_1 + 0x378);
      *(undefined4 *)(lVar3 + 0x28) = param_3;
      *(undefined4 *)(lVar3 + 0x448) = 0;
      if (iVar19 == 0) {
        *(undefined4 *)(param_1 + 0x37c) = 0;
        uVar4 = FUN_00442a80(param_1,lVar3);
        return uVar4;
      }
      FUN_004384a0(param_1,"p2p_scan running - delay connect send");
      *(undefined4 *)(param_1 + 0x37c) = 2;
      *(undefined4 *)(param_1 + 0x380) = *param_2;
      *(undefined4 *)(param_1 + 0x382) = *(undefined4 *)((long)param_2 + 2);
      return 0;
    }
    if ((*(byte *)(lVar3 + 0x10a) >> 1 & 1) == 0) {
      pcVar12 = 
      "Cannot connect to P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
      ;
      uVar18 = *(undefined1 *)((long)param_2 + 5);
      uVar17 = *(undefined1 *)(param_2 + 1);
      uVar16 = *(undefined1 *)((long)param_2 + 3);
      uVar15 = *(undefined1 *)((long)param_2 + 2);
      uVar14 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = *(undefined1 *)param_2;
    }
    else {
      if (0 < *(int *)(lVar3 + 0x410)) goto LAB_0043a234;
      pcVar12 = 
      "Cannot connect to P2P Device %02x:%02x:%02x:%02x:%02x:%02x with incomplete information";
      uVar18 = *(undefined1 *)((long)param_2 + 5);
      uVar17 = *(undefined1 *)(param_2 + 1);
      uVar16 = *(undefined1 *)((long)param_2 + 3);
      uVar15 = *(undefined1 *)((long)param_2 + 2);
      uVar14 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = *(undefined1 *)param_2;
    }
  }
  FUN_004384a0(param_1,pcVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,iVar19,uVar11,uVar10,uVar9,
               uVar8,uVar7,uVar6,uVar20,uVar21,iVar22,uVar5);
  return 0xffffffff;
}

