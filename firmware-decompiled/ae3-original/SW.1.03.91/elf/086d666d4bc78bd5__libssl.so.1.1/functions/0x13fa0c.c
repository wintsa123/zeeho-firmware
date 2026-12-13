// 功能：功能未能确认；检查 param_2 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013fa0c
// address: 0x13fa0c
// body: available
// range: 0x13fa0c-0x13fbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013fa0c(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined4 param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined4 local_14;
  undefined8 local_10;
  long local_8;
  
  lVar3 = *(long *)(param_1 + 0x490);
  uVar7 = 0;
  do {
    if (*(ulong *)(lVar3 + 0x1f0) <= uVar7) {
      return 1;
    }
    lVar9 = *(long *)(lVar3 + 0x1e8);
    lVar8 = uVar7 * 0x38;
    local_10 = 0;
    local_8 = 0;
    lVar1 = lVar9 + lVar8;
    iVar2 = FUN_0013c21c(param_1,*(undefined4 *)(lVar1 + 8),param_2,param_6);
    if ((iVar2 != 0) && (((param_2 & 0x1f00) == 0 || ((*(uint *)(lVar1 + 0xc) & 1) != 0)))) {
      pcVar6 = *(code **)(lVar1 + 0x10);
      if (((param_2 >> 7 & 1) != 0) || (pcVar6 != (code *)0x0)) {
        if (pcVar6 != (code *)0x0) {
          iVar2 = (*pcVar6)(param_1,*(undefined2 *)(lVar9 + lVar8),param_2,&local_10,&local_8,
                            param_4,param_5,&local_14,*(undefined8 *)(lVar1 + 0x20));
          if (iVar2 < 0) {
            uVar5 = 0xd4;
            uVar4 = 0xea;
            goto LAB_0013fb50;
          }
          if (iVar2 == 0) goto LAB_0013fb80;
        }
        iVar2 = FUN_00120b44(param_3,*(undefined2 *)(lVar9 + lVar8),2);
        if ((((iVar2 == 0) || (iVar2 = FUN_00120a08(param_3,2), iVar2 == 0)) ||
            ((local_8 != 0 && (iVar2 = FUN_00120c04(param_3,local_10), iVar2 == 0)))) ||
           (iVar2 = FUN_00120668(param_3), iVar2 == 0)) {
          uVar5 = 0xe0;
LAB_0013faf4:
          uVar4 = 0x44;
          local_14 = 0x50;
LAB_0013fb50:
          FUN_0014345c(param_1,local_14,0x22a,uVar4,"ssl/statem/extensions_cust.c",uVar5);
          return 0;
        }
        if ((param_2 & 0x80) != 0) {
          if ((*(uint *)(lVar1 + 0xc) >> 1 & 1) != 0) {
            uVar5 = 0xe9;
            goto LAB_0013faf4;
          }
          *(uint *)(lVar1 + 0xc) = *(uint *)(lVar1 + 0xc) | 2;
        }
        if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
          (**(code **)(lVar1 + 0x18))
                    (param_1,*(undefined2 *)(lVar9 + lVar8),param_2,local_10,
                     *(undefined8 *)(lVar1 + 0x20));
        }
      }
    }
LAB_0013fb80:
    uVar7 = uVar7 + 1;
  } while( true );
}

