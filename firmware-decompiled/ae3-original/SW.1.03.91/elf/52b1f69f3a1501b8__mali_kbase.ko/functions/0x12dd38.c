// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_virtualizer_metadata 的调用。
// rea decompile_all
// name: kbase_ipa_attach_vinstr
// address: 0x12dd38
// body: available
// range: 0x12dd38-0x12df53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_ipa_attach_vinstr(long *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  ulong *local_10;
  long local_8;
  
  _mcount();
  lVar15 = *param_1;
  uVar16 = *(undefined8 *)(lVar15 + 0x2ab8);
  lVar2 = kbase_hwcnt_virtualizer_metadata(uVar16);
  if (lVar2 == 0) {
    return -1;
  }
  iVar1 = kbase_hwcnt_enable_map_alloc(lVar2,&local_10);
  if (iVar1 != 0) {
    dev_err(*(undefined8 *)(lVar15 + 0x20),"Failed to allocate IPA enable map");
    return iVar1;
  }
  lVar12 = 0;
  uVar13 = 0;
  if (*local_10 != 0) {
    do {
      uVar3 = local_10[1];
      lVar11 = 0;
      uVar14 = 0;
      if (*(long *)(uVar3 + lVar12 + 8) != 0) {
        do {
          lVar6 = uVar3 + lVar12;
          uVar10 = 0;
          lVar7 = *(long *)(lVar6 + 0x10) + lVar11;
          if (*(long *)(lVar7 + 8) != 0) {
            do {
              lVar5 = *(long *)(lVar7 + 0x28);
              lVar8 = *(long *)(lVar6 + 0x18);
              lVar6 = *(long *)(lVar7 + 0x20);
              uVar4 = *(long *)(lVar7 + 0x18) + *(long *)(lVar7 + 0x10);
              uVar9 = uVar4 + 0x3f >> 6;
              uVar3 = 0;
              if (uVar9 != 0) {
                do {
                  lVar7 = -1;
                  if (uVar4 < 0x40) {
                    lVar7 = (1L << (uVar4 & 0x3f)) + -1;
                  }
                  *(long *)(local_8 + (lVar8 + lVar6 + uVar10 * lVar5) * 8 + uVar3 * 8) = lVar7;
                  uVar3 = uVar3 + 1;
                  uVar4 = uVar4 - 0x40;
                } while (uVar9 != uVar3);
              }
              uVar3 = local_10[1];
              uVar10 = uVar10 + 1;
              lVar6 = uVar3 + lVar12;
              lVar7 = *(long *)(lVar6 + 0x10) + lVar11;
            } while (uVar10 < *(ulong *)(lVar7 + 8));
          }
          uVar14 = uVar14 + 1;
          lVar11 = lVar11 + 0x48;
        } while (uVar14 < *(ulong *)(lVar6 + 8));
      }
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 0x30;
    } while (uVar13 < *local_10);
  }
  iVar1 = kbase_hwcnt_virtualizer_client_create(uVar16,&local_10,param_1 + 0xc);
  kbase_hwcnt_enable_map_free(&local_10);
  if (iVar1 != 0) {
    dev_err(*(undefined8 *)(lVar15 + 0x20),"Failed to register IPA with virtualizer");
    param_1[0xc] = 0;
    return iVar1;
  }
  iVar1 = kbase_hwcnt_dump_buffer_alloc(lVar2,param_1 + 0xd);
  if (iVar1 == 0) {
    return 0;
  }
  dev_err(*(undefined8 *)(lVar15 + 0x20),"Failed to allocate IPA dump buffer");
  kbase_hwcnt_virtualizer_client_destroy(param_1[0xc]);
  param_1[0xc] = 0;
  return iVar1;
}

