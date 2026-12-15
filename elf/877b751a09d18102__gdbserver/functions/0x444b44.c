// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00444b44
// address: 0x444b44
// body: available
// range: 0x444b44-0x445223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444b44(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  int *local_18;
  int *local_10;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_38 = param_1 + 5;
  cVar1 = *local_38;
  if (cVar1 == '-') {
    local_38 = param_1 + 6;
  }
  local_4 = (uint)(cVar1 != '-');
  lVar4 = FUN_00417714(local_38,&local_20);
  local_38 = (char *)(lVar4 + 1);
  lVar4 = FUN_00417714(local_38,&local_28);
  local_38 = (char *)(lVar4 + 1);
  local_10 = (int *)FUN_00443698(local_20 & 0xffffffff,local_28);
  if (local_4 == 0) {
    if (local_10 == (int *)0x0) {
      if (0 < DAT_004ce358) {
        uVar5 = FUN_0044d914(local_28);
        FUN_0040b5b8("Tracepoint error: tracepoint %d at 0x%s not found",local_20 & 0xffffffff,uVar5
                    );
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_0042e574(param_1);
      return;
    }
    FUN_00443830(local_10,local_38);
  }
  else {
    if (local_10 != (int *)0x0) {
      if (0 < DAT_004ce358) {
        uVar5 = FUN_0044d914(local_28);
        FUN_0040b5b8("Tracepoint error: tracepoint %d at 0x%s already exists",local_20 & 0xffffffff,
                     uVar5);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_0042e574(param_1);
      return;
    }
    local_10 = (int *)FUN_0044356c(local_20 & 0xffffffff,local_28);
    *(bool *)(local_10 + 5) = *local_38 == 'E';
    local_38 = local_38 + 2;
    lVar4 = FUN_00417714(local_38,&local_30);
    *(undefined8 *)(local_10 + 6) = local_30;
    local_38 = (char *)(lVar4 + 1);
    local_38 = (char *)FUN_00417714(local_38,&local_30);
    *(undefined8 *)(local_10 + 8) = local_30;
    while (*local_38 == ':') {
      pcVar6 = local_38 + 1;
      if (*pcVar6 == 'F') {
        local_10[4] = 1;
        local_38 = local_38 + 2;
        local_38 = (char *)FUN_00417714(local_38,&local_30);
        local_10[0x1c] = (int)local_30;
      }
      else if (*pcVar6 == 'S') {
        local_10[4] = 2;
        local_38 = local_38 + 2;
      }
      else {
        local_38 = pcVar6;
        if (*pcVar6 == 'X') {
          uVar5 = FUN_00405a20(&local_38);
          *(undefined8 *)(local_10 + 10) = uVar5;
        }
        else {
          if ((*pcVar6 == '-') || (*pcVar6 == '\0')) break;
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Unknown optional tracepoint field");
            FUN_0040b5b8(&DAT_0048a5f8);
          }
        }
      }
    }
    if ((*local_38 == '-') && (local_8 = 1, 0 < DAT_004ce358)) {
      FUN_0040b5b8("Also has actions\n");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    if (0 < DAT_004ce358) {
      if (local_10[4] == 1) {
        pcVar6 = "fast ";
      }
      else if (local_10[4] == 2) {
        pcVar6 = "static ";
      }
      else {
        pcVar6 = "";
      }
      iVar3 = *local_10;
      uVar5 = FUN_0044d914(*(undefined8 *)(local_10 + 2));
      FUN_0040b5b8("Defined %stracepoint %d at 0x%s, enabled %d step %lu pass %lu",pcVar6,iVar3,
                   uVar5,(int)(char)local_10[5],*(undefined8 *)(local_10 + 6),
                   *(undefined8 *)(local_10 + 8));
      FUN_0040b5b8(&DAT_0048a5f8);
    }
  }
  if ((DAT_004d0f64 == 0) || (local_8 != 0)) {
    FUN_0042e538(param_1);
  }
  else {
    local_18 = (int *)0x0;
    if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a0))(0);
    }
    if (*(long *)(DAT_004d0e18 + 0x1b0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1b0))();
    }
    if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a0))(1);
    }
    if (local_10[4] != 0) {
      for (local_18 = DAT_004d0f00;
          (local_18 != (int *)0x0 &&
          (((*(long *)(local_18 + 2) != *(long *)(local_10 + 2) || (local_18[4] != local_10[4])) ||
           (*local_18 == *local_10)))); local_18 = *(int **)(local_18 + 0x16)) {
      }
      if (local_18 != (int *)0x0) {
        if (local_10[4] == 1) {
          FUN_00446088(local_10,local_18);
        }
        else if (local_10[4] == 2) {
          local_10[0x32] = -1;
          local_10[0x33] = -1;
        }
      }
    }
    if (((DAT_004cb55c == 0) || (local_10[4] != 1)) || (iVar3 = FUN_00409d90(1), iVar3 == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      iVar3 = FUN_0044c344(local_10);
      if (iVar3 == 0) {
        FUN_0042e538(param_1);
      }
      else {
        FUN_0042e574(param_1);
        FUN_0044370c(local_10);
      }
    }
    else {
      FUN_0044c6bc(local_10);
      if ((local_10[4] == 0) || (local_18 == (int *)0x0)) {
        FUN_0044638c(local_10,param_1);
        iVar3 = strcmp(param_1,"OK");
        if (iVar3 != 0) {
          FUN_0044370c(local_10);
        }
      }
      else {
        FUN_0042e538(param_1);
      }
    }
    if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a8))(1);
    }
  }
  return;
}

