// 功能：功能未能确认；可见对 strtoul、setenv 的调用。
// rea decompile_all
// name: FUN_00100fa8
// address: 0x100fa8
// body: available
// range: 0x100fa8-0x1011e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1e944b9b1dad19ae3694bc4689275fad519dbb10d089ffd305980da100f058fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100fa8(char *param_1)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  time_t tVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_40;
  tm local_38;
  
  uVar2 = strtoul(param_1,&local_40,10);
  cVar1 = *local_40;
  if ((cVar1 == '-' || cVar1 == '\0') && ((int)uVar2 - 0x7b2U < 0x45)) {
    if (cVar1 != '\0') {
      uVar3 = strtoul(local_40 + 1,&local_40,10);
      uVar9 = uVar3 & 0xffffffff;
      cVar1 = *local_40;
      if ((cVar1 == '-' || cVar1 == '\0') && ((uint)uVar3 < 0xd)) {
        if (cVar1 == '\0') goto LAB_00101198;
        uVar3 = strtoul(local_40 + 1,&local_40,10);
        uVar8 = uVar3 & 0xffffffff;
        cVar1 = *local_40;
        if ((cVar1 == 'T' || cVar1 == '\0') && ((uint)uVar3 < 0x20)) {
          if (cVar1 == '\0') {
            uVar3 = 0;
            uVar6 = 0;
            uVar7 = 0;
            goto LAB_0010112c;
          }
          uVar3 = strtoul(local_40 + 1,&local_40,10);
          uVar7 = uVar3 & 0xffffffff;
          cVar1 = *local_40;
          if ((cVar1 == ':' || cVar1 == '\0') && ((uint)uVar3 < 0x18)) {
            if (cVar1 == '\0') {
              uVar3 = 0;
              uVar6 = 0;
              goto LAB_0010112c;
            }
            uVar3 = strtoul(local_40 + 1,&local_40,10);
            uVar6 = uVar3 & 0xffffffff;
            cVar1 = *local_40;
            if ((cVar1 == ':' || cVar1 == '\0') && ((uint)uVar3 < 0x3c)) {
              if (cVar1 == '\0') {
                uVar3 = 0;
                goto LAB_0010112c;
              }
              uVar4 = strtoul(local_40 + 1,&local_40,10);
              uVar3 = uVar4 & 0xffffffff;
              if ((*local_40 == '\0') && ((uint)uVar4 < 0x3c)) goto LAB_0010112c;
            }
          }
        }
      }
      goto LAB_001010f4;
    }
  }
  else {
LAB_001010f4:
    (**(code **)(_xt_params + 0x28))
              (2,"Invalid date \"%s\" specified. Should be YYYY[-MM[-DD[Thh[:mm[:ss]]]]]",param_1);
  }
  uVar8 = 1;
  uVar9 = 1;
  uVar3 = 0;
  uVar6 = 0;
  uVar7 = 0;
LAB_0010112c:
  while( true ) {
    local_38.tm_sec = (int)uVar3;
    local_38.tm_min = (int)uVar6;
    local_38.tm_year = (int)uVar2 - 0x76c;
    uVar2 = (ulong)(uint)local_38.tm_year;
    local_38.tm_mon = (int)uVar9 - 1;
    uVar9 = (ulong)(uint)local_38.tm_mon;
    local_38.tm_hour = (int)uVar7;
    local_38.tm_mday = (int)uVar8;
    local_38.tm_isdst = 0;
    setenv("TZ","UTC",1);
    tzset();
    tVar5 = mktime(&local_38);
    if (-1 < tVar5) break;
    perror("mktime");
    (**(code **)(_xt_params + 0x28))(1,"mktime returned an error");
LAB_00101198:
    uVar3 = 0;
    uVar6 = 0;
    uVar7 = 0;
    uVar8 = 1;
  }
  return;
}

