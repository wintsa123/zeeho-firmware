// 功能：功能未能确认；可见对 time、memcmp 的调用。
// rea decompile_all
// name: FUN_0042ce24
// address: 0x42ce24
// body: available
// range: 0x42ce24-0x42cf6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042ce24(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  time_t tVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [6];
  undefined1 auStack_1a [26];
  
  uVar5 = FUN_00408ce4(param_1,0);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  lVar6 = FUN_00409a04(uVar5,&local_30,8);
  if (lVar6 == 8) {
    uVar8 = (local_30 & 0xff00ff00ff00ff00) >> 8 | (local_30 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    local_30 = uVar8 >> 0x20 | uVar8 << 0x20;
    tVar7 = time((time_t *)0x0);
    uVar8 = tVar7 - local_30;
    if (uVar8 < 0xa8c1) {
LAB_0042ce94:
      do {
        lVar6 = FUN_00409a04(uVar5 & 0xffffffff,&local_28,0x24);
        uVar4 = local_24;
        plVar9 = DAT_004be0d8;
        if (lVar6 != 0x24) break;
        uVar1 = (local_24 & 0xff00ff00) >> 8 | (local_24 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
        if (((uint)DAT_004be088 <= uVar1) && (uVar1 <= DAT_004be088._4_4_)) {
          uVar1 = (local_28 & 0xff00ff00) >> 8 | (local_28 & 0xff00ff) << 8;
          iVar2 = (uVar1 >> 0x10 | uVar1 << 0x10) - (int)uVar8;
          plVar10 = DAT_004be0d8;
          if (iVar2 < 0) {
            iVar2 = 0;
          }
          for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
            iVar3 = memcmp((void *)((long)plVar10 + 0xc),auStack_20,6);
            if (iVar3 == 0) {
              if (*(int *)(plVar10 + 1) != 0) goto LAB_0042ce94;
              break;
            }
          }
          do {
            if (plVar9 == (long *)0x0) goto code_r0x0042cf08;
            if (uVar4 == *(uint *)(plVar9 + 1)) break;
            plVar9 = (long *)*plVar9;
          } while( true );
        }
      } while( true );
    }
  }
LAB_0042cf34:
  uVar4 = close((int)uVar5);
  return (ulong)uVar4;
code_r0x0042cf08:
  lVar6 = FUN_0042cc78(auStack_20,uVar4,iVar2,auStack_1a,0x14);
  if (lVar6 == 0) goto code_r0x0042cf24;
  goto LAB_0042ce94;
code_r0x0042cf24:
  FUN_00408420("too many leases while loading %s",param_1);
  goto LAB_0042cf34;
}

