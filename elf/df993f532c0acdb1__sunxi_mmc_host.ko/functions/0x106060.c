// 功能：功能未能确认；可见对 _mcount、sunxi_mmc_res_start_addr 的调用。
// rea decompile_all
// name: FUN_00106060
// address: 0x106060
// body: available
// range: 0x106060-0x1060a3 inclusive
// range: 0x1060b0-0x1060eb inclusive
// range: 0x1060f0-0x10615b inclusive
// range: 0x106160-0x10620f inclusive
// range: 0x10621c-0x10624b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00106060(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  char *param0;
  undefined8 local_8;
  
  _mcount();
  iVar3 = sunxi_mmc_res_start_addr(&DAT_0010f118,&local_8,0);
  if (iVar3 < 0) {
    return (char *)0x0;
  }
  uVar1 = 0xe8000000000707;
  if ((_cpu_hwcaps & 0x10000) != 0) {
    uVar1 = 0xe8000000000f07;
  }
  puVar4 = (uint *)__ioremap(local_8,0x900,uVar1);
  if (puVar4 == (uint *)0x0) {
    printk(&DAT_0010f120);
    pcVar5 = (char *)0x0;
  }
  else {
    uVar6 = 0;
    builtin_strncpy(param_3,"Dump gpio regs:\n",0x11);
    puVar7 = puVar4;
    pcVar5 = param_3 + 0x10;
    do {
      param0 = pcVar5;
      if ((uVar6 & 0xf) == 0) {
        iVar3 = sprintf(param0,"\n0x%p : ",puVar7);
        param0 = param0 + iVar3;
      }
      uVar2 = *puVar7;
      DataSynchronizationBarrier(3,1,0);
      uVar6 = uVar6 + 4;
      puVar7 = puVar7 + 1;
      iVar3 = sprintf(param0,"%08x ",uVar2);
      pcVar5 = param0 + iVar3;
    } while (uVar6 != 0x120);
    pcVar5 = param0 + iVar3 + 0x16;
    puVar7 = puVar4 + 0x80;
    uVar6 = 0x200;
    builtin_strncpy(param0 + iVar3,"\nDump gpio irqc regs:\n",0x17);
    do {
      if ((uVar6 & 0xf) == 0) {
        iVar3 = sprintf(pcVar5,"\n0x%p : ",puVar7);
        pcVar5 = pcVar5 + iVar3;
      }
      uVar2 = *puVar7;
      DataSynchronizationBarrier(3,1,0);
      uVar6 = uVar6 + 4;
      puVar7 = puVar7 + 1;
      iVar3 = sprintf(pcVar5,"%08x ",uVar2);
      pcVar5 = pcVar5 + iVar3;
    } while (uVar6 != 0x380);
    pcVar5[0] = '\n';
    pcVar5[1] = '\0';
    __iounmap(puVar4);
    pcVar5 = pcVar5 + (1 - (long)param_3);
  }
  return pcVar5;
}

