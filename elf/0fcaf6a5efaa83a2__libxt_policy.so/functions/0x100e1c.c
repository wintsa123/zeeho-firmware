// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00100e1c
// address: 0x100e1c
// body: available
// range: 0x100e1c-0x100f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35cd2ec5650d9bd2ee6e7728bf87b7f0c19b42c495f30145354c1489119172e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e1c(long param_1)

{
  ushort uVar1;
  long lVar2;
  char *pcVar3;
  long extraout_x1;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  lVar2 = *(long *)(param_1 + 8);
  pcVar7 = (code *)(ulong)*(ushort *)(lVar2 + 0x130);
  if ((*(ushort *)(lVar2 + 0x130) & 3) != 0) goto LAB_00100e54;
  pcVar3 = "policy match: neither --dir in nor --dir out specified";
  pcVar5 = *(code **)(_xt_params + 0x28);
  do {
    while( true ) {
      (*pcVar5)(2,pcVar3);
      lVar2 = extraout_x1;
LAB_00100e54:
      uVar6 = (uint)pcVar7;
      if ((uVar6 >> 2 & 1) == 0) break;
      if ((uVar6 >> 3 & 1) == 0) {
        if (*(short *)(lVar2 + 0x132) == 0) {
          return;
        }
        pcVar3 = "policy match: policy none but policy given";
        pcVar5 = *(code **)(_xt_params + 0x28);
      }
      else {
        pcVar3 = "policy match: policy none but --strict given";
        pcVar5 = *(code **)(_xt_params + 0x28);
      }
    }
    pcVar7 = (code *)(ulong)(uVar6 & 8);
    uVar9 = 0x800ff00;
    uVar1 = *(short *)(lVar2 + 0x132) + 1;
    uVar10 = 0x8000100;
    auVar11._2_6_ = 0;
    auVar11._0_2_ = uVar1;
    auVar11._8_8_ = lVar2;
    iVar4 = 0;
    *(ushort *)(lVar2 + 0x132) = uVar1;
    lVar2 = 0x4c;
    while( true ) {
      if (auVar11._0_4_ <= iVar4) {
        return;
      }
      lVar8 = (long)iVar4;
      if (((int)pcVar7 != 0) && ((*(byte *)(auVar11._8_8_ + lVar8 * lVar2 + 0x4a) & 0x3f) == 0)) {
        pcVar7 = *(code **)(_xt_params + 0x28);
        auVar11 = (*pcVar7)(2,
                            "policy match: empty policy element %u. --strict is in effect, but at least one of reqid, spi, tunnel-src, tunnel-dst, proto or mode is required."
                           );
      }
      lVar8 = auVar11._8_8_ + lVar8 * lVar2;
      if (((*(byte *)(lVar8 + 0x4a) & 3) != 0) &&
         (uVar6 = *(uint *)(lVar8 + 0x48) & (uint)uVar9, uVar6 == 0 || uVar6 == (uint)uVar10))
      break;
      iVar4 = iVar4 + 1;
    }
    pcVar3 = "policy match: --tunnel-src/--tunnel-dst is only valid in tunnel mode";
    pcVar5 = *(code **)(_xt_params + 0x28);
  } while( true );
}

