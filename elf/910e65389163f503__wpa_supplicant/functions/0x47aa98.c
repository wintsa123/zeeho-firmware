// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0047aa98
// address: 0x47aa98
// body: available
// range: 0x47aa98-0x47acd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047aa98(long param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  undefined8 *__src;
  ulong __size;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  local_28 = 0x780000003c;
  local_20 = 0xffffffff000000f0;
  local_38 = 0x140000000a;
  local_8 = 0xffffffff;
  local_30 = 0xffffffff;
  local_18 = 0x140000000a;
  uStack_10 = 0x6e00000037;
  __src = *(undefined8 **)(*(long *)(param_1 + 0x18) + 0x50);
  if (__src == (undefined8 *)0x0) {
    switch(*param_2) {
    case 0:
      __src = &local_38;
      break;
    case 1:
      __src = &local_18;
      break;
    case 2:
      __src = &local_28;
      break;
    case 3:
      goto LAB_0047abb8;
    default:
      goto LAB_0047abb8;
    }
  }
  lVar4 = 0;
  do {
    uVar1 = (uint)lVar4;
    lVar4 = lVar4 + 1;
  } while (-1 < *(int *)((long)__src + lVar4 * 4 + -4));
  if (uVar1 != 0) {
    uVar1 = uVar1 + 1;
  }
  free(*(void **)(param_1 + 0x8a8));
  __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  __dest = malloc(__size);
  *(void **)(param_1 + 0x8a8) = __dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,__src,__size);
  }
  free(*(void **)(param_1 + 0x8a0));
  iVar6 = param_2[4];
  *(undefined4 *)(param_1 + 0x898) = 0;
  if ((ulong)(long)iVar6 >> 0x3d == 0) {
    lVar4 = FUN_0041b438((long)iVar6 << 3);
    *(long *)(param_1 + 0x8a0) = lVar4;
    if (lVar4 != 0) {
      iVar6 = 0;
      for (lVar4 = 0; (int)lVar4 < (int)param_2[4]; lVar4 = lVar4 + 1) {
        lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x48);
        if ((lVar3 == 0) ||
           (iVar2 = FUN_00465298(lVar3,*(undefined4 *)(*(long *)(param_2 + 6) + lVar4 * 4)),
           iVar2 != 0)) {
          lVar7 = *(long *)(param_1 + 0x8a0);
          lVar5 = (long)*(int *)(param_1 + 0x898) * 8;
          lVar3 = lVar7 + lVar5;
          *(undefined4 *)(lVar7 + lVar5) = *(undefined4 *)(*(long *)(param_2 + 6) + lVar4 * 4);
          iVar2 = FUN_00465298(__src);
          if (iVar2 != 0) {
            iVar6 = iVar6 + 1;
            *(uint *)(lVar3 + 4) = *(uint *)(lVar3 + 4) | 1;
          }
          FUN_004161dc(2,"RATE[%d] rate=%d flags=0x%x",*(undefined4 *)(param_1 + 0x898),
                       *(undefined4 *)(lVar7 + lVar5),*(undefined4 *)(lVar3 + 4));
          *(int *)(param_1 + 0x898) = *(int *)(param_1 + 0x898) + 1;
        }
      }
      if ((*(int *)(param_1 + 0x898) == 0) || (iVar6 == 0)) {
        if ((*(int *)(*(long *)(param_1 + 0x18) + 300) == 0) ||
           (*(int *)(*(long *)(param_1 + 0x18) + 0x138) == 0)) {
          FUN_004161dc(5,"No rates remaining in supported/basic rate sets (%d,%d).",
                       *(int *)(param_1 + 0x898),iVar6);
          return 0xffffffff;
        }
        return 0;
      }
LAB_0047abb8:
      return 0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x8a0) = 0;
  }
  FUN_004161dc(5,"Failed to allocate memory for rate table.");
LAB_0047abb8:
  return 0xffffffff;
}

