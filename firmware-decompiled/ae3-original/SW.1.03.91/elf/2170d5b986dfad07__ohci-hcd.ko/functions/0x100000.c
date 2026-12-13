// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00100000
// address: 0x100000
// body: available
// range: 0x100000-0x1000bb inclusive
// range: 0x1000c0-0x10011b inclusive
// range: 0x100120-0x100217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100000(long param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  
  _mcount();
  *param_2 = *param_2 | 0x4000;
  DataSynchronizationBarrier(3,2,0);
  *(undefined1 *)(param_2 + 0x14) = 1;
  if (*(char *)((long)param_2 + 0x51) == '\x02') {
    if (*(long *)(param_2 + 10) == 0) {
      if (param_2[3] == 0) {
        uVar6 = *(uint *)(param_1 + 0x408) & 0xffffffef;
        *(uint *)(param_1 + 0x408) = uVar6;
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(param_1 + 8) + 4) = uVar6;
      }
      else {
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(param_1 + 8) + 0x20) = param_2[3];
      }
    }
    else {
      *(undefined8 *)(*(long *)(param_2 + 10) + 0x20) = *(undefined8 *)(param_2 + 8);
      *(uint *)(*(long *)(param_2 + 10) + 0xc) = param_2[3];
    }
    if (param_2 == *(uint **)(param_1 + 0x30)) {
      lVar3 = *(long *)(param_2 + 10);
      *(long *)(param_1 + 0x30) = lVar3;
      if (lVar3 == 0) {
        return;
      }
      *(undefined8 *)(lVar3 + 0x20) = 0;
      return;
    }
  }
  else {
    if (*(char *)((long)param_2 + 0x51) != '\x03') {
      uVar6 = (uint)*(byte *)((long)param_2 + 0x52);
      if (*(byte *)((long)param_2 + 0x52) < 0x20) {
        do {
          lVar4 = (long)(int)uVar6;
          lVar3 = param_1 + (lVar4 + 6) * 8;
          puVar5 = *(uint **)(lVar3 + 8);
          if (puVar5 != (uint *)0x0) {
            if (param_2 == puVar5) {
              puVar5 = (uint *)(lVar3 + 8);
              puVar2 = (uint *)(*(long *)(param_1 + 0x10) + lVar4 * 4);
LAB_00100128:
              *puVar2 = param_2[3];
              *(undefined8 *)puVar5 = *(undefined8 *)(param_2 + 8);
            }
            else {
              while( true ) {
                puVar2 = *(uint **)(puVar5 + 8);
                if (puVar2 == (uint *)0x0) break;
                if (param_2 == puVar2) {
                  puVar2 = puVar5 + 3;
                  puVar5 = puVar5 + 8;
                  goto LAB_00100128;
                }
                puVar5 = puVar2;
              }
            }
          }
          lVar3 = param_1 + lVar4 * 4;
          *(uint *)(lVar3 + 0x388) =
               *(int *)(lVar3 + 0x388) - (uint)*(ushort *)((long)param_2 + 0x56);
          uVar1 = (ushort)param_2[0x15];
          uVar6 = uVar6 + uVar1;
        } while ((int)uVar6 < 0x20);
      }
      else {
        uVar1 = (ushort)param_2[0x15];
      }
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = (uint)*(ushort *)((long)param_2 + 0x56) / (uint)uVar1;
      }
      *(uint *)(param_1 + -0x1b8) = *(int *)(param_1 + -0x1b8) - uVar6;
      return;
    }
    if (*(long *)(param_2 + 10) == 0) {
      if (param_2[3] == 0) {
        uVar6 = *(uint *)(param_1 + 0x408) & 0xffffffdf;
        *(uint *)(param_1 + 0x408) = uVar6;
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(param_1 + 8) + 4) = uVar6;
      }
      else {
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(*(long *)(param_1 + 8) + 0x28) = param_2[3];
      }
    }
    else {
      *(undefined8 *)(*(long *)(param_2 + 10) + 0x20) = *(undefined8 *)(param_2 + 8);
      *(uint *)(*(long *)(param_2 + 10) + 0xc) = param_2[3];
    }
    if (param_2 == *(uint **)(param_1 + 0x28)) {
      lVar3 = *(long *)(param_2 + 10);
      *(long *)(param_1 + 0x28) = lVar3;
      if (lVar3 == 0) {
        return;
      }
      *(undefined8 *)(lVar3 + 0x20) = 0;
      return;
    }
  }
  if (*(long *)(param_2 + 8) != 0) {
    *(undefined8 *)(*(long *)(param_2 + 8) + 0x28) = *(undefined8 *)(param_2 + 10);
  }
  return;
}

