// 功能：功能未能确认；可见对 fcntl、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00460b90
// address: 0x460b90
// body: available
// range: 0x460b90-0x460f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x460c40 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00460b90(undefined8 param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *plVar12;
  uint __c;
  uint uVar13;
  ulong __n;
  byte *local_10;
  byte *local_8;
  
  iVar2 = fcntl(1,3);
  if (iVar2 == -1) {
    return true;
  }
  pcVar6 = *(char **)(param_2 + 8);
  if ((((pcVar6 != (char *)0x0) && (*pcVar6 == '-')) && (pcVar6[1] == '-')) && (pcVar6[2] == '\0'))
  {
    param_2 = param_2 + 8;
  }
  pbVar7 = *(byte **)(param_2 + 8);
  if (pbVar7 == (byte *)0x0) {
    if (*DAT_004be028 == 'p') {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    FUN_00408420("usage: printf FORMAT [ARGUMENT...]");
    return (bool)2;
  }
  uVar13 = 0;
  plVar12 = (long *)(param_2 + 0x10);
  do {
    plVar11 = plVar12;
    local_10 = pbVar7;
    while( true ) {
      pbVar9 = local_10;
      bVar1 = *local_10;
      if (bVar1 == 0) break;
      if (bVar1 == 0x25) {
        pbVar8 = local_10 + 1;
        bVar1 = local_10[1];
        local_10 = pbVar8;
        if (bVar1 == 0x25) {
          putchar_unlocked(0x25);
        }
        else if (bVar1 == 0x62) {
          pbVar9 = (byte *)*plVar11;
          if (pbVar9 != (byte *)0x0) {
            while( true ) {
              bVar1 = *pbVar9;
              uVar5 = (uint)bVar1;
              if (bVar1 == 0) break;
              pbVar8 = pbVar9 + 1;
              if (bVar1 == 0x5c) {
                if (pbVar9[1] == 0x30) {
                  if ((byte)(pbVar9[2] - 0x30) < 8) {
                    pbVar8 = pbVar9 + 2;
                  }
                }
                else if (pbVar9[1] == 99) goto LAB_00460d2c;
                local_8 = pbVar8;
                uVar5 = FUN_00481ff8(&local_8);
                uVar5 = uVar5 & 0xff;
                pbVar8 = local_8;
              }
              pbVar9 = pbVar8;
              putchar_unlocked(uVar5);
            }
            plVar11 = plVar11 + 1;
          }
        }
        else {
          if ((bVar1 == 0) || (pcVar6 = strchr("-+ #",(uint)bVar1), pcVar6 == (char *)0x0)) {
            uVar5 = 1;
          }
          else {
            local_10 = pbVar9 + 2;
            uVar5 = 2;
          }
          if (*local_10 == 0x2a) {
            local_10 = local_10 + 1;
            uVar5 = uVar5 + 1;
            if (*plVar11 == 0) goto LAB_00460e68;
            uVar3 = FUN_00460848();
            plVar11 = plVar11 + 1;
          }
          else {
            for (; (byte)(*local_10 - 0x30) < 10; local_10 = local_10 + 1) {
              uVar5 = uVar5 + 1;
            }
LAB_00460e68:
            uVar3 = 0;
          }
          if (*local_10 == 0x2e) {
            if (local_10[1] != 0x2a) {
              do {
                local_10 = local_10 + 1;
                uVar5 = uVar5 + 1;
              } while ((byte)(*local_10 - 0x30) < 10);
              goto LAB_00460e94;
            }
            local_10 = local_10 + 2;
            uVar5 = uVar5 + 2;
            if (*plVar11 == 0) goto LAB_00460e94;
            uVar4 = FUN_00460848();
            plVar11 = plVar11 + 1;
          }
          else {
LAB_00460e94:
            uVar4 = 0;
          }
          while (((bVar1 = *local_10, (bVar1 | 0x20) == 0x6c || (bVar1 == 0x68)) ||
                 (__c = (uint)bVar1, __c == 0x7a))) {
            FUN_00484bcc(local_10,local_10 + 1);
          }
          pcVar6 = strchr("diouxXfeEgGcs",__c);
          if ((pcVar6 == (char *)0x0) || (__c == 0)) {
            plVar11 = plVar12 + -1;
            FUN_00408420("%s: invalid format",pbVar9);
            break;
          }
          __n = (ulong)(uVar5 + 1);
          if ((long)(pcVar6 + -0x4a94f6) < 6) {
            pbVar8 = (byte *)FUN_00408b4c(uVar5 + 4);
            memcpy(pbVar8,pbVar9,__n);
            pbVar8[uVar5 + 2] = pbVar8[uVar5];
            pbVar8[uVar5] = 0x6c;
            pbVar8[__n] = 0x6c;
            __n = (ulong)(uVar5 + 3);
            pbVar9 = pbVar8;
          }
          else {
            pbVar8 = (byte *)0x0;
          }
          puVar10 = (undefined1 *)*plVar11;
          if (puVar10 == (undefined1 *)0x0) {
            puVar10 = &DAT_004abdba;
          }
          else {
            plVar11 = plVar11 + 1;
          }
          FUN_00460924(pbVar9,__n,uVar3,uVar4,puVar10);
          uVar13 = uVar13 | *DAT_004be030;
          free(pbVar8);
        }
      }
      else if (bVar1 == 0x5c) {
        if (local_10[1] == 99) goto LAB_00460d2c;
        local_10 = local_10 + 1;
        uVar5 = FUN_00481ff8(&local_10);
        putchar_unlocked(uVar5 & 0xff);
        local_10 = local_10 + -1;
      }
      else {
        putchar_unlocked((uint)bVar1);
      }
      local_10 = local_10 + 1;
    }
    if ((plVar11 <= plVar12) || (*plVar11 == 0)) {
      if (plVar11 < plVar12) {
        return true;
      }
LAB_00460d2c:
      return uVar13 != 0;
    }
    plVar12 = plVar11;
  } while( true );
}

