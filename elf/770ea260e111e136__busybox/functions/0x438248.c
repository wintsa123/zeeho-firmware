// 功能：功能未能确认；可见对 atoi、strlen 的调用。
// rea decompile_all
// name: FUN_00438248
// address: 0x438248
// body: available
// range: 0x438248-0x438513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00438248(byte *param_1,uint param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long *plVar14;
  long *plVar13;
  undefined1 local_1;
  
  param_2 = param_2 & 0xf;
  uVar6 = param_3 & 0x11 | 2;
  if (param_2 == 10 || param_2 == 3) {
    uVar6 = 2;
  }
  bVar1 = *param_1;
  bVar3 = *param_4 != 0;
  if (bVar1 == 0x2d) {
    sVar8 = 0;
    pcVar7 = (char *)FUN_00435fc4(0xf,DAT_004bde98);
    pbVar2 = DAT_004be048;
    bVar3 = false;
    lVar11 = 0xe;
    DAT_004bde98 = pcVar7;
    do {
      if ((pbVar2[lVar11 + 0x55] != 0) && (*(&PTR_s_eerrexit_00488db8)[lVar11] != '\0')) {
        *pcVar7 = *(&PTR_s_eerrexit_00488db8)[lVar11];
        sVar8 = sVar8 + 1;
        pcVar7 = pcVar7 + 1;
        bVar3 = true;
      }
      bVar4 = lVar11 != 0;
      lVar11 = lVar11 + -1;
    } while (bVar4);
    if (bVar3) {
      DAT_004bde98 = pcVar7;
    }
    goto LAB_004383d0;
  }
  uVar12 = (param_3 & 1) * 0x100;
  uVar10 = (uint)bVar1;
  if (bVar1 < 0x2e) {
    if (uVar10 == 0x23) {
      uVar6 = *DAT_004be050;
    }
    else if (uVar10 < 0x24) {
      if (uVar10 != 0x21) goto LAB_004382c0;
      uVar6 = *(uint *)(DAT_004be048 + 0x308);
      if (uVar6 == 0) {
        return 0xffffffffffffffff;
      }
    }
    else {
      if (uVar10 != 0x24) {
        if (uVar10 == 0x2a) {
LAB_004382e0:
          if (*param_4 != 0) {
            uVar12 = 0;
          }
          if ((DAT_004be050[0x5a] >> 5 & 1) == 0) {
            uVar10 = (uint)*(byte *)(*(long *)(DAT_004be050 + 0x5c) + 4);
          }
          else {
            uVar10 = 0x20;
          }
          uVar12 = uVar12 | uVar10;
          goto LAB_0043838c;
        }
        goto LAB_004382c0;
      }
      uVar6 = *(uint *)(DAT_004be048 + 8);
    }
  }
  else {
    if (uVar10 != 0x3f) {
      if (uVar10 < 0x40) {
        if (9 < uVar10 - 0x30) goto LAB_004382c0;
        iVar5 = atoi((char *)param_1);
        if (iVar5 < 0) {
          return 0xffffffffffffffff;
        }
        if ((int)*DAT_004be050 < iVar5) {
          return 0xffffffffffffffff;
        }
        if (iVar5 == 0) {
          pcVar7 = *(char **)(DAT_004be048 + 0x30);
        }
        else {
          pcVar7 = *(char **)(*(long *)(DAT_004be050 + 4) + (long)iVar5 * 8 + -8);
        }
      }
      else {
        if (uVar10 == 0x40) {
          if ((param_3 & 1) == 0 || !bVar3) goto LAB_004382e0;
LAB_0043838c:
          local_1 = (undefined1)uVar12;
          *param_4 = (uint)((uVar12 & 0xff) == 0);
          if (*(long **)(DAT_004be050 + 4) == (long *)0x0) {
            return 0xffffffffffffffff;
          }
          sVar8 = 0;
          plVar13 = *(long **)(DAT_004be050 + 4);
          while( true ) {
            plVar14 = plVar13 + 1;
            pcVar7 = (char *)*plVar13;
            if (pcVar7 == (char *)0x0) break;
            sVar9 = strlen(pcVar7);
            FUN_004362c8(pcVar7,sVar9,bVar3,uVar6);
            sVar8 = sVar8 + sVar9;
            plVar13 = plVar14;
            if ((*plVar14 != 0) && (uVar12 != 0)) {
              sVar8 = sVar8 + 1;
              FUN_004362c8(&local_1,1,bVar3,uVar6);
            }
          }
          goto LAB_004383d0;
        }
LAB_004382c0:
        pcVar7 = (char *)FUN_00437fec(param_1);
      }
      if (pcVar7 == (char *)0x0) {
        return 0xffffffffffffffff;
      }
      sVar8 = strlen(pcVar7);
      FUN_004362c8(pcVar7,sVar8,bVar3,uVar6);
      goto LAB_004383d0;
    }
    uVar6 = (uint)*DAT_004be048;
  }
  iVar5 = FUN_004363d0((long)(int)uVar6);
  sVar8 = (size_t)iVar5;
LAB_004383d0:
  if (param_2 == 10 || param_2 == 3) {
    DAT_004bde98 = DAT_004bde98 + -sVar8;
  }
  return sVar8;
}

