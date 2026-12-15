// 功能：功能未能确认；可见对 Mp4Showbits、Mp4VldTableB17 的调用。
// rea decompile_all
// name: Mp4VldInterDct
// address: 0x11380c
// body: available
// range: 0x11380c-0x113baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


event_t Mp4VldInterDct(Mp4Stream *_ld)

{
  uint uVar1;
  event_t eVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  Mp4Stream *_ld_local;
  event_t tEvent;
  undefined8 local_28;
  s32 local_20;
  int lmax;
  int rmax;
  int mode;
  tab_type *pTab;
  Mp4Stream *ld;
  
  uVar3 = Mp4Showbits(_ld,0xc);
  puVar5 = (uint *)Mp4VldTableB17(_ld,uVar3);
  if (puVar5 == (uint *)0x0) {
    local_28 = 0xffffffffffffffff;
    local_20 = -1;
  }
  else {
    if (*puVar5 == 0x1bff) {
      iVar4 = Mp4Showbits(_ld,2);
      if (iVar4 == 2) {
        Mp4Flushbits(_ld,2);
        uVar3 = Mp4Showbits(_ld,0xc);
        puVar5 = (uint *)Mp4VldTableB17(_ld,uVar3);
        if (puVar5 == (uint *)0x0) {
          tEvent.run = -1;
          tEvent.last = -1;
          tEvent.level = -1;
        }
        else {
          uVar1 = *puVar5;
          tEvent.level = *puVar5 & 0xf;
          tEvent.last = (int)*puVar5 >> 0xc & 1;
          iVar4 = Mp4VldTableB22(tEvent.last,tEvent.level);
          tEvent.run = ((int)uVar1 >> 4 & 0xffU) + iVar4 + 1;
          iVar4 = Mp4Getbits(_ld,1);
          if (iVar4 != 0) {
            tEvent.level = -tEvent.level;
          }
        }
      }
      else if (iVar4 == 3) {
        Mp4Flushbits(_ld,2);
        tEvent.last = Mp4Getbits(_ld,1);
        tEvent.run = Mp4Getbits(_ld,6);
        Mp4Getbits(_ld,1);
        tEvent.level = Mp4Getbits(_ld,0xc);
        if ((tEvent.level & 0x800U) != 0) {
          tEvent.level = tEvent.level | 0xfffff000;
        }
        Mp4Getbits(_ld,1);
      }
      else {
        Mp4Flushbits(_ld,1);
        uVar3 = Mp4Showbits(_ld,0xc);
        puVar5 = (uint *)Mp4VldTableB17(_ld,uVar3);
        if (puVar5 == (uint *)0x0) {
          local_28 = 0xffffffffffffffff;
          local_20 = -1;
          goto LAB_00113b74;
        }
        tEvent.run = (int)*puVar5 >> 4 & 0xff;
        uVar1 = *puVar5;
        tEvent.last = (int)*puVar5 >> 0xc & 1;
        iVar4 = Mp4VldTableB20(tEvent.last,tEvent.run);
        tEvent.level = (uVar1 & 0xf) + iVar4;
        iVar4 = Mp4Getbits(_ld,1);
        if (iVar4 != 0) {
          tEvent.level = -tEvent.level;
        }
      }
    }
    else {
      tEvent.run = (int)*puVar5 >> 4 & 0xff;
      tEvent.level = *puVar5 & 0xf;
      tEvent.last = (int)*puVar5 >> 0xc & 1;
      iVar4 = Mp4Getbits(_ld,1);
      if (iVar4 != 0) {
        tEvent.level = -tEvent.level;
      }
    }
    local_28 = CONCAT44(tEvent.run,tEvent.last);
    local_20 = tEvent.level;
  }
LAB_00113b74:
  eVar2.level = local_20;
  eVar2.last = (undefined4)local_28;
  eVar2.run = local_28._4_4_;
  return eVar2;
}

