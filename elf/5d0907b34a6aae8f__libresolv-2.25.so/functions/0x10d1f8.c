// 功能：功能未能确认；可见对 __dn_expand、strlen 的调用。
// rea decompile_all
// name: FUN_0010d1f8
// address: 0x10d1f8
// body: available
// range: 0x10d1f8-0x10d99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d420 to 0x1034f0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

char ** FUN_0010d1f8(long param_1,int param_2,char *param_3,u_int param_4)

{
  u_char *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  u_int uVar9;
  u_int uVar10;
  u_int uVar11;
  size_t sVar12;
  char *pcVar13;
  size_t sVar14;
  u_char *puVar15;
  u_char *__src;
  long lVar16;
  uint uVar17;
  code *pcVar18;
  byte bVar19;
  char *local_470;
  undefined8 *local_458;
  undefined8 *local_440;
  char *local_430;
  int local_428;
  int local_414;
  char *local_410;
  char acStack_408 [1032];
  
  DAT_00121758 = (char *)0x0;
  if (param_4 == 0xc) {
    pcVar18 = __res_dnok;
  }
  else {
    if ((param_4 != 0x1c) && (param_4 != 1)) {
      DAT_00121758 = (char *)0x0;
      return (char **)0x0;
    }
    pcVar18 = __res_hnok;
  }
  local_414 = 0x2000;
  puVar1 = (u_char *)(param_1 + param_2);
  local_410 = &DAT_001219c0;
  puVar15 = (u_char *)(param_1 + 0xc);
  uVar3 = *(ushort *)(param_1 + 6);
  if ((puVar15 <= puVar1) &&
     ((ushort)(*(ushort *)(param_1 + 4) >> 8 | *(ushort *)(param_1 + 4) << 8) == 1)) {
    iVar7 = __dn_expand(param_1,puVar1,puVar15);
    if (-1 < iVar7) {
      iVar8 = (*pcVar18)(local_410);
      pcVar13 = local_410;
      if ((iVar8 != 0) && (puVar15 + (long)iVar7 + 4 <= puVar1)) {
        bVar6 = param_4 == 1;
        if (param_4 == 0x1c || bVar6) {
          local_470 = local_410;
          sVar14 = strlen(local_410);
          iVar8 = (int)sVar14 + 1;
          if (0xff < iVar8) goto LAB_0010d42c;
          local_410 = pcVar13 + iVar8;
          local_414 = local_414 - iVar8;
          DAT_00121758 = pcVar13;
        }
        else {
          local_470 = param_3;
        }
        uVar17 = (uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8;
        DAT_00121760 = &DAT_00121778;
        DAT_00121770 = &DAT_001218a0;
        DAT_00121778 = 0;
        DAT_001218a0 = 0;
        bVar19 = 0;
        local_458 = &DAT_001218a0;
        local_440 = &DAT_00121778;
        local_428 = 0;
        puVar15 = puVar15 + (long)iVar7 + 4;
        local_430 = param_3;
LAB_0010d358:
        uVar17 = uVar17 - 1;
        __src = puVar15;
        if (uVar17 != 0xffffffff) {
          do {
            if (!(bool)((bVar19 ^ 1) & __src < puVar1)) break;
            iVar7 = __dn_expand(param_1,puVar1,__src,local_410,local_414);
            if ((-1 < iVar7) && (iVar8 = (*pcVar18)(local_410), iVar8 != 0)) {
              puVar15 = __src + iVar7;
              __src = puVar15 + 10;
              if (puVar1 < __src) goto LAB_0010d42c;
              uVar9 = ns_get16(puVar15);
              uVar10 = ns_get16(puVar15 + 2);
              uVar11 = ns_get16(puVar15 + 8);
              pcVar13 = local_410;
              sVar14 = (size_t)(int)uVar11;
              puVar15 = __src + sVar14;
              if (puVar1 < puVar15) goto LAB_0010d42c;
              if (uVar10 != 1) goto LAB_0010d630;
              if (param_4 == 0x1c || bVar6) {
                if (uVar9 != 5) goto LAB_0010d400;
                if ((undefined8 *)0x121887 < local_440) {
                  bVar19 = 0;
                  puVar15 = __src;
                  goto LAB_0010d358;
                }
                iVar7 = __dn_expand(param_1,puVar1,__src,acStack_408,0x401);
                if (-1 < iVar7) {
                  iVar8 = (*pcVar18)(acStack_408);
                  pcVar13 = local_410;
                  if (iVar8 != 0) {
                    if (puVar15 != __src + iVar7) goto LAB_0010d42c;
                    puVar2 = local_440 + 1;
                    *local_440 = local_410;
                    sVar14 = strlen(local_410);
                    iVar7 = (int)sVar14 + 1;
                    local_440 = puVar2;
                    if (iVar7 < 0x100) {
                      bVar19 = 1;
                      iVar4 = local_414 - iVar7;
                      local_414 = iVar4;
                      local_410 = pcVar13 + iVar7;
                      sVar14 = strlen(acStack_408);
                      iVar8 = (int)sVar14 + 1;
                      if (iVar8 < 0x100 && iVar8 <= iVar4) {
                        bVar19 = 0;
                        memcpy(pcVar13 + iVar7,acStack_408,sVar14 + 1);
                        DAT_00121758 = local_410;
                        local_410 = local_410 + iVar8;
                        local_414 = local_414 - iVar8;
                      }
                    }
                    else {
                      bVar19 = 1;
                    }
                    goto LAB_0010d358;
                  }
                }
              }
              else if (param_4 == 0xc && uVar9 == 5) {
                iVar7 = __dn_expand(param_1,puVar1,__src,acStack_408,0x401);
                if ((-1 < iVar7) && (iVar8 = __res_dnok(acStack_408), iVar8 != 0)) {
                  if (puVar15 != __src + iVar7) goto LAB_0010d42c;
                  sVar14 = strlen(acStack_408);
                  iVar7 = (int)sVar14 + 1;
                  bVar19 = 1;
                  if (iVar7 < 0x100 && iVar7 <= local_414) {
                    bVar19 = 0;
                    memcpy(local_410,acStack_408,sVar14 + 1);
                    local_430 = local_410;
                    local_410 = local_410 + iVar7;
                    local_414 = local_414 - iVar7;
                  }
                  goto LAB_0010d358;
                }
              }
              else {
LAB_0010d400:
                if (param_4 != uVar9) goto LAB_0010d630;
                if (param_4 == 0xc) {
                  iVar7 = strcasecmp(local_430,local_410);
                  if (iVar7 != 0) goto LAB_0010d630;
                  iVar7 = __dn_expand(param_1,puVar1,__src,pcVar13,local_414);
                  if (-1 < iVar7) {
                    iVar8 = __res_hnok(local_410);
                    pcVar13 = local_410;
                    if (iVar8 != 0) {
                      if (puVar15 != __src + iVar7) goto LAB_0010d42c;
                      if (local_428 == 0) {
                        DAT_00121758 = local_410;
                      }
                      else {
                        if ((undefined8 *)0x121887 < local_440) goto LAB_0010d624;
                        *local_440 = local_410;
                        local_440 = local_440 + 1;
                      }
                      sVar14 = strlen(local_410);
                      iVar7 = (int)sVar14 + 1;
                      bVar19 = 1;
                      if (0xff < iVar7) goto LAB_0010d358;
                      local_410 = pcVar13 + iVar7;
                      local_414 = local_414 - iVar7;
                      goto LAB_0010d624;
                    }
                  }
                }
                else {
                  if ((param_4 != 0x1c) && (param_4 != 1)) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  iVar8 = strcasecmp(DAT_00121758,local_410);
                  iVar7 = local_414;
                  if (iVar8 != 0) goto LAB_0010d630;
                  bVar19 = 0;
                  if (DAT_00121768._4_4_ != uVar11) goto LAB_0010d358;
                  if (local_428 == 0) {
                    DAT_00121758 = pcVar13;
                    sVar12 = strlen(pcVar13);
                    iVar8 = (int)sVar12 + 1;
                    local_414 = iVar7 - iVar8;
                    pcVar13 = pcVar13 + iVar8;
                  }
                  local_414 = ((uint)pcVar13 & 3) + local_414 + -4;
                  local_410 = (char *)(((ulong)pcVar13 & 0xfffffffffffffffc) + 4);
                  if (local_410 + sVar14 < (char *)0x1239c0) goto code_r0x0010d834;
                }
              }
            }
            uVar17 = uVar17 - 1;
            bVar19 = 1;
            if (uVar17 == 0xffffffff) break;
          } while( true );
        }
        lVar16 = tpidr_el0;
        if (local_428 == 0) {
LAB_0010d924:
          puVar5 = PTR_00120fd8;
          *(undefined4 *)(puVar5 + lVar16) = 3;
          return (char **)0x0;
        }
        lVar16 = tpidr_el0;
        puVar5 = PTR_00120fc0;
        *local_440 = 0;
        *local_458 = 0;
        if (((*(byte *)(*(long *)(puVar5 + lVar16) + 0x188) & 0xf0) != 0) &&
           ((bVar6 && local_428 != 1) && (!bVar6 || 0 < local_428))) {
          FUN_0010d0b8(&DAT_001218a0,local_428);
        }
        if (DAT_00121758 == (char *)0x0) {
          sVar14 = strlen(local_470);
          iVar7 = (int)sVar14 + 1;
          if (0xff < iVar7 || local_414 < iVar7) goto LAB_0010d924;
          memcpy(local_410,local_470,sVar14 + 1);
          DAT_00121758 = local_410;
          local_410 = local_410 + iVar7;
          local_414 = local_414 - iVar7;
        }
        if ((((uint)*(undefined8 *)(*(long *)(puVar5 + lVar16) + 8) >> 0xd & 1) != 0) &&
           (DAT_00121768 == 0x400000002)) {
          FUN_0010cba8(&local_410,&local_414);
        }
        puVar5 = PTR_00120fd8;
        *(undefined4 *)(puVar5 + lVar16) = 0;
        return &DAT_00121758;
      }
    }
  }
LAB_0010d42c:
  puVar5 = PTR_00120fd8;
  lVar16 = tpidr_el0;
  *(undefined4 *)(puVar5 + lVar16) = 3;
  return (char **)0x0;
code_r0x0010d834:
  if (local_458 < (undefined8 *)0x1219b0) {
    *local_458 = local_410;
    local_458 = local_458 + 1;
    memmove(local_410,__src,sVar14);
    local_414 = local_414 - uVar11;
    local_410 = local_410 + sVar14;
LAB_0010d624:
    local_428 = local_428 + 1;
LAB_0010d630:
    bVar19 = 0;
  }
  goto LAB_0010d358;
}

