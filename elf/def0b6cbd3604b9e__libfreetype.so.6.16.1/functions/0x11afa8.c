// 功能：功能未能确认；可见对 FT_Stroker_Rewind、FT_Stroker_BeginSubPath 的调用。
// rea decompile_all
// name: FT_Stroker_ParseOutline
// address: 0x11afa8
// body: available
// range: 0x11afa8-0x11b287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Stroker_ParseOutline(long param_1,short *param_2,undefined1 param_3)

{
  short sVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  byte *pbVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long lStack_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_2 == (short *)0x0) {
LAB_0011b278:
    uVar4 = 0x14;
  }
  else if (param_1 == 0) {
    uVar4 = 6;
  }
  else {
    FT_Stroker_Rewind();
    uVar3 = 0;
    lVar11 = 0;
LAB_0011aff4:
    if ((int)lVar11 < (int)*param_2) {
      sVar1 = *(short *)(*(long *)(param_2 + 0xc) + lVar11 * 2);
      uVar12 = (uint)sVar1;
      if ((uint)(int)sVar1 <= (uint)uVar3) goto LAB_0011b018;
      lVar5 = *(long *)(param_2 + 4);
      lVar6 = (ulong)uVar12 * 0x10;
      plVar7 = (long *)(lVar5 + uVar3 * 0x10);
      plVar9 = (long *)(lVar5 + lVar6);
      local_50 = *plVar7;
      local_48 = plVar7[1];
      local_40 = *(long *)(lVar5 + lVar6);
      local_38 = plVar9[1];
      lVar5 = *(long *)(param_2 + 8);
      pbVar8 = (byte *)(lVar5 + uVar3);
      if ((*(byte *)(lVar5 + uVar3) & 3) != 2) {
        lVar6 = local_50;
        lVar2 = local_48;
        if ((*(byte *)(lVar5 + uVar3) & 3) == 0) {
          if ((*(byte *)(lVar5 + (ulong)uVar12) & 3) == 1) {
            plVar9 = plVar9 + -2;
          }
          else {
            local_40 = (local_40 + local_50) / 2;
            local_38 = (local_38 + local_48) / 2;
          }
          plVar7 = plVar7 + -2;
          pbVar8 = pbVar8 + -1;
          lVar6 = local_40;
          lVar2 = local_38;
        }
        local_38 = lVar2;
        local_40 = lVar6;
        uVar4 = FT_Stroker_BeginSubPath(param_1,&local_40,param_3);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
LAB_0011b0ac:
        do {
          if (plVar9 <= plVar7) goto LAB_0011b0b4;
          plVar10 = plVar7 + 2;
          if ((pbVar8[1] & 3) == 0) {
            local_50 = plVar7[2];
            local_48 = plVar7[3];
            plVar7 = plVar10;
            pbVar8 = pbVar8 + 1;
            while( true ) {
              if (plVar9 <= plVar7) {
                uVar4 = FT_Stroker_ConicTo(param_1,&local_50,&local_40);
                goto LAB_0011b1dc;
              }
              pbVar8 = pbVar8 + 1;
              plVar10 = plVar7 + 2;
              local_20 = *plVar10;
              local_18 = plVar7[3];
              if ((*pbVar8 & 3) == 1) break;
              if ((*pbVar8 & 3) != 0) goto LAB_0011b278;
              local_10 = (local_50 + local_20) / 2;
              local_8 = (local_48 + local_18) / 2;
              uVar4 = FT_Stroker_ConicTo(param_1,&local_50,&local_10);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              local_50 = local_20;
              local_48 = local_18;
              plVar7 = plVar10;
            }
            uVar4 = FT_Stroker_ConicTo(param_1,&local_50,&local_20);
          }
          else {
            if ((pbVar8[1] & 3) != 1) {
              if ((plVar9 < plVar7 + 4) || ((pbVar8[2] & 3) != 2)) break;
              local_30 = plVar7[2];
              lStack_28 = plVar7[3];
              local_20 = plVar7[4];
              local_18 = plVar7[5];
              if (plVar9 < plVar7 + 6) {
                uVar4 = FT_Stroker_CubicTo(param_1,&local_30,&local_20,&local_40);
LAB_0011b1dc:
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                goto LAB_0011b0b4;
              }
              local_10 = plVar7[6];
              local_8 = plVar7[7];
              uVar4 = FT_Stroker_CubicTo(param_1,&local_30,&local_20,&local_10);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              pbVar8 = pbVar8 + 3;
              plVar7 = plVar7 + 6;
              goto LAB_0011b0ac;
            }
            local_10 = plVar7[2];
            local_8 = plVar7[3];
            uVar4 = FT_Stroker_LineTo(param_1,&local_10);
            pbVar8 = pbVar8 + 1;
          }
          plVar7 = plVar10;
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        } while( true );
      }
      goto LAB_0011b278;
    }
    uVar4 = 0;
  }
  return uVar4;
LAB_0011b0b4:
  if ((*(char *)(param_1 + 0x28) == '\0') &&
     (uVar4 = FT_Stroker_EndSubPath(param_1), (int)uVar4 != 0)) {
    return uVar4;
  }
LAB_0011b018:
  uVar3 = (ulong)(uVar12 + 1);
  lVar11 = lVar11 + 1;
  goto LAB_0011aff4;
}

