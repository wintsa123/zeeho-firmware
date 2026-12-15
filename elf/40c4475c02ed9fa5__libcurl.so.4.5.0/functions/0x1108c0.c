// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001108c0
// address: 0x1108c0
// body: available
// range: 0x1108c0-0x110aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001108c0(long *param_1,long *param_2,long *param_3,long param_4,int param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  void *__src;
  ulong local_10;
  long *local_8;
  
  local_8 = (long *)*param_1;
  __src = (void *)*local_8;
  uVar8 = local_8[2];
  lVar4 = *param_2;
  uVar2 = *(undefined4 *)((long)param_2 + (long)param_5 * 4 + 600);
  lVar5 = *(long *)(lVar4 + 0x1e8);
  sVar6 = uVar8;
  if ((((*(uint *)(param_2[0x78] + 0x84) & 1) != 0) || ((int)param_2[0x2f] == 2)) &&
     ((int)param_2[0x46] != 0x14)) {
    iVar3 = FUN_001205b0(lVar4);
    if (iVar3 != 0) goto LAB_0011093c;
    if (0x4000 < uVar8) {
      sVar6 = 0x4000;
    }
    memcpy(*(void **)(lVar4 + 0x1118),__src,sVar6);
    __src = *(void **)(lVar4 + 0x1118);
  }
  iVar3 = FUN_00113978(param_2,uVar2,__src,sVar6,&local_10);
  if (iVar3 == 0) {
    uVar1 = uVar8 - param_4;
    if (local_10 < uVar8 - param_4) {
      uVar1 = local_10;
    }
    lVar7 = local_10 - uVar1;
    if (((*(byte *)(lVar4 + 0xf23) >> 2 & 1) != 0) &&
       (FUN_00113b88(lVar4,2,__src,uVar1), lVar7 != 0)) {
      FUN_00113b88(lVar4,4,(long)__src + uVar1,lVar7);
    }
    *param_3 = *param_3 + local_10;
    if (lVar5 == 0) {
      if (local_10 != uVar8) {
        return 0x37;
      }
      FUN_00136fd4(param_2);
    }
    else {
      *(long *)(lVar4 + 0x108) = lVar7 + *(long *)(lVar4 + 0x108);
      FUN_0010c4d8(lVar4);
      if (local_10 != uVar8) {
        lVar7 = *local_8;
        *(undefined8 *)(lVar5 + 0x1e8) = *(undefined8 *)(lVar4 + 0x1518);
        *(undefined8 *)(lVar5 + 0x1f0) = *(undefined8 *)(lVar4 + 0x1520);
        *(undefined8 *)(lVar5 + 0x1f8) = *(undefined8 *)(lVar5 + 0x10);
        *(undefined8 *)(lVar5 + 0x200) = *(undefined8 *)(lVar5 + 8);
        *(long **)(lVar4 + 0x1520) = param_2;
        *(code **)(lVar4 + 0x1518) = FUN_0010f988;
        *(ulong *)(lVar5 + 8) = uVar8 - local_10;
        *(ulong *)(lVar5 + 0x10) = lVar7 + local_10;
        *(undefined4 *)(lVar5 + 0x208) = 1;
        *(long **)(lVar5 + 0x210) = local_8;
        return 0;
      }
      *(undefined4 *)(lVar5 + 0x208) = 2;
    }
  }
LAB_0011093c:
  FUN_0011078c(&local_8);
  return iVar3;
}

