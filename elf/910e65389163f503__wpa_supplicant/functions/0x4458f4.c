// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004458f4
// address: 0x4458f4
// body: available
// range: 0x4458f4-0x445bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445984 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4459b4 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445a0c to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445b78 to 0x41711c FUN_0041711c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004458f4(long *param_1,undefined1 *param_2,char *param_3,long param_4,int param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  FUN_004162a8(2,"P2P: RX GAS Comeback Request");
  if (param_4 != 0) {
    cVar4 = *param_3;
    FUN_004384a0(param_1,"Dialog Token: %u",cVar4);
    if (*(char *)((long)param_1 + 0x2e6) != cVar4) {
      FUN_004384a0(param_1,"No pending SD response fragment for dialog token %u",cVar4);
      return;
    }
    lVar14 = param_1[0x5b];
    if (lVar14 == 0) {
      FUN_004384a0(param_1,"No pending SD response fragment available");
      return;
    }
    iVar8 = memcmp(param_2,param_1 + 0x5c,6);
    if (iVar8 != 0) {
      FUN_004384a0(param_1,"No pending SD response fragment for %02x:%02x:%02x:%02x:%02x:%02x",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return;
    }
    lVar13 = *(long *)(lVar14 + 8);
    uVar1 = 0x3a0;
    if (param_5 < 0xdb61) {
      uVar1 = 0x578;
    }
    uVar12 = lVar13 - param_1[0x5d];
    bVar7 = uVar1 < uVar12;
    if (bVar7) {
      uVar12 = uVar1;
    }
    lVar5 = param_1[0x5e];
    lVar6 = param_1[0x5a];
    lVar14 = *(long *)(lVar14 + 0x10) + param_1[0x5d];
    lVar9 = FUN_004958c4(cVar4,0,(char)lVar5,bVar7,0,uVar12 + 100);
    if (lVar9 != 0) {
      if ((char)lVar5 == '\0') {
        FUN_00444c38(lVar9,0xffffdddd);
        FUN_00444c38(lVar9,(int)lVar13 + 6);
        puVar10 = (undefined4 *)FUN_00417188(lVar9,4);
        *puVar10 = 0x99a6f50;
        FUN_00444c38(lVar9,(short)lVar6);
      }
      if (lVar14 != 0) {
        FUN_00444d24(lVar9,lVar14,uVar12);
      }
      FUN_00495904(lVar9);
      FUN_004384a0(param_1,"Send GAS Comeback Response (frag_id %d more=%d frag_len=%d)",
                   (char)param_1[0x5e],bVar7,uVar12 & 0xffffffff);
      lVar14 = param_1[0x5d];
      *(char *)(param_1 + 0x5e) = (char)param_1[0x5e] + '\x01';
      param_1[0x5d] = uVar12 + lVar14;
      if (bVar7) {
        FUN_004384a0(param_1,"%d more bytes remain to be sent",
                     (int)*(undefined8 *)(param_1[0x5b] + 8) - (int)(uVar12 + lVar14));
        uVar11 = 200;
      }
      else {
        FUN_004384a0(param_1,"All fragments of SD response sent");
        FUN_0041711c(param_1[0x5b]);
        param_1[0x5b] = 0;
        uVar11 = 0;
      }
      uVar2 = *(undefined8 *)(lVar9 + 8);
      uVar3 = *(undefined8 *)(lVar9 + 0x10);
      *(undefined4 *)(param_1 + 0x55) = 0;
      iVar8 = FUN_0043d330(param_1,param_5,param_2,*param_1 + 0x428,*param_1 + 0x428,uVar3,uVar2,
                           uVar11);
      if (iVar8 < 0) {
        FUN_004384a0(param_1,"Failed to send Action frame");
      }
      FUN_0041711c(lVar9);
      return;
    }
  }
  return;
}

