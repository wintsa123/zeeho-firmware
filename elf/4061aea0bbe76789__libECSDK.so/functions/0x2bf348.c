// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::generateReport
// address: 0x2bf348
// body: available
// range: 0x2bf348-0x2bf4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::generateReport() */

void __thiscall CarbitECSDK::ECHIDTouchDevice::generateReport(ECHIDTouchDevice *this)

{
  ECHIDTouchDevice *pEVar1;
  void *__src;
  undefined8 *puVar2;
  undefined1 *puVar3;
  size_t __n;
  void *pvVar4;
  int iVar5;
  undefined2 local_60;
  undefined1 auStack_5e [6];
  undefined8 local_58 [3];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined7 uStack_10;
  undefined1 local_9;
  undefined7 uStack_8;
  undefined1 uStack_1;
  
  pEVar1 = this + 0x10;
  puVar2 = *(undefined8 **)(this + 0x10);
  local_58[0] = 0x18501a104090d05;
  local_58[1] = 0x15550902a12209;
  local_58[2] = 0x5b1019508750525;
  local_40 = 0x2815409;
  if ((ulong)(*(long *)(this + 0x20) - (long)puVar2) < 0x1c) {
    puVar2 = operator_new(0x1c);
    *puVar2 = local_58[0];
    puVar2[1] = local_58[1];
    pvVar4 = *(void **)(this + 0x10);
    puVar2[2] = local_58[2];
    *(undefined4 *)(puVar2 + 3) = local_40;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    *(undefined8 **)(this + 0x10) = puVar2;
    puVar3 = (undefined1 *)((long)puVar2 + 0x1c);
    *(undefined1 **)(this + 0x18) = puVar3;
    *(undefined1 **)(this + 0x20) = puVar3;
  }
  else {
    pvVar4 = *(void **)(this + 0x18);
    __n = (long)pvVar4 - (long)puVar2;
    if (__n < 0x1c) {
      __src = (void *)((long)local_58 + __n);
      if (__n != 0) {
        memcpy(puVar2,local_58,__n);
        pvVar4 = *(void **)(this + 0x18);
      }
      puVar3 = auStack_3c + -(long)__src;
      if (puVar3 != (undefined1 *)0x0) {
        pvVar4 = memcpy(pvVar4,__src,(size_t)puVar3);
      }
      puVar3 = (undefined1 *)((long)pvVar4 + (long)puVar3);
      *(undefined1 **)(this + 0x18) = puVar3;
    }
    else {
      *puVar2 = 0x18501a104090d05;
      puVar2[1] = 0x15550902a12209;
      puVar3 = (undefined1 *)((long)puVar2 + 0x1c);
      puVar2[2] = 0x5b1019508750525;
      *(undefined4 *)(puVar2 + 3) = 0x2815409;
      *(undefined1 **)(this + 0x18) = puVar3;
    }
  }
  local_28 = 0x5109028101753209;
  uStack_20 = 0x105028106753f25;
  local_18 = 0x400260400463009;
  uStack_10 = 0x46310902811075;
  local_38 = 0x420902a122090d05;
  uStack_30 = 0x281017501250015;
  local_9 = 4;
  uStack_8 = 0xc0028104002604;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
            (pEVar1,puVar3,&local_38,&uStack_1,0);
  iVar5 = 4;
  do {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
              (pEVar1,*(undefined8 *)(this + 0x18),&local_38,&uStack_1,0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_60 = 0xc0c0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
            (pEVar1,*(undefined8 *)(this + 0x18),&local_60,auStack_5e,0);
  return;
}

