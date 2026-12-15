// 功能：功能未能确认；可见对 _mcount、sunxi_mmc_res_start_addr 的调用。
// rea decompile_all
// name: FUN_00105c80
// address: 0x105c80
// body: available
// range: 0x105c80-0x105cc3 inclusive
// range: 0x105cd0-0x105d8b inclusive
// range: 0x105d90-0x105dfb inclusive
// range: 0x105e00-0x105e7b inclusive
// range: 0x105e80-0x105f7b inclusive
// range: 0x105f80-0x105fc7 inclusive
// range: 0x105fd8-0x106007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00105c80(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  long local_8;
  
  _mcount();
  iVar3 = sunxi_mmc_res_start_addr("clocks",&local_8,0);
  if (iVar3 < 0) {
    return (char *)0x0;
  }
  uVar1 = 0xe8000000000707;
  if ((_cpu_hwcaps & 0x10000) != 0) {
    uVar1 = 0xe8000000000f07;
  }
  lVar4 = __ioremap(local_8,0x900,uVar1);
  if (lVar4 == 0) {
    printk(&DAT_0010f068);
    pcVar6 = (char *)0x0;
  }
  else {
    builtin_strncpy(param_3,"Dump ccmu\n",0xb);
    if (local_8 == 0x1c20000) {
      puVar8 = (uint *)(lVar4 + 0x60);
      uVar7 = 0x60;
      builtin_strncpy(param_3 + 10,"Dump ccmu regs:gating\n",0x17);
      pcVar6 = param_3 + 0x20;
      do {
        pcVar5 = pcVar6;
        if ((uVar7 & 0xf) == 0) {
          iVar3 = sprintf(pcVar5,"\n0x%p : ",puVar8);
          pcVar5 = pcVar5 + iVar3;
        }
        uVar2 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        uVar7 = uVar7 + 4;
        puVar8 = puVar8 + 1;
        iVar3 = sprintf(pcVar5,"%08x ",uVar2);
        pcVar6 = pcVar5 + iVar3;
      } while (uVar7 != 0x80);
      puVar8 = (uint *)(lVar4 + 0x80);
      builtin_strncpy(pcVar5 + iVar3,"\nDump ccmu regs:module clk\n",0x1c);
      uVar7 = 0x80;
      pcVar6 = pcVar5 + iVar3 + 0x1b;
      do {
        pcVar5 = pcVar6;
        if ((uVar7 & 0xf) == 0) {
          iVar3 = sprintf(pcVar5,"\n0x%p : ",puVar8);
          pcVar5 = pcVar5 + iVar3;
        }
        uVar2 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        uVar7 = uVar7 + 4;
        puVar8 = puVar8 + 1;
        iVar3 = sprintf(pcVar5,"%08x ",uVar2);
        pcVar6 = pcVar5 + iVar3;
      } while (uVar7 != 0xa0);
      pcVar6 = pcVar5 + iVar3 + 0x16;
      puVar8 = (uint *)(lVar4 + 0x2c0);
      builtin_strncpy(pcVar5 + iVar3,"\nDump ccmu regs:reset\n",0x17);
      uVar7 = 0x2c0;
      do {
        if ((uVar7 & 0xf) == 0) {
          iVar3 = sprintf(pcVar6,"\n0x%p : ",puVar8);
          pcVar6 = pcVar6 + iVar3;
        }
        uVar2 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        uVar7 = uVar7 + 4;
        puVar8 = puVar8 + 1;
        iVar3 = sprintf(pcVar6,"%08x ",uVar2);
        pcVar6 = pcVar6 + iVar3;
      } while (uVar7 != 0x2dc);
    }
    else {
      pcVar5 = param_3 + 0x35;
      puVar8 = (uint *)(lVar4 + 0x20);
      uVar7 = 0x20;
      builtin_strncpy(param_3 + 10,"Dump ccmu regs:pll,gating,reset,module clk\n",0x2c);
      do {
        if ((uVar7 & 0xf) == 0) {
          iVar3 = sprintf(pcVar5,"\n0x%p : ",puVar8);
          pcVar5 = pcVar5 + iVar3;
        }
        uVar2 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        uVar7 = uVar7 + 4;
        puVar8 = puVar8 + 1;
        iVar3 = sprintf(pcVar5,"%08x ",uVar2);
        pcVar5 = pcVar5 + iVar3;
      } while (uVar7 != 0x2c);
      puVar8 = (uint *)(lVar4 + 0x830);
      uVar7 = 0x830;
      pcVar6 = pcVar5 + 1;
      pcVar5[0] = '\n';
      pcVar5[1] = '\0';
      do {
        if ((uVar7 & 0xf) == 0) {
          iVar3 = sprintf(pcVar6,"\n0x%p : ",puVar8);
          pcVar6 = pcVar6 + iVar3;
        }
        uVar2 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        uVar7 = uVar7 + 4;
        puVar8 = puVar8 + 1;
        iVar3 = sprintf(pcVar6,"%08x ",uVar2);
        pcVar6 = pcVar6 + iVar3;
      } while (uVar7 != 0x850);
    }
    pcVar6[0] = '\n';
    pcVar6[1] = '\0';
    pcVar6[1] = '\n';
    pcVar6[2] = '\0';
    __iounmap(lVar4);
    pcVar6 = pcVar6 + (2 - (long)param_3);
  }
  return pcVar6;
}

