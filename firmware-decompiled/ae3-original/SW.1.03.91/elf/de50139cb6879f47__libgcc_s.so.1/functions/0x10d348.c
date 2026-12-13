// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_0010d348
// address: 0x10d348
// body: available
// range: 0x10d348-0x10d643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d55c to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d5e0 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d348(void *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 local_3c8;
  long alStack_3c0 [31];
  undefined8 *local_2c8;
  ulong local_80;
  char acStack_68 [31];
  char local_49;
  
  memcpy(alStack_3c0,param_1,0x3c0);
  if ((((local_80 >> 0x3e & 1) == 0) || (local_49 == '\0')) && (local_2c8 == (undefined8 *)0x0)) {
    if (DAT_001231cf != '\b') goto LAB_0010d55c;
    if ((local_80 >> 0x3e & 1) != 0) {
      local_49 = '\0';
    }
    local_2c8 = &local_3c8;
    local_3c8 = *(undefined8 *)((long)param_1 + 0x310);
  }
  if ((*(ulong *)((long)param_1 + 0x340) >> 0x3e & 1) != 0) {
    *(undefined1 *)((long)param_1 + 0x377) = 0;
  }
  lVar6 = param_2[200];
  *(undefined8 *)((long)param_1 + 0xf8) = 0;
  if ((int)lVar6 == 1) {
    iVar4 = (int)param_2[0xc6];
    if (iVar4 < 0x62) {
      puVar13 = (undefined8 *)alStack_3c0[iVar4];
      if (((local_80 >> 0x3e & 1) == 0) || (acStack_68[iVar4] == '\0')) {
        if ((&DAT_001231b0)[iVar4] != '\b') goto LAB_0010d55c;
        puVar13 = (undefined8 *)*puVar13;
      }
      lVar6 = (long)puVar13 + param_2[0xc5];
      goto LAB_0010d3f4;
    }
  }
  else if ((int)lVar6 == 2) {
    uVar9 = 0;
    uVar10 = 0;
    pbVar8 = (byte *)param_2[199];
    do {
      pbVar5 = pbVar8 + 1;
      bVar2 = *pbVar8;
      uVar3 = uVar10 & 0x3f;
      uVar10 = (ulong)((int)uVar10 + 7);
      uVar9 = uVar9 | ((ulong)bVar2 & 0x7f) << uVar3;
      pbVar8 = pbVar5;
    } while ((char)bVar2 < '\0');
    lVar6 = FUN_0010cc58(pbVar5,pbVar5 + uVar9,alStack_3c0,0);
LAB_0010d3f4:
    lVar11 = 0;
    *(long *)((long)param_1 + 0x310) = lVar6;
    plVar12 = param_2;
    do {
      uVar1 = *(uint *)(plVar12 + 1);
      if (uVar1 == 3) {
        uVar9 = 0;
        uVar10 = 0;
        pbVar8 = (byte *)*plVar12;
        do {
          pbVar5 = pbVar8 + 1;
          bVar2 = *pbVar8;
          uVar3 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar9 = uVar9 | ((ulong)bVar2 & 0x7f) << uVar3;
          pbVar8 = pbVar5;
        } while ((char)bVar2 < '\0');
        plVar7 = (long *)FUN_0010cc58(pbVar5,pbVar5 + uVar9,alStack_3c0,lVar6);
        uVar9 = *(ulong *)((long)param_1 + 0x340);
joined_r0x0010d5b0:
        if ((uVar9 >> 0x3e & 1) != 0) {
          *(undefined1 *)((long)param_1 + lVar11 + 0x358) = 0;
        }
LAB_0010d454:
        *(long **)((long)param_1 + lVar11 * 8) = plVar7;
      }
      else {
        if (uVar1 < 4) {
          if (uVar1 == 1) {
            uVar9 = *(ulong *)((long)param_1 + 0x340);
            plVar7 = (long *)(lVar6 + *plVar12);
            goto joined_r0x0010d5b0;
          }
          if (uVar1 != 2) goto LAB_0010d458;
          iVar4 = (int)*plVar12;
          if (acStack_68[iVar4] == '\0') {
            uVar9 = *(ulong *)((long)param_1 + 0x340);
            plVar7 = (long *)alStack_3c0[iVar4];
            goto joined_r0x0010d5b0;
          }
          if (iVar4 < 0x62) {
            plVar7 = (long *)alStack_3c0[iVar4];
            if ((local_80 >> 0x3e & 1) == 0) {
              if ((&DAT_001231b0)[iVar4] != '\b') break;
              plVar7 = (long *)*plVar7;
            }
            if (8 < (byte)(&DAT_001231b0)[lVar11]) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
LAB_0010d53c:
            *(undefined1 *)((long)param_1 + lVar11 + 0x358) = 1;
            goto LAB_0010d454;
          }
          break;
        }
        if (uVar1 == 4) {
          bVar2 = (&DAT_001231b0)[lVar11];
          plVar7 = (long *)(lVar6 + *plVar12);
joined_r0x0010d558:
          if (bVar2 < 9) goto LAB_0010d53c;
          break;
        }
        if (uVar1 == 5) {
          uVar9 = 0;
          uVar10 = 0;
          pbVar8 = (byte *)*plVar12;
          do {
            pbVar5 = pbVar8 + 1;
            bVar2 = *pbVar8;
            uVar3 = uVar10 & 0x3f;
            uVar10 = (ulong)((int)uVar10 + 7);
            uVar9 = uVar9 | ((ulong)bVar2 & 0x7f) << uVar3;
            pbVar8 = pbVar5;
          } while ((char)bVar2 < '\0');
          plVar7 = (long *)FUN_0010cc58(pbVar5,pbVar5 + uVar9,alStack_3c0,lVar6);
          bVar2 = (&DAT_001231b0)[lVar11];
          goto joined_r0x0010d558;
        }
      }
LAB_0010d458:
      lVar11 = lVar11 + 1;
      plVar12 = plVar12 + 2;
      if (lVar11 == 0x62) {
        uVar9 = *(ulong *)((long)param_1 + 0x340) | 0x8000000000000000;
        if (*(char *)((long)param_2 + 0x673) == '\0') {
          uVar9 = *(ulong *)((long)param_1 + 0x340) & 0x7fffffffffffffff;
        }
        *(ulong *)((long)param_1 + 0x340) = uVar9;
        if ((param_2[0x44] & 1U) != 0) {
          *(ulong *)((long)param_1 + 0x340) = uVar9 | 0x2000000000000000;
        }
        return;
      }
    } while( true );
  }
LAB_0010d55c:
                    /* WARNING: Subroutine does not return */
  abort();
}

