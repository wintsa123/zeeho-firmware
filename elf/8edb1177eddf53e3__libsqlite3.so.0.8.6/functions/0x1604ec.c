// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001604ec
// address: 0x1604ec
// body: available
// range: 0x1604ec-0x1606e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001604ec(long param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(int *)(param_1 + 0x2c);
  }
  if ((*(long *)(param_1 + 0x120) != 0) || (iVar3 = FUN_0012abc8(param_1,4), iVar3 == 0)) {
    if (*(char *)(param_1 + 0xb) == '\0') {
      if ((**(long **)(param_1 + 0x50) == 0) || (*(char *)(param_1 + 9) == '\x04')) {
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
      }
      else {
        uVar2 = FUN_00112b84(*(undefined8 *)(param_1 + 0x48));
        if ((uVar2 >> 9 & 1) == 0) {
          local_10 = 0xd763a120f905d5d9;
          FUN_001134a8(auStack_8,*(undefined4 *)(param_1 + 0x30));
          uVar6 = FUN_00114150(param_1);
          iVar3 = FUN_00112b10(*(undefined8 *)(param_1 + 0x50),auStack_18,8,uVar6);
          if ((iVar3 == 0) && (iVar4 = memcmp(auStack_18,&DAT_001aac40,8), iVar4 == 0)) {
            iVar3 = FUN_00112b1c(*(undefined8 *)(param_1 + 0x50),&DAT_001ade00,1,uVar6);
          }
          if (((iVar3 != 0x20a && iVar3 != 0) ||
              (((*(char *)(param_1 + 0xc) != '\0' && ((uVar2 >> 10 & 1) == 0)) &&
               (iVar3 = FUN_00112b34(*(undefined8 *)(param_1 + 0x50),*(undefined1 *)(param_1 + 0xe))
               , iVar3 != 0)))) ||
             (iVar3 = FUN_00112b1c(*(undefined8 *)(param_1 + 0x50),&local_10,0xc,
                                   *(undefined8 *)(param_1 + 0x68)), iVar3 != 0)) {
            return iVar3;
          }
        }
        if ((uVar2 >> 10 & 1) == 0) {
          bVar1 = 0;
          if (*(byte *)(param_1 + 0xe) == 3) {
            bVar1 = 0x10;
          }
          iVar3 = FUN_00112b34(*(undefined8 *)(param_1 + 0x50),*(byte *)(param_1 + 0xe) | bVar1);
          if (iVar3 != 0) goto LAB_0016063c;
        }
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
        if ((param_2 != 0) && ((uVar2 & 0x200) == 0)) {
          *(undefined4 *)(param_1 + 0x30) = 0;
          iVar3 = FUN_00157f3c(param_1);
          if (iVar3 != 0) goto LAB_0016063c;
        }
      }
    }
    plVar7 = *(long **)(param_1 + 0x118);
    for (lVar5 = *plVar7; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x38)) {
      *(ushort *)(lVar5 + 0x34) = *(ushort *)(lVar5 + 0x34) & 0xfff7;
    }
    plVar7[2] = plVar7[1];
    *(undefined1 *)(param_1 + 0x14) = 4;
    iVar3 = 0;
  }
LAB_0016063c:
  return iVar3;
}

