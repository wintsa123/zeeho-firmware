// 功能：功能未能确认；可见对 CRYPTO_memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_0014cec0
// address: 0x14cec0
// body: available
// range: 0x14cec0-0x14d13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0014cec0(long param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  size_t len;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (*(int *)(param_1 + 0x768) != 4) {
      *(undefined4 *)(param_1 + 0x70) = 1;
    }
    if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
         (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) &&
       (iVar1 = FUN_0014ce18(param_1), iVar1 == 0)) {
      return false;
    }
  }
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) &&
     ((iVar1 != 0x10000 && (iVar1 = FUN_0012234c(param_1 + 0x818), iVar1 != 0)))) {
    uVar6 = 0x313;
    uVar5 = 0xb6;
  }
  else {
    lVar3 = *(long *)(param_1 + 0xa8);
    if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
         (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) ||
       (*(int *)(lVar3 + 0xf0) != 0)) {
      sVar2 = param_2[1];
      len = *(size_t *)(lVar3 + 0x220);
      *(undefined4 *)(lVar3 + 0xf0) = 0;
      if (len == sVar2) {
        iVar1 = CRYPTO_memcmp((void *)*param_2,(void *)(lVar3 + 0x1a0),len);
        if (iVar1 == 0) {
          if (len < 0x41) {
            lVar3 = *(long *)(param_1 + 0xa8);
            if (*(int *)(param_1 + 0x38) == 0) {
              memcpy((void *)(lVar3 + 0x390),(void *)(lVar3 + 0x1a0),len);
              *(size_t *)(*(long *)(param_1 + 0xa8) + 0x3d0) = len;
            }
            else {
              memcpy((void *)(lVar3 + 0x348),(void *)(lVar3 + 0x1a0),len);
              *(size_t *)(*(long *)(param_1 + 0xa8) + 0x388) = len;
            }
            lVar3 = *(long *)(*(int **)(param_1 + 8) + 0x30);
            if ((((*(uint *)(lVar3 + 0x60) >> 3 & 1) != 0) ||
                (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)) {
              return true;
            }
            if (*(int *)(param_1 + 0x38) == 0) {
              iVar1 = (**(code **)(lVar3 + 0x18))
                                (param_1,param_1 + 0x1b4,param_1 + 0x174,0,
                                 *(long *)(param_1 + 0x510) + 8);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x20))(param_1,0x111);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = FUN_00148484(param_1);
            }
            else {
              if (*(int *)(param_1 + 0x768) == 4) {
                return true;
              }
              iVar1 = (**(code **)(lVar3 + 0x20))(param_1,0x121);
            }
            return iVar1 != 0;
          }
          uVar6 = 0x333;
          uVar5 = 0x44;
          uVar4 = 0x50;
        }
        else {
          uVar6 = 0x32a;
          uVar5 = 0x95;
          uVar4 = 0x33;
        }
      }
      else {
        uVar6 = 0x323;
        uVar5 = 0x6f;
        uVar4 = 0x32;
      }
      goto LAB_0014cfc8;
    }
    uVar6 = 0x31a;
    uVar5 = 0x9a;
  }
  uVar4 = 10;
LAB_0014cfc8:
  FUN_0014345c(param_1,uVar4,0x16c,uVar5,"ssl/statem/statem_lib.c",uVar6);
  return false;
}

