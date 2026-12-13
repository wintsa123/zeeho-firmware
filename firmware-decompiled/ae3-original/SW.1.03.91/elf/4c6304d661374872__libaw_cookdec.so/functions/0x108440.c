// 功能：功能未能确认；可见对 Gecko2Decode 的调用。
// rea decompile_all
// name: ra8lbr_decode_reset
// address: 0x108440
// body: available
// range: 0x108440-0x10856b inclusive
// range: 0x108570-0x108647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ra8lbr_decode_reset(long param_1,long param_2,uint param_3,uint *param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  *param_4 = 0;
  if (param_2 == 0) {
    return 0x80004005;
  }
  uVar13 = *(uint *)(param_1 + 0x38);
  uVar12 = *(uint *)(param_1 + 0x40);
  uVar9 = uVar12 * uVar13;
  if ((param_3 < uVar9) && (uVar12 = 0, uVar13 != 0)) {
    uVar12 = param_3 / uVar13;
  }
  uVar6 = 0x80004005;
  if (uVar12 != 0) {
    uVar9 = 0;
    uVar13 = 0;
    do {
      iVar16 = *(int *)(param_1 + 0x6c);
      uVar2 = *(uint *)(param_1 + 0x30);
      local_8 = 0;
      local_10 = 0;
      local_18 = (ulong)uVar2;
      if (iVar16 < 2) {
        if (iVar16 == 1) {
          lVar7 = *(long *)(param_1 + 0x50);
          goto LAB_00108558;
        }
      }
      else {
        iVar10 = uVar2 - iVar16;
        lVar7 = *(long *)(param_1 + 0x50);
        iVar15 = (uint)*(byte *)(lVar7 + (ulong)(iVar10 + 1)) * 2;
        iVar5 = uVar2 - (iVar15 + 1);
        local_18 = CONCAT44(iVar15,iVar5);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        if (iVar16 != 2) {
          uVar9 = (uint)*(byte *)(lVar7 + (ulong)(iVar10 + 2)) * 2;
          iVar5 = iVar5 - (uVar9 + 1);
          local_10 = (ulong)uVar9;
          local_18 = CONCAT44(iVar15,iVar5);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          if (iVar16 != 3) {
            iVar4 = (uint)*(byte *)(lVar7 + (ulong)(iVar10 + 3)) * 2;
            iVar5 = iVar5 - (iVar4 + 1);
            local_10 = CONCAT44(iVar4,uVar9);
            local_18 = CONCAT44(iVar15,iVar5);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            if (iVar16 != 4) {
              local_8 = (uint)*(byte *)(lVar7 + (ulong)(iVar10 + 4)) * 2;
              iVar5 = iVar5 - (local_8 + 1);
              local_18 = CONCAT44(iVar15,iVar5);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
            }
          }
        }
LAB_00108558:
        lVar11 = 0;
        iVar15 = 0;
        iVar16 = 0;
        piVar14 = (int *)(param_1 + 0x58);
        while( true ) {
          iVar10 = *(int *)((long)&local_18 + lVar11 * 4);
          lVar1 = (long)iVar16;
          lVar8 = *(long *)(param_1 + lVar11 * 8);
          iVar16 = iVar16 + iVar10;
          uVar3 = *(undefined4 *)(param_1 + 0x28);
          *(int *)(lVar8 + 0xc) = iVar10 << 3;
          uVar6 = Gecko2Decode(lVar8,lVar7 + lVar1,0xffffffff,
                               param_2 + ((ulong)*param_4 + (long)iVar15) * 2,uVar3);
          iVar10 = (int)lVar11;
          lVar11 = lVar11 + 1;
          if ((int)uVar6 != 0) break;
          iVar15 = iVar15 + *piVar14;
          if (*(int *)(param_1 + 0x6c) <= iVar10 + 1) {
            uVar9 = *param_4;
            goto LAB_001085cc;
          }
          lVar7 = *(long *)(param_1 + 0x50);
          piVar14 = piVar14 + 1;
        }
        uVar9 = *param_4;
        uVar6 = 0x80004005;
      }
LAB_001085cc:
      uVar13 = uVar13 + 1;
      uVar9 = uVar9 + *(int *)(param_1 + 0x38);
      *param_4 = uVar9;
    } while (uVar12 != uVar13);
    uVar9 = *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x38);
  }
  *(uint *)(param_1 + 0x44) = uVar9;
  return uVar6;
}

