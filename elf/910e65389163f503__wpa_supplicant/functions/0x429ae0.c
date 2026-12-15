// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00429ae0
// address: 0x429ae0
// body: available
// range: 0x429ae0-0x429dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00429ae0(long *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
            undefined8 param_6,undefined2 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long lVar5;
  undefined4 *puVar6;
  void *__dest;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  size_t __size;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0x9850000096c;
  local_8 = 0xec400000099e;
  if (*(int *)(*param_1 + 0x110) != 0) {
    return 0xffffffff;
  }
  if (*(long *)(*param_1 + 0xb8) == 0) {
    return 0xffffffff;
  }
  if (param_1[0x1ae] != 0) {
    FUN_0041654c(param_1,3,"P2P: Reject scan trigger since one is already pending");
    return 0xffffffff;
  }
  puVar3 = (undefined8 *)FUN_0041b438(0x178);
  if (puVar3 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  puVar3[0x20] = 1;
  pcVar4 = malloc(7);
  if (pcVar4 != (char *)0x0) {
    builtin_strncpy(pcVar4,"DIRECT-",7);
    lVar8 = param_1[0x82];
    *puVar3 = pcVar4;
    puVar3[1] = 7;
    *(undefined4 *)(lVar8 + 0x118) = 1;
    lVar8 = FUN_0044fd08(param_7,lVar8 + 0x50,lVar8 + 0x18,1,param_4,param_5);
    if (lVar8 != 0) {
      if (param_2 == 2) {
        puVar6 = (undefined4 *)FUN_0041b438(8);
        puVar3[0x23] = puVar6;
        if (puVar6 == (undefined4 *)0x0) goto LAB_00429c64;
        *puVar6 = param_3;
        puVar6[1] = 0;
      }
      else if (param_2 == 3) {
        lVar5 = FUN_0041b438(0x18);
        puVar3[0x23] = lVar5;
        if (lVar5 == 0) goto LAB_00429c64;
        lVar5 = 0;
        uVar10 = 0;
        do {
          uVar2 = *(undefined4 *)((long)&local_10 + lVar5 * 4);
          iVar1 = FUN_00429aa8(*param_1,uVar2);
          if (iVar1 != 0) {
            *(undefined4 *)(puVar3[0x23] + uVar10 * 4) = uVar2;
            uVar10 = (ulong)((int)uVar10 + 1);
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 4);
        iVar1 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),param_3);
        lVar5 = puVar3[0x23];
        if (iVar1 != 0) {
          *(undefined4 *)(lVar5 + uVar10 * 4) = param_3;
          uVar10 = (ulong)((int)uVar10 + 1);
        }
        *(undefined4 *)(lVar5 + uVar10 * 4) = 0;
      }
      else if (param_2 == 0) {
        lVar5 = FUN_0041b438(0x14);
        puVar3[0x23] = lVar5;
        if (lVar5 == 0) goto LAB_00429c64;
        lVar5 = 0;
        uVar9 = 0;
        do {
          uVar2 = *(undefined4 *)((long)&local_10 + lVar5 * 4);
          iVar1 = FUN_00429aa8(*param_1,uVar2);
          if (iVar1 != 0) {
            *(undefined4 *)(puVar3[0x23] + (ulong)uVar9 * 4) = uVar2;
            uVar9 = uVar9 + 1;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 4);
        *(undefined4 *)(puVar3[0x23] + (ulong)uVar9 * 4) = 0;
      }
      lVar5 = FUN_00437d34(*(undefined8 *)(*param_1 + 0xb8));
      lVar5 = FUN_00416fcc(lVar5 + *(long *)(lVar8 + 8));
      if (lVar5 == 0) {
        lVar5 = lVar8;
      }
      else {
        FUN_00428d30(lVar5,lVar8);
        FUN_0041711c(lVar8);
        uVar2 = FUN_0049a1a4(param_1,puVar3[0x23]);
        FUN_00437c34(*(undefined8 *)(*param_1 + 0xb8),lVar5,param_6,uVar2);
        *(byte *)((long)puVar3 + 0x134) = *(byte *)((long)puVar3 + 0x134) | 1;
        __size = *(size_t *)(lVar5 + 8);
        __dest = malloc(__size);
        if (__dest != (void *)0x0) {
          memcpy(__dest,*(void **)(lVar5 + 0x10),__size);
          uVar7 = *(undefined8 *)(lVar5 + 8);
          puVar3[0x21] = __dest;
          puVar3[0x22] = uVar7;
          FUN_0041711c(lVar5);
          FUN_0049a2ec(param_1,"p2p-scan",0);
          iVar1 = FUN_0049a67c(param_1,0,"p2p-scan",0,FUN_0042c544,puVar3);
          if (-1 < iVar1) {
            return 0;
          }
          goto LAB_00429c64;
        }
      }
      FUN_0041711c(lVar5);
    }
  }
LAB_00429c64:
  FUN_004a7d7c(puVar3);
  return 0xffffffff;
}

