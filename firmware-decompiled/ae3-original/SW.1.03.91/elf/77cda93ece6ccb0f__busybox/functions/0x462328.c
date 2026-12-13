// 功能：功能未能确认；可见使用内存屏障、发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00462328
// address: 0x462328
// body: available
// range: 0x462328-0x4625d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00462328(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_2090 [8192];
  byte abStack_90 [16];
  byte *local_18;
  byte *local_10;
  byte *local_8;
  
  lVar3 = FUN_0043c3e8(0);
  DataMemoryBarrier(2,3);
  if ((lVar3 == DAT_00527f90) && (-1 < DAT_00526cec)) {
    return DAT_00526cec;
  }
  local_18 = abStack_90;
  local_10 = abStack_90;
  uVar4 = FUN_0045ea68("/sys/devices/system/cpu/online",0x80000);
  if ((int)uVar4 != -1) {
    pbVar5 = (byte *)FUN_00462078(uVar4,auStack_2090,&local_18,&local_10,abStack_90);
    if (pbVar5 != (byte *)0x0) {
      lVar6 = tpidr_el0;
      iVar7 = 0;
      while (iVar1 = FUN_0041bab8(pbVar5,&local_8,10), pbVar5 != local_8) {
        if (*local_8 == 0x2d) {
          pbVar5 = local_8 + 1;
          iVar2 = FUN_0041bab8(pbVar5,&local_8,10);
          if (pbVar5 == local_8) break;
          iVar2 = iVar2 - iVar1;
        }
        else {
          iVar2 = 0;
        }
        iVar7 = iVar7 + 1 + iVar2;
        if (local_10 <= local_8) {
LAB_00462428:
          CallSupervisor(0);
          if (iVar7 < 1) goto LAB_00462488;
          goto LAB_0046243c;
        }
        pbVar5 = local_8;
        while ((*(ushort *)(*(long *)((undefined *)0x60 + lVar6) + (ulong)*pbVar5 * 2) >> 0xd & 1)
               != 0) {
          pbVar5 = pbVar5 + 1;
          if (pbVar5 == local_10) goto LAB_00462428;
        }
      }
    }
    CallSupervisor(0);
  }
LAB_00462488:
  local_18 = abStack_90;
  local_10 = abStack_90;
  iVar1 = FUN_0045ea68("/proc/stat",0x80000);
  if (iVar1 == -1) {
    iVar1 = FUN_0045ea68("/proc/cpuinfo",0x80000);
    if (iVar1 == -1) {
      iVar7 = 1;
      goto LAB_0046243c;
    }
    iVar7 = 0;
    while (lVar6 = FUN_00462078(iVar1,auStack_2090,&local_18,&local_10,abStack_90), lVar6 != 0) {
      iVar2 = FUN_0040141c(lVar6,"processor",9);
      if (iVar2 == 0) {
        iVar7 = iVar7 + 1;
      }
    }
  }
  else {
    iVar7 = 0;
    while ((lVar6 = FUN_00462078(iVar1,auStack_2090,&local_18,&local_10,abStack_90), lVar6 != 0 &&
           (iVar2 = FUN_0040141c(lVar6,&DAT_004f5a00,3), iVar2 == 0))) {
      if (*(byte *)(lVar6 + 3) - 0x30 < 10) {
        iVar7 = iVar7 + 1;
      }
    }
  }
  CallSupervisor(0);
LAB_0046243c:
  DAT_00526cec = iVar7;
  DataMemoryBarrier(2,3);
  DAT_00527f90 = lVar3;
  return iVar7;
}

