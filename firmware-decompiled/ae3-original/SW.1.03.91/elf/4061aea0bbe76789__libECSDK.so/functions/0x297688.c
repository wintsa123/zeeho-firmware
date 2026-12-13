// 功能：功能未能确认；可见对 SameDomainName、SameDomainLabel 的调用。
// rea decompile_all
// name: FUN_00297688
// address: 0x297688
// body: available
// range: 0x297688-0x297a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00297688(long param_1,long param_2,undefined8 param_3,long param_4)

{
  short sVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  if (param_2 == 0) {
    return;
  }
  do {
    lVar3 = *(long *)(param_2 + 0x40);
    if (((((lVar3 != 0) && ((*(byte *)(lVar3 + 8) & 0x3c) != 0)) &&
         ((*(long *)(lVar3 + 0x40) == 0 || ((*(byte *)(*(long *)(lVar3 + 0x40) + 8) & 0x3c) != 0))))
        && ((*(long *)(lVar3 + 0x48) == 0 || ((*(byte *)(*(long *)(lVar3 + 0x48) + 8) & 0x3c) != 0))
           )) && (((*(long *)(lVar3 + 0x50) == 0 ||
                   ((*(byte *)(*(long *)(lVar3 + 0x50) + 8) & 0x3c) != 0)) &&
                  (*(long *)(lVar3 + 0x20) == 0 || *(long *)(lVar3 + 0x20) == param_4)))) {
      FUN_00296050(param_3,lVar3,param_2);
    }
    lVar3 = *(long *)(param_2 + 0x48);
    if (((((lVar3 == 0) || ((*(byte *)(lVar3 + 8) & 0x3c) == 0)) ||
         ((*(long *)(lVar3 + 0x40) != 0 && ((*(byte *)(*(long *)(lVar3 + 0x40) + 8) & 0x3c) == 0))))
        || (((*(long *)(lVar3 + 0x48) != 0 && ((*(byte *)(*(long *)(lVar3 + 0x48) + 8) & 0x3c) == 0)
             ) || ((*(long *)(lVar3 + 0x50) != 0 &&
                   ((*(byte *)(*(long *)(lVar3 + 0x50) + 8) & 0x3c) == 0)))))) ||
       (*(long *)(lVar3 + 0x20) != 0 && *(long *)(lVar3 + 0x20) != param_4)) {
      sVar1 = *(short *)(param_2 + 10);
      if (sVar1 == 0x21) goto LAB_002977d0;
LAB_00297754:
      if (sVar1 == 1 || sVar1 == 0x1c) {
        for (plVar4 = *(long **)(param_1 + 0x3020); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4)
        {
          if ((((((*(short *)((long)plVar4 + 10) == 1 || *(short *)((long)plVar4 + 10) == 0x1c) &&
                 ((*(byte *)(plVar4 + 1) & 0x3c) != 0)) &&
                ((plVar4[8] == 0 || ((*(byte *)(plVar4[8] + 8) & 0x3c) != 0)))) &&
               ((plVar4[9] == 0 || ((*(byte *)(plVar4[9] + 8) & 0x3c) != 0)))) &&
              ((plVar4[10] == 0 || ((*(byte *)(plVar4[10] + 8) & 0x3c) != 0)))) &&
             (((plVar4[4] == 0 || plVar4[4] == param_4 &&
               (*(int *)(param_2 + 0x18) == *(int *)(plVar4 + 3))) &&
              (iVar2 = SameDomainName(*(undefined8 *)(param_2 + 0x28),plVar4[5]), iVar2 != 0)))) {
            FUN_00296050(param_3,plVar4,param_2);
          }
        }
      }
      else if (((((sVar1 == 0xc) && ((*(byte *)(param_1 + 0x2c28) & 0x3c) != 0)) &&
                ((*(long *)(param_1 + 0x2c60) == 0 ||
                 ((*(byte *)(*(long *)(param_1 + 0x2c60) + 8) & 0x3c) != 0)))) &&
               (((*(long *)(param_1 + 0x2c68) == 0 ||
                 ((*(byte *)(*(long *)(param_1 + 0x2c68) + 8) & 0x3c) != 0)) &&
                ((*(long *)(param_1 + 0x2c70) == 0 ||
                 ((*(byte *)(*(long *)(param_1 + 0x2c70) + 8) & 0x3c) != 0)))))) &&
              ((*(long *)(param_1 + 0x2c40) == 0 || *(long *)(param_1 + 0x2c40) == param_4 &&
               (iVar2 = SameDomainLabel(*(long *)(param_2 + 0x30) + 4,
                                        *(undefined8 *)(param_1 + 0x2c48)), iVar2 != 0)))) {
        FUN_00296050(param_3,param_1 + 0x2c20,param_2);
      }
    }
    else {
      FUN_00296050(param_3,lVar3,param_2);
      sVar1 = *(short *)(param_2 + 10);
      if (sVar1 != 0x21) goto LAB_00297754;
LAB_002977d0:
      for (plVar4 = *(long **)(param_1 + 0x3020); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        if ((((*(short *)((long)plVar4 + 10) == 1 || *(short *)((long)plVar4 + 10) == 0x1c) &&
             ((*(byte *)(plVar4 + 1) & 0x3c) != 0)) &&
            ((plVar4[8] == 0 || ((*(byte *)(plVar4[8] + 8) & 0x3c) != 0)))) &&
           (((plVar4[9] == 0 || ((*(byte *)(plVar4[9] + 8) & 0x3c) != 0)) &&
            (((plVar4[10] == 0 || ((*(byte *)(plVar4[10] + 8) & 0x3c) != 0)) &&
             (((plVar4[4] == 0 || plVar4[4] == param_4 &&
               (*(int *)(param_2 + 0x1c) == *(int *)(plVar4 + 3))) &&
              (iVar2 = SameDomainName(*(long *)(param_2 + 0x30) + 10,plVar4[5]), iVar2 != 0))))))))
        {
          FUN_00296050(param_3,plVar4,param_2);
        }
      }
    }
    param_2 = *(long *)(param_2 + 0xe8);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

