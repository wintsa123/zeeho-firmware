// 功能：功能未能确认；可见对 XML_ParserFree、XmlGetUtf8InternalEncoding 的调用。
// rea decompile_all
// name: FUN_0010a948
// address: 0x10a948
// body: available
// range: 0x10a948-0x10ab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010a948(long param_1,undefined8 *param_2,undefined1 *param_3,long param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    pvVar1 = malloc(0x3a0);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    *(code **)((long)pvVar1 + 0x18) = malloc;
    *(code **)((long)pvVar1 + 0x20) = realloc;
    pcVar5 = free;
  }
  else {
    pvVar1 = (void *)(*(code *)*param_2)(0x3a0);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    *(undefined8 *)((long)pvVar1 + 0x18) = *param_2;
    *(undefined8 *)((long)pvVar1 + 0x20) = param_2[1];
    pcVar5 = (code *)param_2[2];
  }
  *(code **)((long)pvVar1 + 0x28) = pcVar5;
  *(undefined8 *)((long)pvVar1 + 0x10) = 0;
  *(undefined8 *)((long)pvVar1 + 0x40) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2d0) = 0x10;
  lVar2 = (**(code **)((long)pvVar1 + 0x18))(0x200);
  *(long *)((long)pvVar1 + 0x2e0) = lVar2;
  if (lVar2 != 0) {
    lVar2 = (**(code **)((long)pvVar1 + 0x18))(0x400);
    *(long *)((long)pvVar1 + 0x58) = lVar2;
    if (lVar2 != 0) {
      *(long *)((long)pvVar1 + 0x60) = lVar2 + 0x400;
      lVar2 = (long)pvVar1 + 0x18;
      if (param_4 != 0) {
        *(long *)((long)pvVar1 + 0x2a0) = param_4;
LAB_0010aa58:
        *(undefined8 *)((long)pvVar1 + 0xf8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x1c0) = 0;
        *(undefined2 *)((long)pvVar1 + 0x1c8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x1e0) = 0;
        *(undefined8 *)((long)pvVar1 + 0x240) = 0;
        *(undefined8 *)((long)pvVar1 + 0x2b8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x2c8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x2e8) = 0;
        *(undefined8 *)((long)pvVar1 + 0x2f0) = 0;
        *(undefined1 *)((long)pvVar1 + 0x2f8) = 0;
        *(undefined1 *)((long)pvVar1 + 0x37c) = 0x21;
        *(undefined8 *)((long)pvVar1 + 0x310) = 0;
        *(undefined8 *)((long)pvVar1 + 0x318) = 0;
        *(undefined8 *)((long)pvVar1 + 800) = 0;
        *(undefined8 *)((long)pvVar1 + 0x328) = 0;
        *(undefined8 *)((long)pvVar1 + 0x330) = 0;
        *(long *)((long)pvVar1 + 0x338) = lVar2;
        *(undefined8 *)((long)pvVar1 + 0x340) = 0;
        *(undefined8 *)((long)pvVar1 + 0x348) = 0;
        *(undefined8 *)((long)pvVar1 + 0x350) = 0;
        *(undefined8 *)((long)pvVar1 + 0x358) = 0;
        *(undefined8 *)((long)pvVar1 + 0x360) = 0;
        *(long *)((long)pvVar1 + 0x368) = lVar2;
        *(undefined8 *)((long)pvVar1 + 0x370) = 0;
        *(undefined4 *)((long)pvVar1 + 0x378) = 0;
        FUN_00104f48(pvVar1,param_1);
        if ((param_1 != 0) && (*(long *)((long)pvVar1 + 0x1c0) == 0)) {
          XML_ParserFree(pvVar1);
          return (void *)0x0;
        }
        if (param_3 == (undefined1 *)0x0) {
          uVar4 = XmlGetUtf8InternalEncoding();
          *(undefined8 *)((long)pvVar1 + 0x1b8) = uVar4;
          return pvVar1;
        }
        *(undefined1 *)((long)pvVar1 + 0x1c8) = 1;
        uVar4 = XmlGetUtf8InternalEncodingNS();
        *(undefined8 *)((long)pvVar1 + 0x1b8) = uVar4;
        *(undefined1 *)((long)pvVar1 + 0x37c) = *param_3;
        return pvVar1;
      }
      puVar3 = (undefined8 *)(**(code **)((long)pvVar1 + 0x18))(0x168);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = 0;
        *(undefined1 *)(puVar3 + 1) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = lVar2;
        puVar3[5] = 0;
        *(undefined1 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[9] = lVar2;
        puVar3[10] = 0;
        *(undefined1 *)(puVar3 + 0xb) = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar3[0xe] = lVar2;
        puVar3[0xf] = 0;
        *(undefined1 *)(puVar3 + 0x10) = 0;
        puVar3[0x11] = 0;
        puVar3[0x12] = 0;
        puVar3[0x13] = lVar2;
        puVar3[0x14] = 0;
        puVar3[0x15] = 0;
        puVar3[0x16] = 0;
        puVar3[0x17] = 0;
        puVar3[0x18] = 0;
        puVar3[0x19] = lVar2;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1d] = 0;
        puVar3[0x1e] = 0;
        puVar3[0x1f] = lVar2;
        *(undefined1 *)(puVar3 + 0x22) = 0;
        *(undefined4 *)(puVar3 + 0x20) = 1;
        puVar3[0x21] = 0;
        puVar3[0x23] = 0;
        puVar3[0x24] = 0;
        puVar3[0x25] = lVar2;
        puVar3[0x26] = 0;
        puVar3[0x27] = 0;
        *(undefined1 *)(puVar3 + 0x28) = 0;
        puVar3[0x29] = 0;
        puVar3[0x2a] = 0;
        puVar3[0x2b] = 0;
        puVar3[0x2c] = 0;
      }
      *(undefined8 **)((long)pvVar1 + 0x2a0) = puVar3;
      if (puVar3 != (undefined8 *)0x0) goto LAB_0010aa58;
      (**(code **)((long)pvVar1 + 0x28))(*(undefined8 *)((long)pvVar1 + 0x58));
    }
    (**(code **)((long)pvVar1 + 0x28))(*(undefined8 *)((long)pvVar1 + 0x2e0));
  }
  (**(code **)((long)pvVar1 + 0x28))(pvVar1);
  return (void *)0x0;
}

