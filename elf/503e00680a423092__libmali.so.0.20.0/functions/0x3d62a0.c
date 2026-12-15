// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003d62a0
// address: 0x3d62a0
// body: available
// range: 0x3d62a0-0x3d641b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d62a0(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  void *__dest;
  void *__src;
  size_t __n;
  ulong __n_00;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *local_48;
  byte local_40;
  byte local_3f;
  undefined1 local_3e;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 auStack_28 [40];
  
  lVar5 = *param_1;
  lVar6 = param_1[1];
  lVar7 = param_1[2];
  iVar2 = FUN_003d6080(auStack_28,param_1[3]);
  uVar3 = 3;
  if (iVar2 == 1) {
    if (*(char *)(lVar5 + 0xad) == '\0') {
      lVar4 = *(long *)(lVar6 + 0x80);
      if (*(char *)(*(long *)(lVar4 + 8) + 0x14) != '\0') goto LAB_003d638c;
    }
    else {
LAB_003d638c:
      *(long *)(*(long *)(lVar6 + 0x88) + 0x408) = lVar5;
      lVar4 = *(long *)(lVar6 + 0x80);
    }
    cVar1 = FUN_004c1d00(lVar4);
    if (cVar1 != '\0') {
      *(long *)(*(long *)(lVar6 + 0x88) + 0x410) = lVar5 + 0x80;
    }
    local_40 = *(byte *)(lVar5 + 0xa8);
    local_3e = *(undefined1 *)(lVar5 + 0xaa);
    local_3f = local_40 | *(byte *)(lVar5 + 0xa9);
    local_38 = 0;
    local_30 = 3;
    local_48 = auStack_28;
    lVar4 = FUN_003b7240(lVar6,&local_48);
    if (lVar4 == 0) {
      uVar3 = 3;
    }
    else if (*(int *)(lVar4 + 8) == 0) {
      iVar2 = FUN_003d6260(auStack_28);
      __n_00 = (ulong)(uint)(iVar2 << 2);
      __dest = (void *)(**(code **)(lVar5 + 0x60))(__n_00);
      if (__dest != (void *)0x0) {
        __src = (void *)FUN_003d6280(auStack_28);
        memcpy(__dest,__src,__n_00);
        __n = 0x360;
        if (*(uint *)(lVar6 + 0xc0) != 0) {
          __n = (ulong)*(uint *)(lVar6 + 0xc0) * 0x360;
        }
        memcpy(*(void **)(lVar7 + 0x20),*(void **)(lVar4 + 0x10),__n);
        FUN_003eef40(lVar4);
        *(void **)(lVar7 + 0x10) = __dest;
        uVar3 = 0;
        *(ulong *)(param_1[2] + 0x18) = __n_00;
        goto LAB_003d62ec;
      }
      uVar3 = 2;
    }
    else {
      FUN_003eef40();
      uVar3 = 3;
    }
  }
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
LAB_003d62ec:
  *(undefined4 *)(param_1 + 4) = uVar3;
  return 0;
}

