// 功能：功能未能确认；可见对 CRYPTO_memcmp 的调用。
// rea decompile_all
// name: CRYPTO_gcm128_finish
// address: 0x292628
// body: available
// range: 0x292628-0x2926e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2926bc to 0x192420 CRYPTO_memcmp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CRYPTO_gcm128_finish(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  void *a;
  long extraout_x18;
  long extraout_x18_00;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar1 = param_1 + 0x40;
  lVar2 = param_1 + 0x60;
  uVar7 = *(long *)(param_1 + 0x30) << 3;
  uVar6 = *(long *)(param_1 + 0x38) << 3;
  if (*(long *)(param_1 + 0x170) != 0) {
    FUN_0028fe90(lVar1,lVar2);
    param_1 = extraout_x18_00;
  }
  uVar3 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar4 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + 0x30) = uVar7;
  *(ulong *)(param_1 + 0x38) = uVar6;
  *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0x40) ^ (uVar3 >> 0x20 | uVar3 << 0x20);
  *(ulong *)(param_1 + 0x48) = *(ulong *)(param_1 + 0x48) ^ (uVar4 >> 0x20 | uVar4 << 0x20);
  a = (void *)FUN_0028fe90(lVar1,lVar2);
  uVar9 = *(undefined8 *)(extraout_x18 + 0x28);
  uVar8 = *(undefined8 *)(extraout_x18 + 0x20);
  uVar11 = *(undefined8 *)(extraout_x18 + 0x48);
  uVar10 = *(undefined8 *)(extraout_x18 + 0x40);
  *(ulong *)(extraout_x18 + 0x48) =
       CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                         CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ (byte)((ulong)uVar11 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                           (byte)((ulong)uVar11 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                    (byte)((ulong)uVar11 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                             (byte)((ulong)uVar11 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar9 >> 8) ^
                                                                      (byte)((ulong)uVar11 >> 8),
                                                                      (byte)uVar9 ^ (byte)uVar11))))
                                 )));
  *(ulong *)(extraout_x18 + 0x40) =
       CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38),
                CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30),
                         CONCAT15((byte)((ulong)uVar8 >> 0x28) ^ (byte)((ulong)uVar10 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                           (byte)((ulong)uVar10 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                    (byte)((ulong)uVar10 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar8 >> 0x10) ^
                                                             (byte)((ulong)uVar10 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar8 >> 8) ^
                                                                      (byte)((ulong)uVar10 >> 8),
                                                                      (byte)uVar8 ^ (byte)uVar10))))
                                 )));
  if (param_2 == (void *)0x0 || 0x10 < param_3) {
    return -1;
  }
  iVar5 = CRYPTO_memcmp(a,param_2,param_3);
  return iVar5;
}

