// 功能：功能未能确认。
// rea decompile_all
// name: bn_sub_words
// address: 0x22bac8
// body: available
// range: 0x22bac8-0x22bc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong bn_sub_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  if (0 < num) {
    uVar8 = 0;
    if ((num & 0xfffffffcU) != 0) {
      uVar8 = 0;
      puVar6 = rp;
      puVar7 = bp;
      do {
        uVar4 = *ap;
        num = num - 4;
        uVar5 = *puVar7;
        iVar3 = (uint)uVar4 - (uint)uVar5;
        *(uint *)puVar6 = iVar3 - uVar8;
        if (iVar3 != 0) {
          uVar8 = (uint)((uint)uVar4 < (uint)uVar5);
        }
        uVar9 = *(uint *)((long)ap + 4);
        uVar1 = *(uint *)((long)puVar7 + 4);
        iVar3 = uVar9 - uVar1;
        *(uint *)((long)puVar6 + 4) = iVar3 - uVar8;
        if (iVar3 != 0) {
          uVar8 = (uint)(uVar9 < uVar1);
        }
        uVar4 = ap[1];
        uVar5 = puVar7[1];
        iVar3 = (uint)uVar4 - (uint)uVar5;
        *(uint *)(puVar6 + 1) = iVar3 - uVar8;
        if (iVar3 != 0) {
          uVar8 = (uint)((uint)uVar4 < (uint)uVar5);
        }
        uVar9 = *(uint *)((long)ap + 0xc);
        bp = puVar7 + 2;
        uVar1 = *(uint *)((long)puVar7 + 0xc);
        ap = ap + 2;
        rp = puVar6 + 2;
        iVar3 = uVar9 - uVar1;
        *(uint *)((long)puVar6 + 0xc) = iVar3 - uVar8;
        if (iVar3 != 0) {
          uVar8 = (uint)(uVar9 < uVar1);
        }
        puVar6 = rp;
        puVar7 = bp;
      } while ((num & 0xfffffffcU) != 0);
      uVar9 = uVar8;
      if (num == 0) goto LAB_0022bbfc;
    }
    uVar9 = (uint)*ap;
    uVar1 = (uint)*bp;
    *(uint *)rp = (uVar9 - uVar1) - uVar8;
    if (uVar1 != uVar9) {
      uVar8 = (uint)(uVar9 <= uVar1);
    }
    uVar9 = uVar8;
    if (num != 1) {
      uVar9 = *(uint *)((long)ap + 4);
      uVar1 = *(uint *)((long)bp + 4);
      iVar3 = uVar9 - uVar1;
      *(uint *)((long)rp + 4) = iVar3 - uVar8;
      if (iVar3 != 0) {
        uVar8 = (uint)(uVar9 < uVar1);
      }
      uVar9 = uVar8;
      if (num != 2) {
        uVar1 = (uint)ap[1];
        uVar2 = (uint)bp[1];
        uVar9 = (uint)(uVar1 < uVar2);
        if (uVar2 == uVar1) {
          uVar9 = uVar8;
        }
        *(uint *)(rp + 1) = (uVar1 - uVar2) - uVar8;
      }
    }
  }
LAB_0022bbfc:
  return (ulong)uVar9;
}

