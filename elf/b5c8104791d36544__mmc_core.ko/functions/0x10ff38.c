// 功能：功能未能确认；可见对 _mcount、mmc_io_rw_direct 的调用。
// rea decompile_all
// name: FUN_0010ff38
// address: 0x10ff38
// body: available
// range: 0x10ff38-0x110013 inclusive
// range: 0x110018-0x1100e3 inclusive
// range: 0x1100e8-0x110143 inclusive
// range: 0x110148-0x11017b inclusive
// range: 0x110180-0x1101d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010ff38(long *param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  char local_2;
  byte local_1;
  
  iVar9 = 9;
  uVar3 = 0;
  uVar4 = 0;
  _mcount();
  do {
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (uint)*(byte *)(param_2 + 0x2c0) << 8;
    }
    uVar6 = mmc_io_rw_direct(param_1,0,0,iVar5 + iVar9,0,&local_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    iVar9 = iVar9 + 1;
    uVar1 = uVar3 & 0x1f;
    uVar3 = uVar3 + 8;
    uVar4 = uVar4 | (uint)local_1 << (ulong)uVar1;
  } while (uVar3 != 0x18);
  if (param_2 == 0) {
    plVar10 = param_1 + 0x98;
    lVar7 = param_1[0x98];
  }
  else {
    lVar7 = *(long *)(param_2 + 0x2f8);
    plVar10 = (long *)(param_2 + 0x2f8);
  }
  if (lVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x110198);
    (*pcVar2)();
  }
  while( true ) {
    while( true ) {
      uVar3 = mmc_io_rw_direct(param_1,0,0,uVar4,0,&local_2);
      uVar6 = (ulong)uVar3;
      if ((uVar3 != 0) || (local_2 == -1)) goto LAB_001100b8;
      if (local_2 != '\0') break;
      uVar4 = uVar4 + 1;
    }
    uVar3 = mmc_io_rw_direct(param_1,0,0,uVar4 + 1,0,&local_1);
    if (uVar3 != 0) break;
    if (local_1 == 0xff) goto LAB_001100b8;
    plVar8 = (long *)__kmalloc((ulong)local_1 + 0x10,0x24000c0);
    if (plVar8 == (long *)0x0) {
      return 0xfffffff4;
    }
    iVar9 = uVar4 + 2;
    uVar3 = 0;
    if (local_1 != 0) {
      do {
        uVar4 = mmc_io_rw_direct(param_1,0,0,uVar3 + iVar9,0,(long)plVar8 + (ulong)uVar3 + 10);
        uVar6 = (ulong)uVar4;
        if (uVar4 != 0) {
          kfree(plVar8);
          goto LAB_001100b8;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_1);
    }
    uVar3 = FUN_0010fd78(param_1,param_2,&DAT_00117bb8,&DAT_001147a8,5,local_2,(long)plVar8 + 10);
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0xffffffac || uVar3 == 0xfffffffe) {
      *(char *)(plVar8 + 1) = local_2;
      *(byte *)((long)plVar8 + 9) = local_1;
      *plVar8 = 0;
      *plVar10 = (long)plVar8;
      plVar10 = plVar8;
      if (uVar3 == 0xfffffffe) {
        iVar5 = ___ratelimit(&DAT_0011a3f0,"sdio_read_cis");
        if (iVar5 != 0) {
          lVar7 = *(long *)(*param_1 + 0x58);
          if (lVar7 == 0) {
            lVar7 = *(long *)(*param_1 + 0x18);
          }
          printk(&DAT_00117b80,lVar7,local_2,local_1);
        }
        uVar4 = (uint)local_1 + iVar9;
      }
      else {
        uVar4 = (uint)local_1 + iVar9;
      }
    }
    else {
      kfree(plVar8);
      if (uVar3 != 0) goto LAB_001100b8;
      uVar4 = (uint)local_1 + iVar9;
    }
  }
  uVar6 = (ulong)uVar3;
LAB_001100b8:
  if (param_2 != 0) {
    *plVar10 = param_1[0x98];
  }
  return uVar6;
}

