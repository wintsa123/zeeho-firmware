// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046f990
// address: 0x46f990
// body: available
// range: 0x46f990-0x46fa2b inclusive
// range: 0x46fa30-0x46fb53 inclusive
// range: 0x46fb58-0x46fbfb inclusive
// range: 0x46fc00-0x46fc3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0046f9b8) */
/* WARNING: Removing unreachable block (ram,0x0046fb04) */

undefined8 FUN_0046f990(ulong param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  
  plVar2 = (long *)FUN_004976a8(param_1);
  if (plVar2 == (long *)0x0) {
    uVar14 = 0;
  }
  else {
    pcVar3 = (char *)plVar2[1];
    lVar5 = plVar2[0x68];
    *param_2 = pcVar3;
    param_2[1] = lVar5;
    if ((*pcVar3 == '\0') && ((*(byte *)((long)plVar2 + 0x314) & 3) == 0)) {
      *param_2 = *(undefined8 *)PTR_PTR_00526890;
    }
    puVar13 = *(uint **)(plVar2[0xd] + 8);
    puVar11 = *(uint **)(plVar2[0xe] + 8);
    if (plVar2[0x53] == 0) {
      if (plVar2[0xc] == 0) {
        puVar9 = puVar13;
      }
      else {
        puVar9 = puVar11 + (ulong)*(uint *)(*(long *)(plVar2[0xc] + 8) + 4) * 6;
      }
      puVar12 = (uint *)0x0;
      for (; puVar11 < puVar9; puVar11 = puVar11 + 6) {
        if (((byte)(((byte)puVar11[1] >> 4) - 1) < 2) && (((byte)puVar11[1] & 0xf) != 6)) {
          uVar7 = *(ulong *)(puVar11 + 2);
          if (*(short *)((long)puVar11 + 6) == 0) {
            if (uVar7 != 0) {
              uVar4 = uVar7 + *plVar2;
              if (uVar4 <= param_1) {
                if (param_1 == uVar4) goto LAB_0046fbbc;
                lVar5 = *(long *)(puVar11 + 4);
                goto LAB_0046fbb0;
              }
            }
          }
          else {
            uVar4 = uVar7 + *plVar2;
            if (uVar4 <= param_1) {
              lVar5 = *(long *)(puVar11 + 4);
              if (lVar5 == 0) {
                if (param_1 == uVar4) goto LAB_0046fbbc;
              }
              else {
LAB_0046fbb0:
                if (param_1 < lVar5 + uVar4) {
LAB_0046fbbc:
                  if (((puVar12 == (uint *)0x0) || (*(ulong *)(puVar12 + 2) < uVar7)) &&
                     (*puVar11 < *(uint *)(plVar2[0x12] + 8))) {
                    puVar12 = puVar11;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(uint *)((long)plVar2 + 0x2ec) == 0) {
      puVar12 = (uint *)0x0;
    }
    else {
      lVar5 = 0;
      puVar12 = (uint *)0x0;
      do {
        uVar8 = *(uint *)(plVar2[0x60] + lVar5 * 4);
        if (uVar8 != 0) {
          puVar9 = (uint *)(plVar2[0x61] + (ulong)uVar8 * 4);
          do {
            while( true ) {
              puVar6 = puVar11 + (ulong)uVar8 * 6;
              if (((*(short *)((long)puVar6 + 6) != 0) || (*(long *)(puVar6 + 2) != 0)) &&
                 ((puVar6[1] & 0xf) != 6)) break;
LAB_0046fa3c:
              uVar1 = *puVar9;
              uVar8 = uVar8 + 1;
              puVar9 = puVar9 + 1;
              if ((uVar1 & 1) != 0) goto LAB_0046fac0;
            }
            uVar7 = *(ulong *)(puVar6 + 2) + *plVar2;
            if (param_1 < uVar7) goto LAB_0046fa3c;
            if (*(short *)((long)puVar6 + 6) != 0) {
              lVar10 = *(long *)(puVar6 + 4);
              if (lVar10 != 0) goto LAB_0046fa8c;
              if (param_1 == uVar7) goto LAB_0046fa98;
              goto LAB_0046fa3c;
            }
            if (param_1 != uVar7) {
              lVar10 = *(long *)(puVar6 + 4);
LAB_0046fa8c:
              if (uVar7 + lVar10 <= param_1) goto LAB_0046fa3c;
            }
LAB_0046fa98:
            if ((puVar12 != (uint *)0x0) && (*(ulong *)(puVar6 + 2) <= *(ulong *)(puVar12 + 2)))
            goto LAB_0046fa3c;
            uVar8 = uVar8 + 1;
            if (*puVar6 < *(uint *)(plVar2[0x12] + 8)) {
              puVar12 = puVar6;
            }
            uVar1 = *puVar9;
            puVar9 = puVar9 + 1;
          } while ((uVar1 & 1) == 0);
        }
LAB_0046fac0:
        lVar5 = lVar5 + 1;
      } while ((uint)lVar5 < *(uint *)((long)plVar2 + 0x2ec));
    }
    if (param_3 != (long *)0x0) {
      *param_3 = (long)plVar2;
    }
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = puVar12;
    }
    if (puVar12 == (uint *)0x0) {
      uVar14 = 1;
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else {
      lVar10 = *plVar2;
      uVar14 = 1;
      lVar5 = *(long *)(puVar12 + 2);
      param_2[2] = (long)puVar13 + (ulong)*puVar12;
      param_2[3] = lVar10 + lVar5;
    }
  }
  return uVar14;
}

