// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001c8280
// address: 0x1c8280
// body: available
// range: 0x1c8280-0x1c858f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c8280(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ulong local_30;
  ulong local_28;
  long local_20;
  long *local_18;
  long local_10;
  long *local_8;
  
  if (param_1 != (long *)0x0) {
    local_20 = *param_1;
    local_10 = param_1[1];
    local_18 = param_1;
    local_8 = param_1;
    FUN_001c7ec0(&local_20,&local_10);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      uVar5 = param_1[2] - *param_1 >> 3;
      uVar4 = param_1[1] - *param_1 >> 3;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,param_1),
         lVar2 != 0)) {
        local_30 = uVar5;
        local_28 = uVar4;
        puVar3 = (ulong *)(lVar2 + 0x20);
        if (*(ulong *)(lVar2 + 0x20) < uVar5) {
          puVar3 = &local_30;
        }
        *(ulong *)(lVar2 + 0x20) = *puVar3;
        puVar3 = (ulong *)(lVar2 + 0x40);
        if (*(ulong *)(lVar2 + 0x40) < uVar4) {
          puVar3 = &local_28;
        }
        *(ulong *)(lVar2 + 0x40) = *puVar3;
        if (*(ulong *)(lVar2 + 0x28) == 0) {
          *(ulong *)(lVar2 + 0x28) = uVar5;
          *(ulong *)(lVar2 + 0x38) = uVar4;
        }
        else {
          puVar3 = (ulong *)(lVar2 + 0x28);
          if (uVar5 < *(ulong *)(lVar2 + 0x28)) {
            puVar3 = &local_30;
          }
          *(ulong *)(lVar2 + 0x28) = *puVar3;
          puVar3 = (ulong *)(lVar2 + 0x38);
          if (uVar4 < *(ulong *)(lVar2 + 0x38)) {
            puVar3 = &local_28;
          }
          *(ulong *)(lVar2 + 0x38) = *puVar3;
        }
        *(ulong *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + uVar5;
        *(ulong *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + uVar4;
        *(long *)(lVar2 + 0x50) = *(long *)(lVar2 + 0x50) + 1;
        FUN_001969f4(uVar1,param_1);
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
         lVar2 != 0)) {
        fVar6 = (float)*(ulong *)(lVar2 + 0x18) * _DAT_002631e8;
        fVar8 = (float)*(ulong *)(lVar2 + 0x20) * _DAT_002631d8;
        fVar7 = (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631c8;
        *(float *)(lVar2 + 0x34) =
             (float)*(ulong *)(lVar2 + 0x18) * _DAT_00263218 +
             (float)*(ulong *)(lVar2 + 0x20) * _DAT_00263208 +
             (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631f8;
        *(float *)(lVar2 + 0x30) = fVar6 + fVar8 + fVar7;
        FUN_00197f4c(uVar1,param_1);
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    param_1[1] = *param_1;
  }
  return;
}

