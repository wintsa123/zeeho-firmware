// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002b7b40
// address: 0x2b7b40
// body: available
// range: 0x2b7b40-0x2b7d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002b7b40(long param_1,uint param_2,int param_3,long param_4,long param_5,long param_6,
                  long param_7,long param_8,long param_9)

{
  long lVar1;
  void *__src;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  
  if ((param_3 < 0) && (param_9 != 0)) {
    FUN_002b8d80(param_1,2,0x28);
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0x667c4);
  uVar8 = *(uint *)(param_1 + 0x667c8);
  if (uVar5 <= uVar8) {
    if (uVar5 == uVar8) {
      uVar5 = 0x100;
      if (*(char *)(param_1 + 0x667cc) != '\0') {
        return 0;
      }
      goto LAB_002b7bb8;
    }
    uVar5 = uVar5 + 0x100;
  }
  uVar5 = uVar5 - uVar8;
LAB_002b7bb8:
  uVar6 = 0;
  if (param_2 < uVar5) {
    uVar5 = param_2;
  }
  if (uVar5 != 0) {
    lVar1 = param_1 + 0x13bb0;
    iVar7 = 0;
    uVar9 = 0;
    do {
      if (param_9 != 0) {
        __src = (void *)(lVar1 + (ulong)uVar8 * 0x410 + 0x11c24);
        iVar3 = FUN_0053e920(__src,0x400);
        iVar4 = iVar3 + 1 + iVar7;
        if (param_3 < iVar4) {
          return uVar9 & 0xffffffff;
        }
        memcpy((void *)(param_9 + iVar7),__src,(long)iVar3);
        *(undefined1 *)(param_9 + (iVar7 + iVar3)) = 0;
        iVar7 = iVar4;
      }
      if (param_4 != 0) {
        *(undefined4 *)(param_4 + uVar9 * 4) =
             *(undefined4 *)(lVar1 + (ulong)uVar8 * 0x410 + 0x11c14);
      }
      if (param_5 != 0) {
        *(undefined4 *)(param_5 + uVar9 * 4) =
             *(undefined4 *)(lVar1 + (ulong)uVar8 * 0x410 + 0x11c18);
      }
      if (param_6 != 0) {
        *(undefined4 *)(param_6 + uVar9 * 4) =
             *(undefined4 *)(lVar1 + (ulong)uVar8 * 0x410 + 0x11c1c);
      }
      if (param_7 != 0) {
        *(undefined4 *)(param_7 + uVar9 * 4) =
             *(undefined4 *)(lVar1 + (ulong)uVar8 * 0x410 + 0x11c20);
      }
      if (param_8 != 0) {
        iVar4 = FUN_0053e920(lVar1 + (ulong)uVar8 * 0x410 + 0x11c24,0x400);
        *(int *)(param_8 + uVar9 * 4) = iVar4 + 1;
      }
      *(undefined1 *)(param_1 + 0x667cc) = 1;
      uVar2 = uVar9 + 1;
      uVar8 = *(int *)(param_1 + 0x667c8) + 1U & 0xff;
      *(uint *)(param_1 + 0x667c8) = uVar8;
      uVar6 = (ulong)((int)uVar9 + 1);
      uVar9 = uVar2;
    } while ((uint)uVar2 < uVar5);
  }
  return uVar6;
}

