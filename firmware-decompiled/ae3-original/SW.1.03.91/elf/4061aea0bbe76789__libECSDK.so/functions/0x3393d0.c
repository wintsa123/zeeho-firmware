// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003393d0
// address: 0x3393d0
// body: available
// range: 0x3393d0-0x3395bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003393d0(undefined8 *param_1,long *param_2,long *param_3,long param_4,int param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  void *__src;
  long lVar9;
  long lVar10;
  ulong local_8;
  
  plVar6 = (long *)*param_1;
  lVar7 = *param_2;
  __src = (void *)*plVar6;
  uVar2 = *(undefined4 *)((long)param_2 + (long)param_5 * 4 + 0x270);
  uVar8 = plVar6[2];
  lVar9 = *(long *)(lVar7 + 0x1d0);
  sVar4 = uVar8;
  if ((((*(uint *)(param_2[0x76] + 0x84) & 1) != 0) || ((int)param_2[0x2f] == 2)) &&
     ((int)param_2[0x47] != 0x14)) {
    iVar3 = FUN_00342910(lVar7,param_2,param_3,uVar8);
    if (iVar3 != 0) goto LAB_0033944c;
    if (0x4000 < uVar8) {
      sVar4 = 0x4000;
    }
    memcpy(*(void **)(lVar7 + 0x10e0),__src,sVar4);
    __src = *(void **)(lVar7 + 0x10e0);
  }
  iVar3 = FUN_0033ca40(param_2,uVar2,__src,sVar4,&local_8);
  if (iVar3 == 0) {
    uVar1 = uVar8 - param_4;
    if (local_8 < uVar8 - param_4) {
      uVar1 = local_8;
    }
    lVar10 = local_8 - uVar1;
    if (((*(byte *)(lVar7 + 0xeeb) >> 1 & 1) != 0) &&
       (FUN_0033cbc0(lVar7,2,__src,uVar1), lVar10 != 0)) {
      FUN_0033cbc0(lVar7,4,(long)__src + uVar1,lVar10);
    }
    *param_3 = *param_3 + local_8;
    if (lVar9 == 0) {
      if (local_8 != uVar8) {
        return 0x37;
      }
    }
    else {
      *(long *)(lVar7 + 0xf0) = lVar10 + *(long *)(lVar7 + 0xf0);
      FUN_00334568(lVar7);
      if (local_8 != uVar8) {
        uVar5 = *(undefined8 *)(lVar7 + 0x1540);
        lVar10 = *plVar6;
        *(undefined8 *)(lVar9 + 0x1e8) = *(undefined8 *)(lVar7 + 0x1538);
        *(undefined8 *)(lVar9 + 0x1f0) = uVar5;
        *(undefined8 *)(lVar9 + 0x1f8) = *(undefined8 *)(lVar9 + 0x10);
        *(undefined8 *)(lVar9 + 0x200) = *(undefined8 *)(lVar9 + 8);
        *(long **)(lVar7 + 0x1540) = param_2;
        *(code **)(lVar7 + 0x1538) = FUN_00338268;
        *(ulong *)(lVar9 + 8) = uVar8 - local_8;
        *(ulong *)(lVar9 + 0x10) = lVar10 + local_8;
        *(undefined4 *)(lVar9 + 0x208) = 1;
        *(long **)(lVar9 + 0x210) = plVar6;
        return 0;
      }
      *(undefined4 *)(lVar9 + 0x208) = 2;
    }
  }
LAB_0033944c:
  (*(code *)PTR_free_004f1838)(*plVar6);
  (*(code *)PTR_free_004f1838)(plVar6);
  return iVar3;
}

