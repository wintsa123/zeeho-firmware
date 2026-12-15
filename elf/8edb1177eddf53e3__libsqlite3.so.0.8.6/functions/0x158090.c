// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00158090
// address: 0x158090
// body: available
// range: 0x158090-0x1582b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00158090(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  puVar8 = *(undefined8 **)(param_1 + 0x28);
  if (*(char *)((long)puVar8 + 0x14) == '\x02') {
    if (*(int *)((long)puVar8 + 0x2c) != 0) {
      return *(int *)((long)puVar8 + 0x2c);
    }
    if ((puVar8[0x24] == 0) && (*(char *)((long)puVar8 + 9) != '\x02')) {
      uVar9 = *puVar8;
      lVar3 = FUN_001260d8(*(undefined4 *)((long)puVar8 + 0x1c));
      puVar8[8] = lVar3;
      if (lVar3 == 0) {
        return 7;
      }
      plVar4 = (long *)puVar8[10];
      if (*plVar4 == 0) {
        if (*(char *)((long)puVar8 + 9) == '\x04') {
          *plVar4 = (long)&DAT_001c9000;
          plVar4[2] = 0;
          plVar4[3] = 0;
          plVar4[1] = -0xfffffc08;
          plVar4[4] = 0;
          plVar4[5] = 0;
          plVar4[6] = 0;
          plVar4[7] = 0;
          plVar4[8] = 0;
          plVar4[9] = 0;
          plVar4[10] = 0;
        }
        else {
          if (*(char *)(puVar8 + 2) == '\0') {
            uVar10 = 0x806;
            iVar2 = 0;
          }
          else {
            uVar10 = 0x100e;
            iVar2 = DAT_001cb6e0;
          }
          iVar1 = FUN_00114208(puVar8);
          if (iVar1 != 0) goto LAB_00158230;
          puVar6 = (undefined8 *)puVar8[10];
          uVar5 = puVar8[0x1b];
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          if (iVar2 == 0) {
            iVar1 = FUN_00112ba8(uVar9,uVar5,puVar6,uVar10,0);
            if (iVar1 != 0) goto LAB_00158230;
          }
          else {
            iVar1 = iVar2;
            if (iVar2 < 1) {
              iVar1 = 0x3f8;
            }
            *(int *)(puVar6 + 1) = iVar1;
            *(int *)((long)puVar6 + 0xc) = iVar2;
            *puVar6 = &DAT_001c9000;
            *(undefined4 *)(puVar6 + 8) = uVar10;
            puVar6[9] = uVar9;
            puVar6[10] = uVar5;
          }
        }
      }
      *(undefined1 *)((long)puVar8 + 0x17) = 0;
      *(undefined4 *)(puVar8 + 6) = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      iVar1 = FUN_00157f3c(puVar8);
      if (iVar1 != 0) {
LAB_00158230:
        FUN_0011bba8(puVar8[8]);
        puVar8[8] = 0;
        return iVar1;
      }
    }
    *(undefined1 *)((long)puVar8 + 0x14) = 3;
  }
  FUN_00113d00(param_1);
  if (puVar8[8] != 0) {
    uVar7 = *(uint *)(param_1 + 0x30);
    iVar2 = FUN_00113a6c(puVar8[8],uVar7);
    if (iVar2 == 0) {
      if (*(uint *)(puVar8 + 4) < uVar7) {
        if (*(char *)((long)puVar8 + 0x14) != '\x04') {
          *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 8;
        }
      }
      else {
        iVar2 = FUN_00129128(param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 4;
  if (*(int *)(puVar8 + 0x10) < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0012c810(param_1);
  }
  if (*(uint *)((long)puVar8 + 0x1c) < *(uint *)(param_1 + 0x30)) {
    *(uint *)((long)puVar8 + 0x1c) = *(uint *)(param_1 + 0x30);
  }
  return iVar2;
}

