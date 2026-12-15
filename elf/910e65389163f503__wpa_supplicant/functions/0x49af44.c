// 功能：功能未能确认；检查条件 param_1[0x2c] != 0。
// rea decompile_all
// name: FUN_0049af44
// address: 0x49af44
// body: available
// range: 0x49af44-0x49b3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49b33c to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049af44(undefined8 *param_1,int param_2,int param_3)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  puVar5 = (undefined8 *)*param_1;
  if ((void *)param_1[4] == param_1) {
    FUN_00432700(param_1,&DAT_004c7d8c);
  }
  pvVar2 = (void *)*puVar5;
  while (pvVar2 != (void *)0x0) {
    if (*(void **)((long)pvVar2 + 0x28) == param_1) {
      *(undefined8 *)((long)pvVar2 + 0x28) = *(undefined8 *)((long)pvVar2 + 0x20);
    }
    if ((pvVar2 == param_1) || (*(undefined8 **)((long)pvVar2 + 0x20) != param_1)) {
      pvVar2 = *(void **)((long)pvVar2 + 0x30);
    }
    else {
      FUN_004161dc(2,"Remove remaining child interface %s from parent %s",(long)pvVar2 + 0x54,
                   (long)param_1 + 0x54);
      pvVar6 = *(void **)((long)pvVar2 + 0x30);
      FUN_0049ae90(puVar5,pvVar2,param_3);
      pvVar2 = pvVar6;
    }
  }
  *(undefined4 *)((long)param_1 + 0x114) = 1;
  if (param_1[0x2c] != 0) {
    FUN_0049a8c8(param_1,3);
    if (*(code **)(param_1[0x48] + 0x40) != (code *)0x0) {
      (**(code **)(param_1[0x48] + 0x40))(param_1[0x2c],0);
    }
    FUN_00499258(param_1,0);
  }
  FUN_00495478(param_1);
  param_1[0x52] = 0;
  FUN_004220c8(param_1[0x4a],0);
  FUN_0045a2f0(param_1[0x4b],0);
  FUN_004c3b14(param_1[7]);
  param_1[7] = 0;
  if (param_1[8] != 0) {
    FUN_004c3b14();
    param_1[8] = 0;
  }
  if ((long *)param_1[0x1c] != (long *)0x0) {
    for (plVar3 = *(long **)param_1[0x1c]; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      FUN_0041294c(param_1,plVar3);
    }
  }
  free((void *)param_1[0x1a]);
  param_1[0x1a] = 0;
  free((void *)param_1[0x1b]);
  param_1[0x1b] = 0;
  free((void *)param_1[0x27]);
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  FUN_004221bc(param_1[0x4a],0);
  FUN_0045b5e4(param_1[0x4b]);
  param_1[0x4b] = 0;
  FUN_00422ecc(param_1[0x4a]);
  FUN_0041ac7c(param_1);
  FUN_00422c38(param_1[0x4a]);
  FUN_00422838(param_1[0x4a]);
  param_1[0x4a] = 0;
  FUN_004a48c8(param_1);
  thunk_FUN_004134b4(param_1);
  FUN_004a67f8(param_1);
  FUN_004a67bc(param_1);
  FUN_00498ef4(param_1);
  FUN_0041bce8(FUN_004a0218,param_1,0);
  FUN_0041bce8(&LAB_004a262c,param_1,0);
  FUN_0044db94(param_1);
  FUN_0041711c(param_1[0x89]);
  param_1[0x89] = 0;
  FUN_00491d9c(param_1);
  FUN_0045e66c(param_1);
  FUN_0042edc0(param_1);
  FUN_004979f8(param_1);
  FUN_004a6840(param_1);
  free((void *)param_1[0x62]);
  param_1[0x62] = 0;
  free((void *)param_1[100]);
  param_1[100] = 0;
  free((void *)param_1[99]);
  param_1[99] = 0;
  free((void *)param_1[0x65]);
  param_1[0x65] = 0;
  FUN_004a966c(param_1,7);
  if (param_1[1] != 0) {
    FUN_0049a2ec(param_1,"gas-query",0);
  }
  FUN_004966ec(param_1[0x1c9]);
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  FUN_00499194(param_1);
  free((void *)param_1[0x2e]);
  param_1[0x2e] = 0;
  free((void *)param_1[0x30]);
  param_1[0x30] = 0;
  free((void *)param_1[0x32]);
  param_1[0x32] = 0;
  FUN_004a26a0(param_1);
  param_1[0x1d1] = 0;
  FUN_0041711c(param_1[0x1d2]);
  param_1[0x1d2] = 0;
  FUN_0041711c(param_1[0x1d3]);
  param_1[0x1d3] = 0;
  free((void *)param_1[0x44]);
  param_1[0x44] = 0;
  puVar5 = param_1 + 0x1dd;
  do {
    FUN_0041711c(*puVar5);
    puVar4 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar4;
  } while (puVar4 != param_1 + 0x1ec);
  FUN_0041a19c(param_1);
  param_1[0x3c] = 0;
  free((void *)param_1[0x3b]);
  puVar4 = *(undefined8 **)param_1[0x239];
  param_1[0x3b] = 0;
  puVar5 = (undefined8 *)param_1[0x239];
  while (puVar5 != param_1 + 0x239) {
    FUN_0041bce8(&LAB_00498578,param_1,puVar5);
    pvVar2 = (void *)FUN_00498280(puVar5);
    free(pvVar2);
    puVar5 = puVar4;
    puVar4 = (undefined8 *)*puVar4;
  }
  FUN_0041711c(param_1[0x23b]);
  param_1[0x23b] = 0;
  FUN_00418b28(param_1);
  FUN_0049920c(param_1);
  FUN_0041711c(param_1[0x244]);
  param_1[0x244] = 0;
  FUN_00435204(param_1);
  FUN_0048a580(param_1);
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    FUN_004161dc(2,"Remove interface %s from radio %s",(long)param_1 + 0x54,pvVar2);
    FUN_00498280(param_1 + 2);
    FUN_0049a2ec(param_1,0,0);
    lVar1 = *(long *)((long)pvVar2 + 0x18);
    param_1[1] = 0;
    if (lVar1 == (long)pvVar2 + 0x18) {
      FUN_004161dc(2,"Remove radio %s",pvVar2);
      FUN_0041bce8(FUN_0049a3c0,pvVar2,0);
      free(pvVar2);
    }
  }
  if ((param_1[0x2c] != 0) && (*(code **)(param_1[0x48] + 0x30) != (code *)0x0)) {
    (**(code **)(param_1[0x48] + 0x30))();
  }
  if (param_2 != 0) {
    FUN_004128a0(param_1);
  }
  if (param_3 != 0) {
    FUN_0041654c(param_1,3,"CTRL-EVENT-TERMINATING ");
  }
  if (param_1[0x4c] != 0) {
    FUN_0048fb90();
    param_1[0x4c] = 0;
  }
  if (param_1[0x1c] != 0) {
    FUN_00412140();
  }
  free((void *)param_1[0x74]);
  free(param_1);
  return;
}

