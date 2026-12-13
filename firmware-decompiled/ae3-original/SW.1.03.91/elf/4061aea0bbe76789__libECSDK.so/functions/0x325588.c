// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1b8 处的操作。
// rea decompile_all
// name: FUN_00325588
// address: 0x325588
// body: available
// range: 0x325588-0x3257ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00325588(long param_1,int param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 auStack_100 [256];
  
  if ((*(byte *)(param_1 + 0x15b5) >> 3 & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x10);
    FUN_0032aab0(lVar7);
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1b8));
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x1b0));
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    if (((param_2 == 0x1a) || (param_2 == 0x2a)) || (param_2 == 0x17)) {
      param_3 = '\x01';
    }
    pcVar5 = *(code **)(*(long *)(lVar7 + 0x3b0) + 0x18);
    if (pcVar5 != (code *)0x0) {
      param_2 = (*pcVar5)(lVar7,param_2,param_3);
    }
    if ((param_2 == 0x2a) || (iVar3 = FUN_00334c38(lVar7), param_2 == 0 && iVar3 != 0)) {
      param_2 = 0x2a;
    }
    FUN_00325508(*(undefined8 *)(param_1 + 0xc0));
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_00345000(*(long *)(param_1 + 0x10) + 0x438,param_1 + 0x30,0);
    }
    lVar4 = *(long *)(lVar7 + 0x450);
    *(undefined8 *)(param_1 + 0x10) = 0;
    if (lVar4 == 0) {
      *(byte *)(param_1 + 0x15b5) = *(byte *)(param_1 + 0x15b5) | 8;
      if (*(long *)(lVar7 + 0x68) != 0) {
        FUN_003336f0(param_1);
        *(undefined8 *)(lVar7 + 0x68) = 0;
      }
      FUN_00333338(param_1);
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x10e0));
      *(undefined8 *)(param_1 + 0x10e0) = 0;
      if (*(int *)(param_1 + 0x1110) != 0) {
        uVar8 = 0;
        puVar9 = (undefined8 *)(param_1 + 0x1118);
        do {
          uVar8 = uVar8 + 1;
          (*(code *)PTR_free_004f1838)(*puVar9);
          puVar9 = puVar9 + 3;
        } while (uVar8 < *(uint *)(param_1 + 0x1110));
      }
      *(undefined4 *)(param_1 + 0x1110) = 0;
      iVar3 = param_2;
      if ((((*(byte *)(param_1 + 0xeeb) >> 3 & 1) == 0) &&
          (bVar1 = *(byte *)(lVar7 + 0x38c), (bVar1 & 1) == 0)) &&
         ((param_3 == '\0' || ((*(uint *)(*(long *)(lVar7 + 0x3b0) + 0x84) >> 9 & 1) != 0)))) {
        if ((char)bVar1 < '\0') {
          uVar6 = *(undefined8 *)(lVar7 + 0x128);
        }
        else if ((bVar1 >> 6 & 1) == 0) {
          if ((bVar1 >> 3 & 1) == 0) {
            uVar6 = *(undefined8 *)(lVar7 + 0xd8);
          }
          else {
            uVar6 = *(undefined8 *)(lVar7 + 0x108);
          }
        }
        else {
          uVar6 = *(undefined8 *)(lVar7 + 0x168);
        }
        FUN_00320010(auStack_100,0x100,"Connection #%ld to host %s left intact",
                     *(undefined8 *)(lVar7 + 0x60),uVar6);
        cVar2 = FUN_0032bae8(lVar7);
        if (cVar2 == '\0') {
          *(undefined8 *)(param_1 + 0x10c0) = 0;
        }
        else {
          *(long *)(param_1 + 0x10c0) = lVar7;
          FUN_0033cca8(param_1,"%s\n",auStack_100);
        }
      }
      else {
        iVar3 = FUN_0033e4e8(param_1,lVar7,param_3);
        if (param_2 != 0 || iVar3 == 0) {
          iVar3 = param_2;
        }
      }
      FUN_0033e618(param_1);
      return iVar3;
    }
  }
  return 0;
}

