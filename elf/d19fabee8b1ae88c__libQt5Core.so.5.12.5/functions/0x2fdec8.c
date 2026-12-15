// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_002fdec8
// address: 0x2fdec8
// body: available
// range: 0x2fdec8-0x2fe08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdec8(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar3 = (uint)*(undefined8 *)(param_1 + 0x18) / 1000000;
  uVar6 = ~(uint)(0x4000002000001 >> ((ulong)(uVar2 - 0x19) & 0x3f)) & 1;
  if (0x32 < uVar2 - 0x19) {
    uVar6 = 1;
  }
  if (uVar2 < 100 && uVar6 != 0) {
    if (uVar2 < 0x32) {
      uVar6 = ((uint)(0x18 < uVar3 % 0x32) | uVar3 >> 1) << 1;
    }
    else {
      uVar6 = ((uint)(0x31 < uVar3 % 100) | uVar3 >> 2) << 2;
    }
LAB_002fdf50:
    if (uVar6 == 1000) {
LAB_002fdf58:
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
      *(undefined8 *)(param_1 + 0x18) = 0;
      goto LAB_002fdf64;
    }
  }
  else {
    uVar6 = uVar3 - uVar2 / 0x14;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      uVar1 = uVar3 + uVar2 / 0x14;
      if (999 < uVar1) goto LAB_002fdf58;
      uVar7 = 500;
      if (uVar2 % 500 == 0) {
        if (4999 < uVar2) {
          if (uVar3 < 500) goto LAB_002fdf50;
          uVar6 = uVar1;
          goto LAB_002fe070;
        }
      }
      else {
        uVar4 = uVar2 / 0x32;
        if (uVar2 % 0x32 == 0) {
          if ((uVar4 & 3) == 0) {
            uVar7 = 200;
          }
          else if ((uVar4 & 1) == 0) {
            uVar7 = 100;
          }
          else {
            uVar7 = 0x32;
            if (uVar4 == (uVar4 / 5) * 5) {
              uVar7 = 0xfa;
            }
          }
        }
        else {
          uVar7 = 0x19;
        }
      }
      uVar4 = 0;
      if (uVar7 != 0) {
        uVar4 = uVar3 / uVar7;
      }
      uVar4 = uVar4 * uVar7;
      if (uVar3 < uVar4 + (uVar7 >> 1)) {
        if (uVar6 < uVar4) {
          uVar6 = uVar4;
        }
        goto LAB_002fdf50;
      }
      uVar6 = uVar4 + uVar7;
      if (uVar1 < uVar4 + uVar7) {
        uVar6 = uVar1;
      }
    }
  }
LAB_002fe070:
  *(ulong *)(param_1 + 0x18) = (ulong)(uVar6 * 1000000);
LAB_002fdf64:
  local_10 = param_2;
  uStack_8 = param_3;
  cVar5 = FUN_002fe9b4(param_1 + 0x10,&local_10);
  if (cVar5 != '\0') {
    FUN_002fea30(param_1 + 0x10,uVar2);
  }
  return;
}

