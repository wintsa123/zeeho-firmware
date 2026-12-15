// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_0014bc3c
// address: 0x14bc3c
// body: available
// range: 0x14bc3c-0x14bdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0014bc3c(undefined4 *param_1,ulong param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  EC_KEY *key;
  EC_GROUP *group;
  int *piVar6;
  ulong uVar7;
  
  iVar1 = **(int **)(param_1 + 2);
  if (iVar1 == 0x10000) {
    piVar6 = &DAT_00178948;
  }
  else {
    if (iVar1 != 0x1ffff) {
      iVar1 = FUN_0014a270(*(int **)(param_1 + 2),param_2,*param_1);
      return iVar1 == 0;
    }
    piVar6 = &DAT_001788e8;
  }
  do {
    if ((*piVar6 == 0) ||
       (iVar1 = FUN_0014a270(*(undefined8 *)(param_1 + 2),param_2 & 0xffffffff), 0 < iVar1)) {
      return false;
    }
    if ((*(code **)(piVar6 + 2) != (code *)0x0) && (iVar1 == 0)) {
      uVar3 = (**(code **)(piVar6 + 2))();
      uVar4 = FUN_0014a408(param_1,uVar3);
      uVar7 = uVar4 & 0xffffffff;
      if ((int)uVar4 == 0) {
        if ((((param_1[0xe] == 0) || ((int)param_2 != 0x304)) || (*(long *)(param_1 + 0x162) != 0))
           || ((*(long *)(param_1 + 0x164) != 0 ||
               (*(long *)(*(long *)(param_1 + 0x124) + 0x1c8) != 0)))) {
LAB_0014bdac:
          if (param_3 != (undefined8 *)0x0) {
            uVar3 = (**(code **)(piVar6 + 2))();
            *param_3 = uVar3;
          }
          return true;
        }
        do {
          iVar1 = (int)uVar7;
          if ((6 < iVar1) || ((1L << (uVar7 & 0x3f) & 0x74U) == 0)) {
            lVar5 = *(long *)(param_1 + 0x124) + (long)iVar1 * 0x28;
            if ((*(long *)(lVar5 + 0x20) != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
              if (iVar1 != 3) goto LAB_0014bdac;
              key = (EC_KEY *)
                    EVP_PKEY_get0_EC_KEY(*(undefined8 *)(*(long *)(param_1 + 0x124) + 0xa0));
              if (key != (EC_KEY *)0x0) {
                group = EC_KEY_get0_group(key);
                iVar2 = EC_GROUP_get_curve_name(group);
                iVar2 = FUN_00154034(param_1,iVar2);
                if (iVar2 != 0) goto LAB_0014bdac;
              }
            }
          }
          uVar7 = (ulong)(iVar1 + 1U);
        } while (iVar1 + 1U != 9);
      }
    }
    piVar6 = piVar6 + 6;
  } while( true );
}

