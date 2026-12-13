// 功能：功能未能确认；可见对 snd_config_top、snd_strerror 的调用。
// rea decompile_all
// name: FUN_0040a268
// address: 0x40a268
// body: available
// range: 0x40a268-0x40a563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040a268(char *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  size_t sVar6;
  char *__dest;
  ulong uVar7;
  int *piVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  uVar1 = snd_config_top(&local_18);
  if ((int)uVar1 < 0) {
    uVar5 = snd_strerror();
    FUN_0040af80("save_state",0x60f,"snd_config_top error: %s",uVar5);
    return (ulong)uVar1;
  }
  iVar2 = strcmp(param_1,"-");
  if (iVar2 == 0) {
    uVar1 = 0xffffffea;
    __dest = (char *)0x0;
  }
  else {
    sVar6 = strlen(param_1);
    __dest = malloc(sVar6 + 5);
    if (__dest == (char *)0x0) {
      uVar1 = 0xffffffea;
      uVar10 = 0xfffffff4;
      FUN_0040af80("save_state",0x616,"No enough memory...");
      goto LAB_0040a324;
    }
    strcpy(__dest,param_1);
    strcat(__dest,".new");
    uVar1 = FUN_0040ab78(param_1,10);
    if ((int)uVar1 < 0) {
      uVar10 = (ulong)uVar1;
      goto LAB_0040a324;
    }
    iVar4 = snd_input_stdio_open(&local_10,param_1,"r");
    if (-1 < iVar4) {
      snd_config_load(local_18,local_10);
      snd_input_close(local_10);
    }
  }
  if (param_2 == 0) {
    uVar10 = 1;
    local_8 = -1;
    do {
      iVar4 = snd_card_next(&local_8);
      if (iVar4 < 0) goto LAB_0040a3f4;
      if (local_8 < 0) {
        if ((int)uVar10 == 0) goto LAB_0040a3f4;
        if (DAT_00423c6c == 0) {
          uVar10 = 0xffffffed;
          FUN_0040af80("save_state",0x63b,"No soundcards found...");
        }
        else {
          uVar10 = 0;
        }
        break;
      }
      uVar3 = FUN_00408eb0(local_8,local_18);
      uVar10 = (ulong)uVar3;
    } while (uVar3 == 0);
    goto LAB_0040a324;
  }
  uVar7 = snd_card_get_index(param_2);
  uVar10 = uVar7 & 0xffffffff;
  if ((int)uVar7 < 0) {
    pcVar9 = "Cannot find soundcard \'%s\'...";
    uVar5 = 0x64b;
  }
  else {
    uVar3 = FUN_00408eb0(uVar7,local_18);
    uVar10 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_0040a324;
LAB_0040a3f4:
    if (iVar2 == 0) {
      iVar4 = snd_output_stdio_attach(&local_8,stdout,0);
    }
    else {
      iVar4 = snd_output_stdio_open(&local_8,__dest,&DAT_00411cc0);
    }
    if (iVar4 < 0) {
      uVar5 = snd_strerror();
      FUN_0040af80("save_state",0x65a,"Cannot open %s for writing: %s",param_1,uVar5);
      piVar8 = __errno_location();
      uVar10 = (ulong)(uint)-*piVar8;
      goto LAB_0040a324;
    }
    uVar3 = snd_config_save(local_18,CONCAT44(uStack_4,local_8));
    uVar10 = (ulong)uVar3;
    snd_output_close(CONCAT44(uStack_4,local_8));
    if (-1 < (int)uVar3) {
      if (__dest != (char *)0x0) {
        uVar3 = rename(__dest,param_1);
        uVar10 = (ulong)uVar3;
        if ((int)uVar3 < 0) {
          pcVar9 = strerror(-uVar3);
          FUN_0040af80("save_state",0x665,"rename failed: %s (%s)",pcVar9,param_1);
        }
      }
      goto LAB_0040a324;
    }
    param_2 = snd_strerror(uVar3);
    pcVar9 = "snd_config_save: %s";
    uVar5 = 0x661;
  }
  FUN_0040af80("save_state",uVar5,pcVar9,param_2);
LAB_0040a324:
  if ((iVar2 != 0 && (int)uVar1 < 0) == (iVar2 == 0)) {
    FUN_0040abd4(uVar1,param_1);
  }
  free(__dest);
  snd_config_delete(local_18);
  snd_config_update_free_global();
  return uVar10;
}

