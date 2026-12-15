// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00427fa0
// address: 0x427fa0
// body: available
// range: 0x427fa0-0x42837b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x428370 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00427fa0(int param_1,long *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  size_t sVar7;
  int extraout_w1;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  uint local_448;
  char acStack_444 [36];
  undefined4 local_420;
  undefined2 local_41c;
  undefined2 local_41a;
  char local_410;
  undefined1 local_40f;
  undefined1 local_40e;
  undefined1 local_40d;
  undefined1 local_40c;
  undefined1 local_40b;
  undefined1 local_409;
  
  memset(&local_420,0,0x41c);
  local_41c = (undefined2)param_1;
  local_420 = 0x1c;
  local_410 = DAT_004be015;
  local_41a = 1;
  local_40b = 3;
  if (param_1 == 0x20) {
    local_41a = 0x601;
    local_409 = 1;
  }
  bVar2 = 0;
LAB_00428018:
  if (*param_2 == 0) {
    if (local_410 == '\0') {
      local_410 = '\x02';
    }
    bVar1 = (bool)(bVar2 ^ 1);
    if (param_1 != 0x20) {
      bVar1 = false;
    }
    if (bVar1) {
      local_40c = 0xfe;
    }
    FUN_00429584(&local_448);
    uVar6 = FUN_004298fc(&local_448,&local_420,0);
    return ((uint)(uVar6 >> 0x1f) & 1) << 1;
  }
  iVar3 = FUN_00407df0(&DAT_004a157e);
  iVar4 = iVar3 + 1;
  if (iVar4 != 0) goto LAB_004280a4;
  pcVar8 = DAT_004be028;
LAB_0042809c:
  iVar3 = FUN_0042ae14(*param_2,pcVar8);
  iVar4 = extraout_w1;
LAB_004280a4:
  if (iVar4 == 1) {
    param_2 = (long *)FUN_0042adf0(param_2);
    FUN_0042ac04(&local_448,*param_2,local_410);
    uVar10 = local_448 >> 8 & 0xff;
    pcVar8 = acStack_444;
    uVar9 = 2;
    local_40e = (undefined1)(local_448 >> 0x10);
LAB_004280dc:
    FUN_00429bc8(&local_420,0x41c,uVar9,pcVar8,uVar10);
    goto LAB_004280e8;
  }
  if (iVar4 == 2) {
    param_2 = (long *)FUN_0042adf0(param_2);
    FUN_0042ac04(&local_448,*param_2,local_410);
    pcVar8 = acStack_444;
    local_40f = (undefined1)(local_448 >> 0x10);
    uVar9 = 1;
    uVar10 = local_448 >> 8 & 0xff;
    goto LAB_004280dc;
  }
  if (iVar3 - 2U < 3) {
    param_2 = (long *)FUN_0042adf0(param_2);
    uVar10 = thunk_FUN_0042ae2c(*param_2,"preference");
    uVar9 = 6;
  }
  else {
    if (iVar4 == 6) {
      param_2 = (long *)FUN_0042adf0(param_2);
      iVar4 = FUN_0042a6bc(&local_448,*param_2);
      if (iVar4 == 0) goto LAB_00428198;
      pcVar8 = "TOS";
      goto LAB_0042809c;
    }
    if (iVar4 == 7) {
      param_2 = (long *)FUN_0042adf0(param_2);
      uVar10 = thunk_FUN_0042ae2c(*param_2,"fwmark");
      uVar9 = 10;
    }
    else if (iVar4 == 8) {
      param_2 = (long *)FUN_0042adf0(param_2);
      iVar4 = FUN_0042a934(&local_448,*param_2);
      if (iVar4 != 0) {
        pcVar8 = "realms";
        goto LAB_0042809c;
      }
      uVar9 = 0xb;
      uVar10 = local_448;
    }
    else {
      if (iVar3 - 8U < 2) {
        param_2 = (long *)FUN_0042adf0(param_2);
        iVar4 = FUN_0042a730(&local_448,*param_2);
        if (iVar4 == 0) {
          if (local_448 < 0x100) {
            local_40c = (undefined1)local_448;
          }
          else {
            local_40c = 0;
            FUN_00429b78(&local_420,0x41c,0xf);
          }
          bVar2 = 1;
          goto LAB_004280e8;
        }
        pcVar8 = "table ID";
        goto LAB_0042809c;
      }
      if (iVar4 != 0xb) {
        if (iVar4 == 0xc) {
          param_2 = (long *)FUN_0042adf0(param_2);
          uVar10 = thunk_FUN_0042ae2c(*param_2,"suppress_ifgroup");
          uVar9 = 0xd;
          goto LAB_00428158;
        }
        if (iVar4 - 0xdU < 2) {
          param_2 = (long *)FUN_0042adf0(param_2);
          pcVar8 = (char *)*param_2;
          sVar7 = strlen(pcVar8);
          uVar10 = (int)sVar7 + 1;
          uVar9 = 3;
          goto LAB_004280dc;
        }
        if (iVar4 - 0xfU < 2) {
          param_2 = (long *)FUN_0042adf0(param_2);
          uVar5 = FUN_0042ada8(*param_2);
          FUN_00429b78(&local_420,0x41c,5,uVar5);
          local_409 = 10;
          goto LAB_004280e8;
        }
        if (iVar4 == 0x11) {
          param_2 = (long *)FUN_0042adf0(param_2);
        }
        else if (iVar4 == 0x12) {
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        iVar4 = FUN_0042a81c(&local_448,*param_2);
        if (iVar4 == 0) {
          local_409 = (undefined1)local_448;
          goto LAB_004280e8;
        }
        pcVar8 = "type";
        goto LAB_0042809c;
      }
      param_2 = (long *)FUN_0042adf0(param_2);
      uVar10 = thunk_FUN_0042ae2c(*param_2,"suppress_prefixlength");
      uVar9 = 0xe;
    }
  }
LAB_00428158:
  FUN_00429b78(&local_420,0x41c,uVar9,uVar10);
  goto LAB_004280e8;
LAB_00428198:
  local_40d = (undefined1)local_448;
LAB_004280e8:
  param_2 = param_2 + 1;
  goto LAB_00428018;
}

