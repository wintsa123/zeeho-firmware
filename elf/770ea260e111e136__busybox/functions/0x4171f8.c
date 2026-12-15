// 功能：功能未能确认；可见对 fgets_unlocked、sscanf 的调用。
// rea decompile_all
// name: FUN_004171f8
// address: 0x4171f8
// body: available
// range: 0x4171f8-0x4174ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004171f8(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__s2;
  FILE *__stream;
  char *pcVar4;
  undefined8 *puVar5;
  uint param1;
  uint local_298;
  uint uStack_294;
  undefined1 auStack_290 [16];
  char acStack_280 [128];
  char acStack_200 [128];
  char local_180 [128];
  char acStack_100 [128];
  char local_80 [128];
  
  if (param_1 == 0) {
    __s2 = (char *)0x0;
  }
  else {
    iVar2 = (**(code **)(DAT_004be068 + 0x28))(param_1,auStack_290);
    if (iVar2 < 0) {
      FUN_0047d6d0("%s",param_1);
    }
    (**(code **)(DAT_004be068 + 0x20))(auStack_290,1);
    __s2 = (char *)FUN_00408bb4();
  }
  iVar2 = 0;
  param1 = 0;
  __stream = (FILE *)FUN_004860dc("/proc/net/arp");
  fgets_unlocked(acStack_100,0x80,__stream);
  while (pcVar4 = fgets_unlocked(acStack_100,0x80,__stream), pcVar4 != (char *)0x0) {
    local_180[0] = '-';
    local_180[1] = '\0';
    local_80[0] = '-';
    local_80[1] = '\0';
    iVar3 = sscanf(acStack_100,"%s 0x%x 0x%x %s %s %s\n",acStack_280,&local_298,&uStack_294,
                   acStack_200,local_180,local_80);
    if (iVar3 < 4) break;
    param1 = param1 + 1;
    if ((((_DAT_004be080 == 0) || (*(uint *)(DAT_004be070 + 0x10) == local_298)) &&
        ((__s2 == (char *)0x0 || (iVar3 = strcmp(acStack_280,__s2), iVar3 == 0)))) &&
       ((*DAT_004be078 == '\0' || (iVar3 = strcmp(local_80,DAT_004be078), iVar3 == 0)))) {
      iVar2 = iVar2 + 1;
      if ((DAT_004be484 >> 7 & 1) == 0) {
        iVar3 = (**(code **)(DAT_004be068 + 0x28))(acStack_280,auStack_290);
        if (iVar3 < 0) {
          pcVar4 = acStack_280;
        }
        else {
          pcVar4 = (char *)(**(code **)(DAT_004be068 + 0x20))
                                     (auStack_290,DAT_004be484 & 0x80 | 0x8000);
        }
        iVar3 = strcmp(pcVar4,acStack_280);
        if (iVar3 == 0) goto LAB_004173b4;
      }
      else {
LAB_004173b4:
        pcVar4 = "?";
      }
      uVar1 = uStack_294;
      puVar5 = (undefined8 *)FUN_0041c9f8(local_298);
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)FUN_0041c9b4("ether");
      }
      printf("%s (%s) at ",pcVar4,acStack_280);
      if ((uVar1 >> 1 & 1) == 0) {
        if ((uVar1 >> 3 & 1) == 0) {
          pcVar4 = "<incomplete> ";
        }
        else {
          pcVar4 = "* ";
        }
        printf(pcVar4);
      }
      else {
        printf("%s [%s] ",acStack_200,(char *)*puVar5);
      }
      if ((uVar1 >> 5 & 1) != 0) {
        printf("netmask %s ",local_180);
      }
      FUN_00481d20(&DAT_00489878,&DAT_0049e140,uVar1,&DAT_0049f363);
      printf(" on %s\n",local_80);
    }
  }
  if ((iVar2 == 0) && (((_DAT_004be080 != 0 || (__s2 != (char *)0x0)) || (*DAT_004be078 != '\0'))))
  {
    printf("No match found in %u entries\n",param1);
  }
  return 0;
}

