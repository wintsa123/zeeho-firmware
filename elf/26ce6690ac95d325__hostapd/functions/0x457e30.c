// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00457e30
// address: 0x457e30
// body: available
// range: 0x457e30-0x457fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00457e30(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *__dest;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  size_t __size;
  void *__src;
  
  lVar2 = FUN_00429770(0x220);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 4) = 5;
    uVar3 = *param_3;
    *(undefined8 *)(lVar2 + 0x118) = param_2;
    puVar7 = (undefined8 *)param_3[5];
    *(undefined8 *)(lVar2 + 0x158) = uVar3;
    *(undefined8 *)(lVar2 + 0x110) = param_3[1];
    *(undefined8 *)(lVar2 + 0x160) = param_3[2];
    *(undefined4 *)(lVar2 + 0x168) = *(undefined4 *)(param_3 + 3);
    uVar1 = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined8 *)(lVar2 + 0x108) = param_1;
    *(undefined4 *)(lVar2 + 0x170) = uVar1;
    if (puVar7 != (undefined8 *)0x0) {
      puVar4 = malloc(0x10);
      *(undefined8 **)(lVar2 + 400) = puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        uVar3 = puVar7[1];
        *puVar4 = *puVar7;
        puVar4[1] = uVar3;
      }
    }
    __src = (void *)param_3[6];
    if (__src != (void *)0x0) {
      __size = param_3[7];
      __dest = malloc(__size);
      *(void **)(lVar2 + 0x198) = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,__size);
        *(size_t *)(lVar2 + 0x1a0) = __size;
      }
    }
    if ((char *)param_3[8] != (char *)0x0) {
      pcVar5 = strdup((char *)param_3[8]);
      *(char **)(lVar2 + 0x1a8) = pcVar5;
    }
    *(undefined4 *)(lVar2 + 0x1b0) = *(undefined4 *)(param_3 + 9);
    *(undefined4 *)(lVar2 + 0x1b4) = *(undefined4 *)((long)param_3 + 0x4c);
    *(undefined4 *)(lVar2 + 0x1b8) = *(undefined4 *)(param_3 + 10);
    *(undefined4 *)(lVar2 + 0x1bc) = *(undefined4 *)((long)param_3 + 0x54);
    *(undefined4 *)(lVar2 + 0x1c0) = *(undefined4 *)(param_3 + 0xb);
    *(undefined8 *)(lVar2 + 0x1c8) = param_3[0xc];
    if (param_3[0xd] != 0) {
      uVar3 = FUN_00428ef0();
      *(undefined8 *)(lVar2 + 0x1d0) = uVar3;
    }
    if (param_3[0xe] != 0) {
      uVar3 = FUN_00428ef0();
      *(undefined8 *)(lVar2 + 0x1d8) = uVar3;
    }
    puVar6 = (undefined4 *)param_3[0xf];
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 *)(lVar2 + 0x1e4) = *puVar6;
      *(undefined4 *)(lVar2 + 0x1e6) = *(undefined4 *)((long)puVar6 + 2);
    }
    *(undefined4 *)(lVar2 + 0x1ec) = *(undefined4 *)(param_3 + 0x10);
    *(undefined2 *)(lVar2 + 0x1c4) = *(undefined2 *)(param_3 + 4);
    *(undefined4 *)(lVar2 + 0x1f0) = *(undefined4 *)((long)param_3 + 0x84);
    *(undefined8 *)(lVar2 + 0x1f8) = param_3[0x11];
    *(undefined8 *)(lVar2 + 0x200) = param_3[0x12];
    *(undefined4 *)(lVar2 + 0x210) = *(undefined4 *)(param_3 + 0x13);
    *(undefined4 *)(lVar2 + 0x214) = *(undefined4 *)((long)param_3 + 0x9c);
    *(undefined4 *)(lVar2 + 0x218) = *(undefined4 *)(param_3 + 0x14);
    FUN_00427ff0(2,"EAP: Server state machine created");
  }
  return lVar2;
}

