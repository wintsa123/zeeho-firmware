// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00102814
// address: 0x102814
// body: available
// range: 0x102814-0x102d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102814(undefined8 param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  ushort uVar3;
  undefined *puVar4;
  
  if ((*(ushort *)(param_2 + 0xb2) >> 0xc & 1) == 0) {
    puVar4 = &DAT_00103e9b;
  }
  else {
    pcVar1 = "reply";
    if ((*(ushort *)(param_2 + 0xb4) & 0x1000) == 0) {
      pcVar1 = "original";
    }
    xt_xlate_add(param_1,"ct direction %s",pcVar1);
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 1 & 1) != 0) {
    pcVar1 = "reply";
    if ((*(ushort *)(param_2 + 0xb4) & 0x1000) == 0) {
      pcVar1 = "original";
    }
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 2) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct %s protocol %s%u",puVar4,pcVar1,puVar2,
                 *(undefined2 *)(param_2 + 0xa8));
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 1) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct state %s",puVar4,puVar2);
    FUN_001019fc(param_1,*(undefined2 *)(param_2 + 0xb6));
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 6 & 1) != 0) {
    if (*(short *)(param_2 + 0xb8) == 1) {
      return 0;
    }
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x40) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct status %s",puVar4,puVar2);
    uVar3 = *(ushort *)(param_2 + 0xb8);
    if ((uVar3 & 1) == 0) {
      puVar4 = &DAT_00103e9b;
    }
    else {
      xt_xlate_add(param_1,&DAT_00104588,&DAT_00103e9b,"expected");
      puVar4 = &DAT_00103e6c;
    }
    if ((uVar3 >> 1 & 1) != 0) {
      xt_xlate_add(param_1,&DAT_00104588,puVar4,"seen-reply");
      puVar4 = &DAT_00103e6c;
    }
    if ((uVar3 >> 2 & 1) != 0) {
      xt_xlate_add(param_1,&DAT_00104588,puVar4,"assured");
      puVar4 = &DAT_00103e6c;
    }
    if ((uVar3 >> 3 & 1) != 0) {
      xt_xlate_add(param_1,&DAT_00104588,puVar4,"confirmed");
    }
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 7 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x80) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct expiration %s",puVar4,puVar2);
    if (*(int *)(param_2 + 0xa4) == *(int *)(param_2 + 0xa0)) {
      xt_xlate_add(param_1,"%u",*(int *)(param_2 + 0xa4));
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 2 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 4) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct original saddr %s",puVar4,puVar2);
    FUN_00102790(param_1,param_2 + 0x20,param_2 + 0x30,param_3);
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 3 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 8) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct original daddr %s",puVar4,puVar2);
    FUN_00102790(param_1,param_2 + 0x40,param_2 + 0x50,param_3);
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 4 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x10) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct reply saddr %s",puVar4,puVar2);
    FUN_00102790(param_1,param_2 + 0x60,param_2 + 0x70,param_3);
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 5 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x20) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct reply daddr %s",puVar4,puVar2);
    FUN_00102790(param_1,param_2 + 0x80,param_2 + 0x90,param_3);
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 8 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x100) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct original proto-src %s",puVar4,puVar2);
    if (*(short *)(param_2 + 0xaa) == *(short *)(param_2 + 0xba)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 9 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x200) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct original proto-dst %s",puVar4,puVar2);
    if (*(short *)(param_2 + 0xac) == *(short *)(param_2 + 0xbc)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 10 & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x400) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct reply proto-src %s",puVar4,puVar2);
    if (*(short *)(param_2 + 0xae) == *(short *)(param_2 + 0xbe)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    puVar4 = &DAT_00103e9a;
  }
  if ((*(ushort *)(param_2 + 0xb2) >> 0xb & 1) != 0) {
    puVar2 = &DAT_00103e98;
    if ((*(ushort *)(param_2 + 0xb4) & 0x800) == 0) {
      puVar2 = &DAT_00103e9b;
    }
    xt_xlate_add(param_1,"%sct reply proto-dst %s",puVar4,puVar2);
    if (*(short *)(param_2 + 0xb0) == *(short *)(param_2 + 0xc0)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
  }
  return 1;
}

