// 功能：功能未能确认；可见对 strncpy、getsockopt 的调用。
// rea decompile_all
// name: FUN_00101728
// address: 0x101728
// body: available
// range: 0x101728-0x101973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae8dca6d6cb204fca019760085dcc6355103a1b512d6e31e64f4dbe7a2f555ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101728(char *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  socklen_t sVar7;
  code *pcVar8;
  socklen_t local_60;
  socklen_t local_5c [3];
  short local_50 [12];
  ulong uStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  short local_24 [15];
  undefined1 local_5;
  
  local_60 = 0x2c;
  iVar1 = FUN_001012cc(&local_2c);
  local_30 = 8;
  strncpy((char *)local_24,param_1,0x20);
  local_5 = 0;
  iVar2 = getsockopt(iVar1,0,0x53,&local_30,&local_60);
  if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 != 0x4a)) {
    close(iVar1);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      pcVar8 = *(code **)(_xt_params + 0x28);
      goto LAB_00101820;
    }
    if (local_60 != 0x2c) {
      pcVar6 = (char *)0x2c;
      pcVar8 = *(code **)(_xt_params + 0x28);
      sVar7 = local_60;
      goto LAB_00101854;
    }
    if (local_24[0] != -1) {
      if ((local_28 == *(byte *)(_afinfo + 0x18)) || (local_28 == 0)) {
        *param_2 = local_24[0];
        return;
      }
      pcVar5 = "The protocol family of set %s is %s, which is not applicable.\n";
      pcVar8 = *(code **)(_xt_params + 0x28);
      sVar7 = 0x102b2b;
      if (local_28 != 2) {
        sVar7 = 0x102b30;
      }
      uVar4 = 2;
      pcVar6 = param_1;
      goto LAB_00101860;
    }
  }
  else {
    local_5c[0] = 0x28;
    local_5c[1] = 6;
    local_5c[2] = local_2c;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    local_50[8] = 0;
    local_50[9] = 0;
    local_50[10] = 0;
    local_50[0xb] = 0;
    uStack_38 = 0;
    strncpy((char *)local_50,param_1,0x20);
    uStack_38 = uStack_38 & 0xffffffffffffff;
    iVar2 = getsockopt(iVar1,0,0x53,local_5c + 1,local_5c);
    close(iVar1);
    if (iVar2 != 0) {
      iVar1 = *piVar3;
      pcVar8 = *(code **)(_xt_params + 0x28);
LAB_00101820:
      (*pcVar8)(1,"Problem when communicating with ipset, errno=%d.\n",iVar1);
    }
    if (local_5c[0] != 0x28) {
      pcVar6 = (char *)0x28;
      pcVar8 = *(code **)(_xt_params + 0x28);
      sVar7 = local_5c[0];
LAB_00101854:
      pcVar5 = "Incorrect return size from kernel during ipset lookup, (want %zu, got %zu)\n";
      uVar4 = 1;
LAB_00101860:
      (*pcVar8)(uVar4,pcVar5,pcVar6,sVar7);
    }
    if (local_50[0] != -1) goto LAB_00101898;
  }
  local_50[0] = (**(code **)(_xt_params + 0x28))(2,"Set %s doesn\'t exist.\n",param_1);
LAB_00101898:
  *param_2 = local_50[0];
  return;
}

