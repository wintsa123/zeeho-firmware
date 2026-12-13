// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0041f7f8
// address: 0x41f7f8
// body: available
// range: 0x41f7f8-0x41fb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41f834 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41f8bc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41f94c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41fb1c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f7f8(int param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  long *local_98 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  uint local_6c;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  ushort local_40;
  short local_28;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  short local_8;
  
  local_98[0] = param_2;
  uVar3 = FUN_0041f364(&DAT_004a0205,local_98);
  plVar1 = local_98[0];
  if (*local_98[0] == 0) {
LAB_0041f834:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  memset(auStack_78,0,0x78);
  pcVar11 = (char *)*plVar1;
  local_98[0] = plVar1 + 1;
  pcVar6 = strchr(pcVar11,0x2f);
  if (pcVar6 == (char *)0x0) {
    pcVar10 = "default";
  }
  else {
    uVar7 = FUN_004862f8(pcVar6 + 1,0,0x20);
    pcVar10 = (char *)0x0;
    uVar4 = ~(uint)(0xffffffffL >> (uVar7 & 0x3f));
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_50 = CONCAT44(uVar4 >> 0x10 | uVar4 << 0x10,(undefined4)local_50);
    *pcVar6 = '\0';
    local_50 = CONCAT62(local_50._2_6_,2);
  }
  uVar4 = FUN_0047dba4(pcVar11,auStack_70,uVar3 & 2);
  if (-1 < (int)uVar4) {
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '/';
    }
    if (uVar3 != 0) {
      uVar4 = uVar3 & 1;
    }
    local_40 = 5;
    if (uVar4 != 0) {
      local_40 = 1;
    }
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              if (*local_98[0] == 0) {
                if (((local_40 >> 9 & 1) != 0) && (local_20 == (char *)0x0)) {
                  local_20 = "lo";
                }
                if (local_50._4_4_ != 0) {
                  uVar3 = (local_50._4_4_ & 0xff00ff00) >> 8 | (local_50._4_4_ & 0xff00ff) << 8;
                  uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
                  uVar3 = ~uVar4;
                  if (((local_40 >> 2 & 1) != 0) && (uVar3 != 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
                    FUN_004083a8("netmask %.8x and host route conflict");
                  }
                  if ((-uVar4 & uVar3) != 0) {
                    pcVar6 = "bogus netmask %s";
                    pcVar11 = pcVar10;
                    goto LAB_0041f8bc;
                  }
                  if ((local_6c & (local_50._4_4_ ^ 0xffffffff)) != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_004083a8("netmask and route address conflict");
                  }
                }
                if ((param_1 == 1) && ((local_40 >> 2 & 1) != 0)) {
                  local_50 = CONCAT44(0xffffffff,(undefined4)local_50);
                }
                uVar8 = FUN_00409210(2,2,0);
                if (param_1 == 1) {
                  pcVar11 = "SIOCADDRT";
                  uVar9 = 0x890b;
                }
                else {
                  pcVar11 = "SIOCDELRT";
                  uVar9 = 0x890c;
                }
                FUN_00409454(uVar8,uVar9,auStack_78,pcVar11);
                return;
              }
              uVar7 = FUN_0041f364(&DAT_004a0214,local_98);
              pcVar11 = (char *)local_98[0][-1];
              uVar3 = (uint)uVar7;
              if ((uVar3 >> 5 & 1) == 0) break;
              local_40 = *(ushort *)(&DAT_0048a820 + (uVar7 & 3) * 2) | local_40;
            }
            if (uVar3 != 0x10) break;
            local_28 = FUN_00486320(pcVar11);
            local_28 = local_28 + 1;
          }
          if (uVar3 != 0x11) break;
          if (local_50._4_4_ != 0) goto LAB_0041f834;
          iVar5 = FUN_0047dba4(pcVar11,&local_88,0);
          if (iVar5 < 0) goto LAB_0041f8b4;
          local_50 = local_88;
          uStack_48 = uStack_80;
          pcVar10 = pcVar11;
        }
        if (uVar3 == 0x12) break;
        if (uVar3 == 0x13) {
          local_40 = local_40 | 0x40;
          local_18 = FUN_004862f8(pcVar11,0x40,0x8000);
        }
        else if (uVar3 == 0x14) {
          local_40 = local_40 | 0x80;
          local_10 = FUN_004862f8(pcVar11,0x80,0x7fffffff);
        }
        else if (uVar3 == 0x15) {
          local_40 = local_40 | 0x100;
          local_8 = FUN_00486320(pcVar11);
          uVar3 = FUN_0048504c();
          local_8 = (short)(uVar3 / 100) * local_8;
        }
        else {
          if ((local_20 != (char *)0x0) ||
             ((uVar3 != 0x16 &&
              ((uVar3 != 0 ||
               (plVar2 = local_98[0] + 1, plVar1 = local_98[0] + 1, local_98[0] = plVar2,
               *plVar1 != 0)))))) goto LAB_0041f834;
          local_20 = (char *)local_98[0][-1];
        }
      }
      if ((local_40 >> 1 & 1) != 0) goto LAB_0041f834;
      iVar5 = FUN_0047dba4(pcVar11,auStack_60,1);
      local_40 = local_40 | 2;
    } while (iVar5 == 0);
    if (-1 < iVar5) {
      pcVar6 = "gateway %s is a NETWORK";
      goto LAB_0041f8bc;
    }
  }
LAB_0041f8b4:
  pcVar6 = "resolving %s";
LAB_0041f8bc:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar6,pcVar11);
}

