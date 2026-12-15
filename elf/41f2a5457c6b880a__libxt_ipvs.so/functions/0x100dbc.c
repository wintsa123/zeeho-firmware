// 功能：功能未能确认；可见对 xtables_option_parse、strcasecmp 的调用。
// rea decompile_all
// name: FUN_00100dbc
// address: 0x100dbc
// body: available
// range: 0x100dbc-0x100f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d0cf6ea8cdffe85cd39e1b8299f010128f01dc8ea66ac17af6e3bdb26bdc5191
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100dbc(undefined8 *param_1)

{
  undefined8 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *__s1;
  
  puVar6 = (undefined8 *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 1:
    *(undefined1 *)((long)puVar6 + 0x22) = *(undefined1 *)(param_1 + 5);
    break;
  case 2:
    uVar1 = param_1[6];
    *puVar6 = param_1[5];
    puVar6[1] = uVar1;
    uVar1 = param_1[8];
    puVar6[2] = param_1[7];
    puVar6[3] = uVar1;
    break;
  case 4:
    __s1 = (char *)*param_1;
    iVar4 = strcasecmp(__s1,"ORIGINAL");
    if (iVar4 == 0) {
      *(byte *)((long)puVar6 + 0x27) = *(byte *)((long)puVar6 + 0x27) | 0x10;
      bVar2 = *(byte *)((long)puVar6 + 0x26) & 0xef;
    }
    else {
      iVar4 = strcasecmp(__s1,"REPLY");
      if (iVar4 != 0) {
        pcVar5 = "--vdir";
LAB_00100ed0:
        xtables_param_act(7,&DAT_001015e0,pcVar5,__s1);
        break;
      }
      *(byte *)((long)puVar6 + 0x27) = *(byte *)((long)puVar6 + 0x27) | 0x10;
      bVar2 = *(byte *)((long)puVar6 + 0x26) | 0x10;
    }
    *(byte *)((long)puVar6 + 0x26) = bVar2;
    break;
  case 5:
    __s1 = (char *)*param_1;
    iVar4 = strcasecmp(__s1,"GATE");
    if (iVar4 == 0) {
      uVar3 = 3;
    }
    else {
      iVar4 = strcasecmp(__s1,"IPIP");
      if (iVar4 != 0) {
        iVar4 = strcasecmp(__s1,"MASQ");
        if (iVar4 == 0) {
          *(undefined1 *)((long)puVar6 + 0x23) = 0;
          break;
        }
        pcVar5 = "--vmethod";
        goto LAB_00100ed0;
      }
      uVar3 = 2;
    }
    *(undefined1 *)((long)puVar6 + 0x23) = uVar3;
  }
  bVar2 = (byte)(1 << (ulong)(*(uint *)(param_1[2] + 0xc) & 0x1f));
  *(byte *)((long)puVar6 + 0x27) = bVar2 | *(byte *)((long)puVar6 + 0x27);
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(byte *)((long)puVar6 + 0x26) = bVar2 | *(byte *)((long)puVar6 + 0x26);
  }
  return;
}

