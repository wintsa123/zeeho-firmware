// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044d974
// address: 0x44d974
// body: available
// range: 0x44d974-0x44db93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d974(long param_1)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  void *__ptr;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  code *local_60;
  undefined8 local_58;
  code *local_50;
  undefined8 local_48;
  undefined *local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  __ptr = (void *)FUN_0041b438(0x208);
  if (__ptr != (void *)0x0) {
    *(code **)((long)__ptr + 0x1b8) = FUN_0044bc70;
    *(undefined1 **)((long)__ptr + 0x1c0) = &LAB_0044c66c;
    *(undefined1 **)((long)__ptr + 0x1c8) = &LAB_0044b8ec;
    lVar5 = *(long *)(param_1 + 0xe0);
    *(long *)((long)__ptr + 0x1d0) = param_1;
    *(undefined8 *)((long)__ptr + 0x58) = *(undefined8 *)(lVar5 + 0xc0);
    *(undefined8 *)((long)__ptr + 0x60) = *(undefined8 *)(lVar5 + 200);
    *(undefined8 *)((long)__ptr + 0x68) = *(undefined8 *)(lVar5 + 0xd0);
    *(undefined8 *)((long)__ptr + 0x70) = *(undefined8 *)(lVar5 + 0xd8);
    uVar6 = *(undefined8 *)(lVar5 + 0xf0);
    *(undefined8 *)((long)__ptr + 0x78) = *(undefined8 *)(lVar5 + 0xe0);
    uVar3 = FUN_00450b84(uVar6);
    *(ushort *)((long)__ptr + 0x138) = uVar3;
    if ((uVar3 & 0xc) == 0xc) {
      pcVar7 = "WPS: Both Label and Display config methods are not allowed at the same time";
      uVar6 = 5;
    }
    else {
      uVar4 = FUN_0044b92c();
      *(undefined2 *)((long)__ptr + 0xba) = uVar4;
      *(undefined2 *)((long)__ptr + 0x138) = uVar4;
      *(undefined8 *)((long)__ptr + 0x80) = *(undefined8 *)(*(long *)(param_1 + 0xe0) + 0xe8);
      lVar5 = *(long *)(param_1 + 0xe0);
      uVar1 = *(uint *)(lVar5 + 300);
      *(char *)((long)__ptr + 0xb0) = (char)uVar1;
      memcpy((void *)((long)__ptr + 0x88),(void *)(lVar5 + 0x104),((ulong)uVar1 & 0xff) << 3);
      FUN_0044cc70((long *)(param_1 + 0xe0),(long)__ptr + 0xc0);
      puVar8 = *(uint **)(param_1 + 0xe60);
      uVar1 = *(uint *)(*(long *)(param_1 + 0xe0) + 0xf8);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)((long)__ptr + 0xb4) = uVar1 >> 0x10 | uVar1 << 0x10;
      if (puVar8 != (uint *)0x0) {
        puVar9 = puVar8 + (ulong)*(ushort *)(param_1 + 0xe68) * 0x22;
        for (; bVar2 = *(byte *)((long)__ptr + 0xb8), puVar8 != puVar9; puVar8 = puVar8 + 0x22) {
          uVar1 = *puVar8;
          if (uVar1 < 2) {
            bVar2 = bVar2 | 1;
LAB_0044db44:
            *(byte *)((long)__ptr + 0xb8) = bVar2;
          }
          else {
            if (uVar1 == 2) {
              bVar2 = bVar2 | 2;
              goto LAB_0044db44;
            }
            if (uVar1 == 3) {
              bVar2 = bVar2 | 4;
              goto LAB_0044db44;
            }
          }
        }
      }
      if (*(char *)((long)__ptr + 0xb8) == '\0') {
        *(undefined1 *)((long)__ptr + 0xb8) = 3;
      }
      *(undefined4 *)((long)__ptr + 0x50) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)((long)__ptr + 0x52) = *(undefined4 *)(param_1 + 0x4a);
      FUN_0044c4bc(param_1,__ptr);
      local_58 = 0;
      *(undefined2 *)((long)__ptr + 0x140) = 0x22;
      *(undefined2 *)((long)__ptr + 0x13a) = 0xc;
      local_60 = FUN_0044bb38;
      local_50 = FUN_0044ba38;
      local_48 = 0;
      local_40 = &DAT_0044b928;
      local_38 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_30 = param_1;
      lVar5 = FUN_004568f8(__ptr,&local_60);
      *(long *)((long)__ptr + 8) = lVar5;
      if (lVar5 != 0) {
        *(void **)(param_1 + 0x410) = __ptr;
        return 0;
      }
      pcVar7 = "Failed to initialize WPS Registrar";
      uVar6 = 2;
    }
    FUN_004161dc(uVar6,pcVar7);
    free(__ptr);
  }
  return 0xffffffff;
}

