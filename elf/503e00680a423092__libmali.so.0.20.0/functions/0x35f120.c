// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0035f120
// address: 0x35f120
// body: available
// range: 0x35f120-0x35f307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035f120(long param_1,long param_2,undefined8 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  void *pvVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  void *__dest;
  void *__src;
  int *piVar10;
  void *local_20 [2];
  void *local_10 [2];
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x58) + 0x10);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x35f308);
    (*pcVar5)();
  }
  uVar2 = *(uint *)(*(long *)(*(long *)(lVar8 + 0x10) + 0x20) + 0x50);
  uVar7 = FUN_003a5fa0(param_3[6],local_20,(ulong)((*(int *)(param_2 + 0x28) + -1) * uVar2) << 3,3);
  if ((int)uVar7 == 0) {
    if (1 < *(uint *)(param_2 + 0x28)) {
      uVar9 = 1;
      __n = (ulong)uVar2 * 8;
      __dest = local_20[0];
      do {
        while( true ) {
          piVar10 = *(int **)(param_2 + 8);
          iVar3 = *piVar10;
          __src = (void *)param_3[9];
          uVar6 = *(undefined4 *)(param_2 + 0x3c);
          uVar7 = FUN_003a5fa0(param_3[6],local_10,0xc0,6);
          pvVar4 = local_10[0];
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          memcpy(local_10[0],__src,0xc0);
          *(int *)((long)pvVar4 + 0x44) = piVar10[uVar9 * 2];
          uVar7 = FUN_0035dda0((long)pvVar4 + 0x20,(piVar10[uVar9 * 2 + 1] + 1) - piVar10[uVar9 * 2]
                               ,uVar6);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          if (uVar2 != 0) {
            memcpy(__dest,*(void **)((long)pvVar4 + 0x98),__n);
            FUN_00364c40(uVar2,__dest,*(undefined8 *)((long)pvVar4 + 0x90),
                         piVar10[uVar9 * 2] - iVar3);
          }
          *(void **)((long)pvVar4 + 0x98) = __dest;
          uVar6 = FUN_003604e0(*param_3,param_1,1,pvVar4,0,0,0,0,param_3[5]);
          if (*(char *)(param_2 + 0x7d) == '\0') break;
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
          __dest = (void *)((long)__dest + __n);
          if (*(uint *)(param_2 + 0x28) <= uVar1) goto LAB_0035f2dc;
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        FUN_00360680(*param_3,uVar6,param_4);
        __dest = (void *)((long)__dest + __n);
      } while (uVar1 < *(uint *)(param_2 + 0x28));
    }
LAB_0035f2dc:
    uVar7 = 0;
  }
  return uVar7;
}

