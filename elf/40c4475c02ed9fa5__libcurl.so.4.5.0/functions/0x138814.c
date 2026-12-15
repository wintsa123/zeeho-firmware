// 功能：功能未能确认；可见复制字符串、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00138814
// address: 0x138814
// body: available
// range: 0x138814-0x1389cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00138814(void *param_1,ulong param_2,undefined1 param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  ulong __n;
  ulong uVar4;
  long lVar5;
  char acStack_9 [9];
  
  plVar1 = (long *)(param_4 + 0xa8);
  lVar5 = 0;
  do {
    if (*(ulong *)(param_4 + 0xb8) <= *(ulong *)(param_4 + 0xb0)) {
      return lVar5;
    }
    acStack_9[1] = *(byte *)((long)plVar1 + *(ulong *)(param_4 + 0xb0) + 0x18);
    acStack_9[2] = "0123456789ABCDEF"[(byte)acStack_9[1] >> 4];
    acStack_9[3] = "0123456789ABCDEF"[(ulong)(byte)acStack_9[1] & 0xf];
    cVar2 = (&DAT_0014da62)[(int)(uint)(byte)acStack_9[1]];
    if (cVar2 == '\x02') {
      iVar3 = FUN_00138524(plVar1,param_3,1);
      if (iVar3 == -1) {
        return lVar5;
      }
      if (iVar3 != 0) goto LAB_001388e4;
LAB_001388c0:
      __n = 1;
LAB_001389c8:
      uVar4 = __n;
    }
    else {
      if (cVar2 == '\x03') {
        iVar3 = FUN_00138524(plVar1,param_3,0);
        if (iVar3 == -1) {
          return lVar5;
        }
        if (iVar3 == 1) {
          __n = 2;
          acStack_9[2] = '\n';
          goto LAB_001389c8;
        }
      }
      else if (cVar2 == '\x01') goto LAB_001388c0;
LAB_001388e4:
      uVar4 = 1;
      acStack_9[1] = 0x3d;
      __n = 3;
    }
    if (acStack_9[__n] != '\n') {
      if (__n + *plVar1 < 0x4d) {
        if (__n + *plVar1 == 0x4c) {
          iVar3 = FUN_00138524(plVar1,param_3,uVar4);
          if (iVar3 == -1) {
            return lVar5;
          }
          if (iVar3 == 0) goto LAB_00138934;
        }
      }
      else {
LAB_00138934:
        uVar4 = 0;
        __n = 3;
        strcpy(acStack_9 + 1,"=\r\n");
      }
    }
    if (param_2 < __n) {
      return lVar5;
    }
    memcpy(param_1,acStack_9 + 1,__n);
    lVar5 = lVar5 + __n;
    param_1 = (void *)((long)param_1 + __n);
    param_2 = param_2 - __n;
    *plVar1 = *plVar1 + __n;
    if (acStack_9[__n] == '\n') {
      *plVar1 = 0;
    }
    *(ulong *)(param_4 + 0xb0) = *(long *)(param_4 + 0xb0) + uVar4;
  } while( true );
}

