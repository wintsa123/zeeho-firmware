// 功能：功能未能确认；可见对 strchr、putchar 的调用。
// rea decompile_all
// name: FUN_00472224
// address: 0x472224
// body: available
// range: 0x472224-0x472527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00472224(byte *param_1,long param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ushort local_8 [4];
  
  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
  if (*param_1 == 0x25) {
    param_1 = param_1 + 1;
  }
  bVar2 = false;
  while( true ) {
    uVar7 = (uint)*param_1;
    pcVar4 = strchr("#\'-+ 0",(uint)*param_1);
    if (pcVar4 == (char *)0x0) break;
    param_1 = param_1 + 1;
    if (uVar7 == 0x2d) {
      bVar2 = true;
    }
  }
  if (uVar7 == 0x2a) {
    param_1 = param_1 + 1;
    if (param_4 < 0) {
      param_4 = -param_4;
      bVar2 = true;
    }
  }
  else if ((uVar7 - 0x30 & 0xff) < 10) {
    uVar5 = (ulong)(int)(uVar7 - 0x30);
    while( true ) {
      param_1 = param_1 + 1;
      if (9 < (*param_1 - 0x30 & 0xff)) break;
      uVar5 = (long)(int)(*param_1 - 0x30) + uVar5 * 10;
    }
    if (0x7fffffff < uVar5) {
      uVar5 = 0x7fffffff;
    }
    param_4 = (int)uVar5;
  }
  else {
    param_4 = 0;
  }
  if (*param_1 == 0x2e) {
    if (param_1[1] != 0x2a) {
      uVar7 = param_1[1] - 0x30;
      if ((uVar7 & 0xff) < 10) {
        param_1 = param_1 + 2;
        uVar5 = (ulong)(int)uVar7;
        while (bVar1 = *param_1, (bVar1 - 0x30 & 0xff) < 10) {
          param_1 = param_1 + 1;
          uVar5 = (long)(int)(bVar1 - 0x30) + uVar5 * 10;
        }
        if (0x7fffffff < uVar5) {
          uVar5 = 0x7fffffff;
        }
        param_5 = (int)uVar5;
      }
      else {
        param_5 = 0;
      }
    }
  }
  else {
    param_5 = -1;
  }
  if (param_5 < 0 || param_3 < param_5) {
    param_5 = param_3;
  }
  param_4 = param_4 - param_5;
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (bVar2) {
    iVar3 = -param_4;
  }
  else {
    for (; iVar3 = 0, param_4 != 0; param_4 = param_4 + -1) {
      DAT_004b2a68 = DAT_004b2a68 + 1;
      local_8[0] = 0x20;
      if (DAT_004b2a70 == 0) {
        putchar(0x20);
      }
      else {
        FUN_004721a4(local_8);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
    }
  }
  for (lVar6 = 0; (int)lVar6 < param_5; lVar6 = lVar6 + 1) {
    DAT_004b2a68 = DAT_004b2a68 + 1;
    local_8[0] = (ushort)*(byte *)(param_2 + lVar6);
    if (DAT_004b2a70 == 0) {
      putchar((uint)*(byte *)(param_2 + lVar6));
    }
    else {
      FUN_004721a4(local_8);
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
  }
  for (; iVar3 != 0; iVar3 = iVar3 + 1) {
    DAT_004b2a68 = DAT_004b2a68 + 1;
    local_8[0] = 0x20;
    if (DAT_004b2a70 == 0) {
      putchar(0x20);
    }
    else {
      FUN_004721a4(local_8);
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
  }
  iVar3 = ferror(stdout);
  return -(uint)(iVar3 != 0);
}

