// 功能：功能未能确认；根据 uVar12 分派处理分支。
// rea decompile_all
// name: FUN_0012fdc8
// address: 0x12fdc8
// body: available
// range: 0x12fdc8-0x13009f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012fdc8(long param_1,byte *param_2,byte *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  
  *(byte **)(param_1 + 8) = param_2;
  *(byte **)(param_1 + 0x10) = param_3;
  *(byte **)(param_1 + 0x18) = param_2;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  do {
    if (param_3 <= param_2) {
      return 0;
    }
    puVar11 = *(undefined8 **)(param_1 + 0x20);
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    bVar2 = *param_2;
    uVar5 = (uint)bVar2;
    uVar12 = *(uint *)(param_1 + 0x30);
    uVar7 = (uint)((long)puVar1 - (long)puVar11 >> 3);
    if (bVar2 < 0x1b || bVar2 == 0x1f) {
      if (uVar12 <= uVar7) {
        return 6;
      }
      *puVar1 = param_2;
      if (bVar2 == 0xc) {
        if (param_3 <= param_2 + 1) {
          return 6;
        }
        uVar5 = param_2[1] | 0x100;
        param_2 = param_2 + 1;
      }
LAB_0012ff18:
      puVar4 = &DAT_001b435c;
      do {
        puVar8 = puVar4;
        uVar12 = puVar8[-1];
        if (uVar12 == 0) goto LAB_0012ffa8;
        puVar4 = puVar8 + 8;
      } while (*puVar8 != (uVar5 | *(uint *)(param_1 + 0x34)));
      uVar13 = (ulong)puVar8[1];
      lVar10 = *(long *)(param_1 + 0x38);
      plVar9 = (long *)(lVar10 + uVar13);
      if (uVar12 == 6) {
        lVar14 = 0;
        uVar12 = puVar8[5];
        if (uVar7 < puVar8[5]) {
          uVar12 = uVar7;
        }
        *(char *)(lVar10 + (ulong)puVar8[6]) = (char)uVar12;
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          lVar10 = FUN_0012f508(param_1 + 0x10,*puVar11);
          lVar14 = lVar10 + lVar14;
          cVar3 = (char)puVar8[2];
          if (cVar3 == '\x02') {
            *(short *)plVar9 = (short)lVar14;
          }
          else if (cVar3 == '\x04') {
            *(int *)plVar9 = (int)lVar14;
          }
          else if (cVar3 == '\x01') {
            *(char *)plVar9 = (char)lVar14;
          }
          else {
            *plVar9 = lVar14;
          }
          puVar11 = puVar11 + 1;
          plVar9 = (long *)((long)plVar9 + (ulong)(byte)puVar8[2]);
        }
      }
      else {
        if (uVar7 == 0) {
          return 6;
        }
        switch(uVar12) {
        case 1:
        case 4:
        case 5:
          uVar6 = FUN_0012f508(param_1 + 0x10,*puVar11);
          break;
        case 2:
          uVar6 = FUN_0012f46c(param_1,*puVar11);
          break;
        case 3:
          uVar6 = FUN_0012f3c8(*(undefined8 *)(param_1 + 0x10),*puVar11,3);
          break;
        default:
          uVar6 = (**(code **)(puVar8 + 3))(param_1);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          goto LAB_0012ffa8;
        }
        cVar3 = (char)puVar8[2];
        if (cVar3 == '\x02') {
          *(short *)(lVar10 + uVar13) = (short)uVar6;
        }
        else if (cVar3 == '\x04') {
          *(int *)(lVar10 + uVar13) = (int)uVar6;
        }
        else if (cVar3 == '\x01') {
          *(char *)(lVar10 + uVar13) = (char)uVar6;
        }
        else {
          *(undefined8 *)(lVar10 + uVar13) = uVar6;
        }
      }
LAB_0012ffa8:
      if (puVar8[-1] != 8) {
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
      }
    }
    else {
      if (bVar2 == 0xff) {
        if (uVar12 <= uVar7) {
          return 6;
        }
        *puVar1 = param_2;
        goto LAB_0012ff18;
      }
      if (uVar12 <= uVar7) {
        return 6;
      }
      *(undefined8 **)(param_1 + 0x28) = puVar1 + 1;
      *puVar1 = param_2;
      if (bVar2 == 0x1e) {
        do {
          param_2 = param_2 + 1;
          if (param_2 == param_3) {
            return 0;
          }
        } while ((*param_2 >> 4 != 0xf) && ((*param_2 & 0xf) != 0xf));
      }
      else if (bVar2 == 0x1c) {
        param_2 = param_2 + 2;
      }
      else if (bVar2 == 0x1d) {
        param_2 = param_2 + 4;
      }
      else if (0xf6 < bVar2) {
        param_2 = param_2 + 1;
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}

