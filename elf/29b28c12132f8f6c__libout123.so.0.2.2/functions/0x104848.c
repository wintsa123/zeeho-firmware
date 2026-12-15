// 功能：功能未能确认；可见对 fflush、fseek 的调用。
// rea decompile_all
// name: FUN_00104848
// address: 0x104848
// body: available
// range: 0x104848-0x1049ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1048bc to 0x103ebc FUN_00103ebc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00104848(long param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param3;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  if (puVar7 == (undefined8 *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((FILE *)*puVar7 != (FILE *)0x0) {
      iVar1 = fflush((FILE *)*puVar7);
      param0 = _stderr;
      if (iVar1 == 0) {
        iVar1 = fseek((FILE *)*puVar7,0,0);
        if (iVar1 < 0) {
          if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libout123/wav.c:%i] warning: Cannot rewind WAV file. File-format isn\'t fully conform now.\n"
                    ,0x297);
          }
        }
        else {
          lVar5 = puVar7[4];
          lVar4 = lVar5 + 4;
          if (*(int *)(puVar7 + 3) == 0) {
            FUN_00103d90(puVar7[1],lVar5 + 0x28,4);
            lVar5 = puVar7[1] + 0x24;
          }
          else {
            FUN_00103d90(puVar7[1],lVar5 + 0x36,4);
            FUN_00103d90(puVar7[1] + 0x32,lVar4,4);
            lVar4 = lVar5 + 0x2e;
            lVar6 = (long)((ulong)*(ushort *)(lVar5 + 0x22) * (ulong)*(ushort *)(lVar5 + 0x16)) >> 3
            ;
            lVar5 = 0;
            if (lVar6 != 0) {
              lVar5 = (long)puVar7[1] / lVar6;
            }
          }
          FUN_00103d90(lVar5,lVar4,4);
          FUN_00103fec(param_1);
        }
      }
      else if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
        piVar2 = __errno_location();
        param3 = strerror(*piVar2);
        fprintf(param0,"[src/libout123/wav.c:%i] error: cannot flush WAV stream: %s\n",0x274,param3)
        ;
      }
      uVar3 = FUN_00103ebc(param_1);
      return uVar3;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

