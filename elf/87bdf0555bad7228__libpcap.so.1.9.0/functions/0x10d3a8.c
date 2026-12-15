// 功能：功能未能确认；可见对 getifaddrs、strchr 的调用。
// rea decompile_all
// name: FUN_0010d3a8
// address: 0x10d3a8
// body: available
// range: 0x10d3a8-0x10d577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d3a8(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  short *psVar6;
  undefined8 uVar7;
  short *psVar8;
  short *psVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  byte *pbVar15;
  long local_8;
  
  iVar2 = getifaddrs(&local_8);
  if (iVar2 == 0) {
    uVar14 = 0;
    for (plVar13 = (long *)local_8; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
      pbVar4 = (byte *)strchr((char *)plVar13[1],0x3a);
      if (pbVar4 != (byte *)0x0) {
        ppuVar5 = __ctype_b_loc();
        pbVar15 = pbVar4;
        do {
          pbVar15 = pbVar15 + 1;
        } while (((*ppuVar5)[*pbVar15] >> 0xb & 1) != 0);
        if (*pbVar15 == 0) {
          *pbVar4 = 0;
        }
      }
      iVar2 = (*param_3)(plVar13[1]);
      if (iVar2 != 0) {
        psVar9 = (short *)plVar13[3];
        if (psVar9 == (short *)0x0) {
          uVar11 = 0;
          uVar12 = 0;
        }
        else {
          if (*psVar9 == 10) {
            uVar12 = 0x1c;
          }
          else {
            uVar12 = 0x14;
            if (*psVar9 != 0x11) {
              uVar12 = 0x10;
            }
          }
          uVar11 = plVar13[4];
        }
        uVar1 = *(uint *)(plVar13 + 2);
        if ((uVar1 >> 1 & 1) == 0) {
          uVar7 = 0;
          psVar6 = (short *)0x0;
        }
        else {
          psVar6 = (short *)plVar13[5];
          if (psVar6 == (short *)0x0) {
            uVar7 = 0;
          }
          else if (*psVar6 == 10) {
            uVar7 = 0x1c;
          }
          else {
            uVar7 = 0x14;
            if (*psVar6 != 0x11) {
              uVar7 = 0x10;
            }
          }
        }
        if ((uVar1 >> 4 & 1) == 0) {
          uVar10 = 0;
          psVar8 = (short *)0x0;
        }
        else {
          psVar8 = (short *)plVar13[5];
          if (psVar8 == (short *)0x0) {
            uVar10 = 0;
          }
          else if (*psVar8 == 10) {
            uVar10 = 0x1c;
          }
          else {
            uVar10 = 0x14;
            if (*psVar8 != 0x11) {
              uVar10 = 0x10;
            }
          }
        }
        iVar2 = FUN_0010de60(param_1,plVar13[1],uVar1,param_4,psVar9,uVar12,uVar11,uVar12,psVar6,
                             uVar7,psVar8,uVar10,param_2);
        if (iVar2 < 0) {
          uVar14 = 0xffffffff;
          break;
        }
      }
    }
    freeifaddrs(local_8);
  }
  else {
    piVar3 = __errno_location();
    uVar14 = 0xffffffff;
    FUN_0011b094(param_2,0x100,*piVar3,"getifaddrs");
  }
  return uVar14;
}

