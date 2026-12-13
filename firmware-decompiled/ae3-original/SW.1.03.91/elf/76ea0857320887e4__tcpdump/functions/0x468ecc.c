// 功能：功能未能确认；检查 *param_2 与掩码 0xf0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00468ecc
// address: 0x468ecc
// body: available
// range: 0x468ecc-0x46902f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00468ecc(long param_1,byte *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  ushort uVar4;
  code *pcVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = *param_2 & 0xf0;
  if (uVar4 == 0x40) {
    if (iVar1 != 0) {
      pcVar5 = *(code **)(param_1 + 0x98);
      pcVar3 = "(vjc type=IP) ";
LAB_00468fe4:
      (*pcVar5)(param_1,pcVar3);
    }
LAB_00468fe8:
    uVar2 = 0x21;
  }
  else {
    if (uVar4 < 0x41) {
      if ((*param_2 & 0xf0) == 0) {
        if (iVar1 != 0) {
          (**(code **)(param_1 + 0x98))(param_1,"(vjc type=error) ");
        }
      }
      else {
LAB_00468f04:
        if (iVar1 != 0) {
          pcVar3 = "(vjc type=0x%02x) ";
          pcVar5 = *(code **)(param_1 + 0x98);
          goto LAB_00468fc8;
        }
      }
    }
    else {
      if (uVar4 == 0x70) {
        if (iVar1 != 0) {
          pcVar3 = "(vjc type=raw TCP) ";
          pcVar5 = *(code **)(param_1 + 0x98);
          goto LAB_00468fe4;
        }
        goto LAB_00468fe8;
      }
      if (uVar4 != 0x80) goto LAB_00468f04;
      if (iVar1 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"(vjc type=compressed TCP) ");
      }
      lVar6 = 0;
      do {
        if (((uint)param_2[1] & 0x80 >> ((uint)lVar6 & 0x1f)) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,(&DAT_004a94be)[lVar6]);
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 8);
      if (param_2[1] != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      }
      (**(code **)(param_1 + 0x98))(param_1,"C=0x%02x ",param_2[2]);
      uVar4 = *(ushort *)(param_2 + 3);
      pcVar3 = "sum=0x%04x ";
      pcVar5 = *(code **)(param_1 + 0x98);
LAB_00468fc8:
      (*pcVar5)(param_1,pcVar3,uVar4);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

