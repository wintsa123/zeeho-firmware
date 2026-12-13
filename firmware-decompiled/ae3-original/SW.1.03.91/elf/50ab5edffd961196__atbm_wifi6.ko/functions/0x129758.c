// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00129758
// address: 0x129758
// body: available
// range: 0x129758-0x1298eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129758(long param_1,undefined8 param_2,long param_3,char *param_4)

{
  char *param2;
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  ushort *puVar4;
  long lVar5;
  char local_50 [8];
  undefined8 uStack_48;
  undefined8 local_40;
  char acStack_38 [8];
  undefined8 local_30;
  char acStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  char local_10 [8];
  char acStack_8 [8];
  
  _mcount();
  local_50[0] = 'v';
  local_50[1] = 'o';
  local_50[2] = 'i';
  local_50[3] = 'c';
  local_50[4] = 'e';
  local_50[5] = '_';
  local_50[6] = 't';
  local_50[7] = 'r';
  uStack_48 = 0x6369666661;
  local_40 = 0x6564697600000000;
  acStack_38[0] = 'o';
  acStack_38[1] = '_';
  acStack_38[2] = 't';
  acStack_38[3] = 'r';
  acStack_38[4] = 'a';
  acStack_38[5] = 'f';
  acStack_38[6] = 'f';
  acStack_38[7] = 'i';
  local_30 = 99;
  acStack_28[0] = 'b';
  acStack_28[1] = 'e';
  acStack_28[2] = 's';
  acStack_28[3] = 't';
  acStack_28[4] = '_';
  acStack_28[5] = 'e';
  acStack_28[6] = 'f';
  acStack_28[7] = 'f';
  local_20 = 0x74726f;
  uStack_18 = 0x6b63616200000000;
  local_10[0] = 'g';
  local_10[1] = 'r';
  local_10[2] = 'o';
  local_10[3] = 'u';
  local_10[4] = 'n';
  local_10[5] = 'd';
  local_10[6] = '_';
  local_10[7] = 't';
  acStack_8[0] = 'r';
  acStack_8[1] = 'a';
  acStack_8[2] = 'f';
  acStack_8[3] = 'i';
  acStack_8[4] = 'c';
  acStack_8[5] = '\0';
  acStack_8[6] = '\0';
  acStack_8[7] = '\0';
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002b8d28,atbm_log);
    uVar3 = 0xffffff9c;
  }
  else {
    puVar4 = (ushort *)(param_1 + 0x1674);
    lVar5 = 0;
    iVar1 = 0;
    do {
      param2 = local_50 + lVar5;
      lVar5 = lVar5 + 0x14;
      printk(&DAT_002b8d40,atbm_log,param2);
      printk(&DAT_002b8d50,atbm_log,(char)puVar4[2]);
      printk(&DAT_002b8d68,atbm_log,puVar4[1]);
      printk(&DAT_002b8d80,atbm_log,*puVar4);
      printk(&DAT_002b8d98,atbm_log,puVar4[3]);
      if (param_4 != (char *)0x0) {
        sprintf(param_4 + iVar1,"\n[%s]\naifs:%d\ncwMax:%d\ncwMin:%d\ntxOpLimit:%d\n",param2,
                (uint)(byte)puVar4[2],(uint)puVar4[1],(uint)*puVar4,(uint)puVar4[3]);
        sVar2 = strlen(param_4);
        iVar1 = (int)sVar2;
      }
      puVar4 = puVar4 + 8;
    } while (lVar5 != 0x50);
    if (param_4 == (char *)0x0) {
      return 0;
    }
    sVar2 = strlen(param_4);
    uVar3 = 0;
    *(short *)(param_3 + 8) = (short)sVar2;
  }
  return uVar3;
}

