// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe5690
// address: 0xfe5690
// body: available
// range: 0xfe5690-0xfe582f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfe577c to 0xfe5158 FUN_00fe5158 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe5690(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  void *__dest;
  undefined2 *puVar3;
  undefined1 *puVar4;
  ulong __n;
  undefined1 auVar5 [16];
  
  lVar1 = FUN_01020fc4();
  puVar3 = *(undefined2 **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar3) < 3) {
    lVar1 = FUN_0101f278(lVar1,&DAT_0130bbb0,3);
    __dest = *(void **)(lVar1 + 0x18);
  }
  else {
    *puVar3 = 0x2020;
    *(undefined1 *)(puVar3 + 1) = 0x2d;
    __dest = (void *)(*(long *)(lVar1 + 0x18) + 3);
    *(void **)(lVar1 + 0x18) = __dest;
  }
  __n = *(ulong *)(param_2 + 0x20);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < __n) {
    FUN_0101f278(lVar1,*(void **)(param_2 + 0x18),__n);
  }
  else if (__n != 0) {
    memcpy(__dest,*(void **)(param_2 + 0x18),__n);
    *(ulong *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + __n;
  }
  auVar5 = (**(code **)*param_1)(param_1);
  if (auVar5._8_8_ != 0) {
    if ((*(byte *)(param_2 + 0xd) >> 3 & 1) == 0) {
      uVar2 = FUN_01020fc4();
      uVar2 = FUN_005debd0(uVar2,&DAT_0130bbe0);
      if (*(long *)(param_2 + 0x40) != 0) {
        auVar5._8_8_ = *(long *)(param_2 + 0x40);
        auVar5._0_8_ = *(undefined8 *)(param_2 + 0x38);
      }
      lVar1 = FUN_0069f48c(uVar2,auVar5._0_8_,auVar5._8_8_);
      puVar4 = *(undefined1 **)(lVar1 + 0x18);
      if (puVar4 < *(undefined1 **)(lVar1 + 0x10)) {
        *(undefined1 **)(lVar1 + 0x18) = puVar4 + 1;
        *puVar4 = 0x3e;
      }
      else {
        FUN_0101f140(lVar1,0x3e);
      }
    }
    else {
      uVar2 = FUN_01020fc4();
      uVar2 = FUN_005debd0(uVar2,&DAT_0130bbd0);
      if (*(long *)(param_2 + 0x40) != 0) {
        auVar5._8_8_ = *(long *)(param_2 + 0x40);
        auVar5._0_8_ = *(undefined8 *)(param_2 + 0x38);
      }
      uVar2 = FUN_0069f48c(uVar2,auVar5._0_8_,auVar5._8_8_);
      FUN_005debd0(uVar2,&UNK_0130bbd8);
    }
  }
  uVar2 = FUN_00fe5634(param_1,param_2);
  FUN_00fe5158(*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),param_3,uVar2);
  return;
}

