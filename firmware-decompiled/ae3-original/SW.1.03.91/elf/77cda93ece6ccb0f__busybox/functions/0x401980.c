// 功能：功能未能确认；可见对 DC_ZVA 的调用。
// rea decompile_all
// name: FUN_00401980
// address: 0x401980
// body: available
// range: 0x401980-0x401b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401980(undefined8 *param_1,uint param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    uVar8 = 0;
    if ((long)param_3 < 0x40) goto LAB_004019a0;
    uVar7 = -(long)param_1 & 0xf;
    if (uVar7 == 0) {
LAB_00401a7c:
      if (0x7f < (long)param_3) {
        uVar3 = dczid_el0;
        if ((((uint)uVar3 >> 4 & 1) == 0) &&
           (uVar7 = (ulong)(uint)(4 << (ulong)((uint)uVar3 & 0xf)), (long)uVar7 <= (long)param_3)) {
          uVar5 = -(long)param_1 & uVar7 - 1;
          uVar6 = param_3;
          if (uVar5 != 0) {
            uVar6 = param_3 - uVar5;
            if ((long)uVar6 < 0x40 || (long)uVar6 < (long)uVar7) goto LAB_00401a00;
            do {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0;
              param_1[5] = 0;
              uVar2 = uVar5 - 0x40;
              param_1[6] = 0;
              param_1[7] = 0;
              param_1 = param_1 + 8;
              bVar1 = 0x3f < (long)uVar5;
              uVar5 = uVar2;
            } while (bVar1);
            param_1 = (undefined8 *)((long)param_1 + uVar2);
          }
          uVar5 = uVar6 - uVar7;
          do {
            DC_ZVA(param_1);
            param_1 = (undefined8 *)((long)param_1 + uVar7);
            param_3 = uVar5 - uVar7;
            bVar1 = (long)uVar7 <= (long)uVar5;
            uVar5 = param_3;
          } while (bVar1);
          param_3 = param_3 & uVar7 - 1;
          if (param_3 == 0) {
            return;
          }
          goto LAB_00401998;
        }
      }
      goto LAB_00401a00;
    }
    param_3 = param_3 - uVar7;
    *param_1 = 0;
    param_1[1] = 0;
    param_1 = (undefined8 *)((long)param_1 + uVar7);
    if (0x3f < (long)param_3) goto LAB_00401a7c;
  }
  else {
    param_2 = param_2 | param_2 << 8;
    param_2 = param_2 | param_2 << 0x10;
    uVar8 = CONCAT44(param_2,param_2);
LAB_00401998:
    if ((long)param_3 < 0x40) {
LAB_004019a0:
      if ((long)param_3 < 0x10) {
        uVar4 = (uint)param_3;
        puVar10 = param_1;
        if ((uVar4 >> 3 & 1) != 0) {
          puVar10 = param_1 + 1;
          *param_1 = uVar8;
        }
        puVar9 = puVar10;
        if ((uVar4 >> 2 & 1) != 0) {
          puVar9 = (undefined8 *)((long)puVar10 + 4);
          *(int *)puVar10 = (int)uVar8;
        }
        puVar10 = puVar9;
        if ((uVar4 >> 1 & 1) != 0) {
          puVar10 = (undefined8 *)((long)puVar9 + 2);
          *(short *)puVar9 = (short)uVar8;
        }
        if ((param_3 & 1) != 0) {
          *(char *)puVar10 = (char)uVar8;
        }
        return;
      }
    }
    else {
LAB_00401a00:
      uVar7 = -(long)param_1 & 0xf;
      if (uVar7 != 0) {
        param_3 = param_3 - uVar7;
        *param_1 = uVar8;
        param_1[1] = uVar8;
        param_1 = (undefined8 *)((long)param_1 + uVar7);
        if ((long)param_3 < 0x40) goto LAB_004019a8;
      }
      uVar7 = param_3 - 0x40;
      puVar10 = param_1 + -2;
      do {
        param_1 = puVar10;
        param_1[2] = uVar8;
        param_1[3] = uVar8;
        param_1[4] = uVar8;
        param_1[5] = uVar8;
        param_1[6] = uVar8;
        param_1[7] = uVar8;
        param_1[8] = uVar8;
        param_1[9] = uVar8;
        param_3 = uVar7 - 0x40;
        bVar1 = 0x3f < (long)uVar7;
        uVar7 = param_3;
        puVar10 = param_1 + 8;
      } while (bVar1);
      param_1 = param_1 + 10;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
  }
LAB_004019a8:
  uVar7 = param_3 & 0x30;
  if (uVar7 == 0) goto LAB_004019cc;
  param_1 = (undefined8 *)((long)param_1 + uVar7);
  if ((uint)uVar7 == 0x20) {
LAB_004019c4:
    param_1[-4] = uVar8;
    param_1[-3] = uVar8;
  }
  else if (0x1f < (uint)uVar7) {
    param_1[-6] = uVar8;
    param_1[-5] = uVar8;
    goto LAB_004019c4;
  }
  param_1[-2] = uVar8;
  param_1[-1] = uVar8;
LAB_004019cc:
  *(undefined8 *)((long)param_1 + ((param_3 & 0xf) - 0x10)) = uVar8;
  *(undefined8 *)((long)param_1 + ((param_3 & 0xf) - 8)) = uVar8;
  return;
}

