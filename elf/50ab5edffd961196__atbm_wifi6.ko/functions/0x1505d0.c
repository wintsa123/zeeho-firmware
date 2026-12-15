// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_001505d0
// address: 0x1505d0
// body: available
// range: 0x1505d0-0x15085b inclusive
// range: 0x150860-0x150863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001505d0(ulong *param_1,ulong *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  char cVar9;
  undefined2 uVar10;
  code *pcVar11;
  uint uVar12;
  ulong uVar13;
  
  _mcount();
  puVar1 = (undefined4 *)*param_1 + 1;
  if (puVar1 <= (undefined4 *)*param_2) {
    uVar6 = *(undefined4 *)*param_1;
    *param_1 = (ulong)puVar1;
    *param_3 = uVar6;
    puVar2 = (undefined2 *)*param_1 + 1;
    if (puVar2 <= (undefined2 *)*param_2) {
      uVar10 = *(undefined2 *)*param_1;
      *param_1 = (ulong)puVar2;
      *(undefined2 *)(param_3 + 1) = uVar10;
      puVar3 = (undefined1 *)*param_1 + 1;
      if (puVar3 <= (undefined1 *)*param_2) {
        uVar8 = *(undefined1 *)*param_1;
        *param_1 = (ulong)puVar3;
        *(undefined1 *)((long)param_3 + 6) = uVar8;
        puVar3 = (undefined1 *)*param_1 + 1;
        if (puVar3 <= (undefined1 *)*param_2) {
          uVar8 = *(undefined1 *)*param_1;
          *param_1 = (ulong)puVar3;
          *(undefined1 *)((long)param_3 + 7) = uVar8;
          puVar1 = (undefined4 *)*param_1 + 1;
          if (puVar1 <= (undefined4 *)*param_2) {
            uVar6 = *(undefined4 *)*param_1;
            *param_1 = (ulong)puVar1;
            param_3[2] = uVar6;
            puVar4 = (uint *)*param_1 + 1;
            if (puVar4 <= (uint *)*param_2) {
              uVar12 = *(uint *)*param_1;
              *param_1 = (ulong)puVar4;
              param_3[3] = uVar12;
              uVar7 = param_3[2];
              if ((uVar7 >> 0x1e & 1) == 0) {
LAB_00150814:
                param_3[4] = uVar7 >> 0x19 & 0xf;
                param_3[6] = uVar12 & 7;
                if ((uVar12 & 0xf8) == 0) {
                  return 0;
                }
                param_3[4] = (uVar12 & 0xf8) >> 3;
                return 0;
              }
              puVar2 = (undefined2 *)*param_1 + 1;
              if (puVar2 <= (undefined2 *)*param_2) {
                uVar10 = *(undefined2 *)*param_1;
                *param_1 = (ulong)puVar2;
                *(undefined2 *)(param_3 + 7) = uVar10;
                puVar2 = (undefined2 *)*param_1 + 1;
                if (puVar2 <= (undefined2 *)*param_2) {
                  uVar10 = *(undefined2 *)*param_1;
                  *param_1 = (ulong)puVar2;
                  *(undefined2 *)((long)param_3 + 0x1e) = uVar10;
                  puVar2 = (undefined2 *)*param_1 + 1;
                  if (puVar2 <= (undefined2 *)*param_2) {
                    uVar10 = *(undefined2 *)*param_1;
                    *param_1 = (ulong)puVar2;
                    *(undefined2 *)(param_3 + 8) = uVar10;
                    puVar2 = (undefined2 *)*param_1 + 1;
                    if (puVar2 <= (undefined2 *)*param_2) {
                      uVar10 = *(undefined2 *)*param_1;
                      *param_1 = (ulong)puVar2;
                      *(undefined2 *)((long)param_3 + 0x22) = uVar10;
                      puVar3 = (undefined1 *)*param_1 + 1;
                      if (puVar3 <= (undefined1 *)*param_2) {
                        uVar8 = *(undefined1 *)*param_1;
                        *param_1 = (ulong)puVar3;
                        *(undefined1 *)(param_3 + 9) = uVar8;
                        puVar3 = (undefined1 *)*param_1 + 1;
                        if (puVar3 <= (undefined1 *)*param_2) {
                          uVar8 = *(undefined1 *)*param_1;
                          *param_1 = (ulong)puVar3;
                          *(undefined1 *)((long)param_3 + 0x25) = uVar8;
                          puVar3 = (undefined1 *)*param_1 + 1;
                          if (puVar3 <= (undefined1 *)*param_2) {
                            uVar8 = *(undefined1 *)*param_1;
                            *param_1 = (ulong)puVar3;
                            *(undefined1 *)((long)param_3 + 0x26) = uVar8;
                            pcVar5 = (char *)*param_1 + 1;
                            if (pcVar5 <= (char *)*param_2) {
                              cVar9 = *(char *)*param_1;
                              *param_1 = (ulong)pcVar5;
                              *(char *)((long)param_3 + 0x27) = cVar9;
                              if (0x1c < (byte)(cVar9 - 8U)) {
                    /* WARNING: Does not return */
                                pcVar11 = (code *)SoftwareBreakpoint(0x800,0x150864);
                                (*pcVar11)();
                              }
                              if ((undefined8 *)*param_1 + 1 <= (undefined8 *)*param_2) {
                                *(undefined8 *)(param_3 + 10) = *(undefined8 *)*param_1;
                                uVar13 = *param_1;
                                *param_1 = uVar13 + 8;
                                uVar13 = uVar13 + 8 + ((ulong)*(byte *)((long)param_3 + 0x27) - 8);
                                if (uVar13 <= *param_2) {
                                  *param_1 = uVar13;
                                  uVar7 = param_3[2];
                                  uVar12 = param_3[3];
                                  goto LAB_00150814;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}

