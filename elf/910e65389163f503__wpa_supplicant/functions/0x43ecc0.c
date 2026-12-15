// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043ecc0
// address: 0x43ecc0
// body: available
// range: 0x43ecc0-0x43ee2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043ecc0(long param_1,void *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                ,undefined8 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  
  FUN_0043b14c(param_1,param_2,param_5,param_6);
  if (param_8 == 0) {
    iVar1 = FUN_0043e814(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (iVar1 - 3U < 2) {
      iVar3 = *(int *)(param_1 + 8);
      if ((((iVar3 - 2U < 2) && (lVar5 = *(long *)(param_1 + 0x28), lVar5 != 0)) &&
          (iVar2 = memcmp(param_2,(void *)(lVar5 + 0x30),6), iVar2 == 0)) &&
         ((*(uint *)(lVar5 + 0x444) >> 0xb & 1) == 0)) {
        puVar4 = &LAB_0043b0d8;
        FUN_004384a0(param_1,"Found GO Negotiation peer - try to start GO negotiation from timeout")
        ;
      }
      else {
        if (1 < iVar3 - 0xbU) {
          return iVar1;
        }
        lVar5 = *(long *)(param_1 + 0x30);
        if (lVar5 == 0) {
          return iVar1;
        }
        if ((*(uint *)(lVar5 + 0x444) >> 0x13 & 1) == 0) {
          return iVar1;
        }
        iVar3 = memcmp(param_2,(void *)(lVar5 + 0x30),6);
        if (iVar3 != 0) {
          return iVar1;
        }
        puVar4 = &LAB_0043b078;
        FUN_004384a0(param_1,"Found Invite peer - try to start Invite from timeout");
      }
      FUN_0041bce8(puVar4,param_1,0);
      FUN_0041bba8(0,0,puVar4,param_1,0);
    }
  }
  else {
    iVar1 = 4;
    FUN_004384a0(param_1,"Probe Response is offloaded, do not reply Probe Request");
  }
  return iVar1;
}

