// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CarbitECSDK::ECHIDConsumerDevice::generateReport
// address: 0x2bd008
// body: available
// range: 0x2bd008-0x2bd13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDConsumerDevice::generateReport() */

void __thiscall CarbitECSDK::ECHIDConsumerDevice::generateReport(ECHIDConsumerDevice *this)

{
  void *__src;
  undefined1 *__n;
  undefined8 *puVar1;
  size_t __n_00;
  void *pvVar2;
  undefined7 local_38 [5];
  undefined7 uStack_10;
  undefined1 local_9;
  undefined7 uStack_8;
  undefined1 uStack_1;
  
  local_38[4]._0_8_ = 0xb709b609b509b009;
  uStack_10 = 0xae909ea09cd09;
  local_38[0]._0_8_ = 0x18501a101090c05;
  local_38[1]._0_8_ = 0x175012500150c05;
  local_38[2]._0_8_ = 0x4309420940091c95;
  local_38[3]._0_8_ = 0xe2098c0945094409;
  puVar1 = *(undefined8 **)(this + 0x10);
  local_9 = 0x23;
  uStack_8 = 0xc0028102240a02;
  if ((ulong)(*(long *)(this + 0x20) - (long)puVar1) < 0x37) {
    puVar1 = operator_new(0x37);
    *puVar1 = local_38[0]._0_8_;
    puVar1[1] = local_38[1]._0_8_;
    puVar1[2] = local_38[2]._0_8_;
    puVar1[3] = local_38[3]._0_8_;
    puVar1[4] = local_38[4]._0_8_;
    puVar1[5] = CONCAT17(local_9,uStack_10);
    pvVar2 = *(void **)(this + 0x10);
    *(ulong *)((long)puVar1 + 0x2f) = CONCAT71(uStack_8,local_9);
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 **)(this + 0x10) = puVar1;
    *(long *)(this + 0x18) = (long)puVar1 + 0x37;
    *(long *)(this + 0x20) = (long)puVar1 + 0x37;
    return;
  }
  pvVar2 = *(void **)(this + 0x18);
  __n_00 = (long)pvVar2 - (long)puVar1;
  if (0x36 < __n_00) {
    puVar1[4] = 0xb709b609b509b009;
    puVar1[5] = 0x230ae909ea09cd09;
    *puVar1 = 0x18501a101090c05;
    puVar1[1] = 0x175012500150c05;
    puVar1[2] = 0x4309420940091c95;
    puVar1[3] = 0xe2098c0945094409;
    *(undefined8 *)((long)puVar1 + 0x2f) = 0xc0028102240a0223;
    *(long *)(this + 0x18) = (long)puVar1 + 0x37;
    return;
  }
  __src = (void *)((long)local_38 + __n_00);
  if (__n_00 != 0) {
    memcpy(puVar1,local_38,__n_00);
    pvVar2 = *(void **)(this + 0x18);
  }
  __n = &uStack_1 + -(long)__src;
  if (__n != (undefined1 *)0x0) {
    pvVar2 = memcpy(pvVar2,__src,(size_t)__n);
  }
  *(undefined1 **)(this + 0x18) = (undefined1 *)((long)pvVar2 + (long)__n);
  return;
}

