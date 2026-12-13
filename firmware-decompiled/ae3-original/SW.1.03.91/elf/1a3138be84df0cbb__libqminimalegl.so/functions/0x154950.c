// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00154950
// address: 0x154950
// body: available
// range: 0x154950-0x154c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00154950(long param_1,char param_2)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  code *pcVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  int local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  lVar13 = *(long *)(param_1 + 0xc0);
  pcVar12 = *(code **)(param_1 + 0x340);
  lVar16 = *(long *)(param_1 + 0x480);
  uVar15 = *(undefined8 *)(lVar13 + 0x38);
  if (param_2 == '\0') {
    *(undefined1 *)(lVar16 + 0x40) = 1;
    uVar9 = 0x48564152;
  }
  else {
    *(undefined1 *)(lVar16 + 0x50) = 1;
    uVar9 = 0x56564152;
  }
  local_10 = (*pcVar12)(param_1,uVar9,lVar13,auStack_8);
  if (local_10 == 0) {
    lVar6 = FUN_00125090(lVar13);
    sVar2 = FUN_00125360(lVar13,&local_10);
    if ((local_10 == 0) && (local_10 = FUN_00125080(lVar13,2), local_10 == 0)) {
      if (sVar2 != 1) {
        local_10 = 8;
LAB_00154a00:
        if (local_10 != 0) {
          return local_10;
        }
        uVar4 = *(uint *)(param_1 + 0x488);
        if (param_2 == '\0') {
          *(undefined1 *)(lVar16 + 0x41) = 1;
          uVar4 = uVar4 | 2;
        }
        else {
          uVar4 = uVar4 | 0x10;
          *(undefined1 *)(lVar16 + 0x51) = 1;
        }
        *(uint *)(param_1 + 0x488) = uVar4;
        return 0;
      }
      lVar7 = FUN_00125774(lVar13,&local_10);
      if ((local_10 == 0) && (lVar13 = FUN_00125774(lVar13,&local_10), local_10 == 0)) {
        if (param_2 == '\0') {
          puVar8 = (uint *)FUN_00125d64(uVar15,0x38,&local_10);
          *(uint **)(lVar16 + 0x48) = puVar8;
        }
        else {
          puVar8 = (uint *)FUN_00125d64(uVar15,0x38,&local_10);
          *(uint **)(lVar16 + 0x58) = puVar8;
        }
        if ((local_10 == 0) &&
           (local_10 = FUN_0011904c(param_1,lVar6 + lVar7,puVar8), local_10 == 0)) {
          if (lVar13 != 0) {
            lVar7 = *(long *)(param_1 + 0xc0);
            uVar15 = *(undefined8 *)(lVar7 + 0x38);
            local_c = FUN_00124f70(lVar7,lVar6 + lVar13);
            if (local_c == 0) {
              uVar4 = FUN_00125360(lVar7,&local_c);
              if (local_c == 0) {
                uVar3 = FUN_00125360(lVar7,&local_c);
                puVar8[8] = (uint)uVar3;
                if (local_c == 0) {
                  if ((uVar4 & 0xffc0) == 0) {
                    uVar9 = FUN_001278a4(uVar15,4,0,uVar3,0,&local_c);
                    *(undefined8 *)(puVar8 + 0xc) = uVar9;
                    uVar1 = (uVar4 & 0xf) + 1;
                    if (local_c == 0) {
                      uVar15 = FUN_001278a4(uVar15,4,0,puVar8[8],0,&local_c);
                      *(undefined8 *)(puVar8 + 10) = uVar15;
                      if (local_c == 0) {
                        for (uVar10 = 0; (uint)uVar10 < puVar8[8];
                            uVar10 = (ulong)((uint)uVar10 + 1)) {
                          uVar11 = 0;
                          uVar14 = 0;
                          do {
                            uVar5 = FUN_001252dc(lVar7,&local_c);
                            if (local_c != 0) goto LAB_00154b4c;
                            uVar14 = uVar5 & 0xff | uVar14 << 8;
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < ((uVar4 & 0xffff) >> 4 & 3) + 1);
                          uVar11 = uVar14 >> (ulong)uVar1;
                          if (*puVar8 <= uVar11) goto LAB_00154b44;
                          uVar14 = (1 << (ulong)uVar1) - 1U & uVar14;
                          *(uint *)(*(long *)(puVar8 + 10) + uVar10 * 4) = uVar11;
                          if (*(uint *)(*(long *)(puVar8 + 2) + (ulong)uVar11 * 0x18) <= uVar14)
                          goto LAB_00154b44;
                          *(uint *)(*(long *)(puVar8 + 0xc) + uVar10 * 4) = uVar14;
                        }
                      }
                    }
                  }
                  else {
LAB_00154b44:
                    local_c = 8;
                  }
                }
              }
            }
LAB_00154b4c:
            if (local_c != 0) {
              return local_c;
            }
          }
          local_10 = 0;
          goto LAB_00154a00;
        }
      }
    }
  }
  return local_10;
}

