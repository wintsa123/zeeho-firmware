// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005baeec
// address: 0x5baeec
// body: available
// range: 0x5baeec-0x5bb0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005baeec(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  FUN_0070467c(param_1 + 0x250);
  uVar3 = *(uint *)(param_1 + 0x250) >> 1;
  if (uVar3 == 0) {
    if (*(int *)(param_1 + 0x254) == 0) goto LAB_005baf1c;
    if ((*(byte *)(param_1 + 0x250) & 1) != 0) goto LAB_005baf68;
    uVar7 = 0;
    uVar3 = 0;
LAB_005bafb0:
    puVar5 = (undefined8 *)(param_1 + 600);
    uVar2 = *(uint *)(param_1 + 0x260);
    if ((uVar7 < uVar2) && (0x40 < uVar2)) {
      if ((uVar3 == 0) || (uVar3 - 1 == 0)) {
        operator_delete(*(void **)(param_1 + 600));
LAB_005bafd4:
        *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 1;
      }
      else {
        uVar3 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar3 - 1) & 0x1f);
        uVar8 = (ulong)uVar3;
        if (uVar3 - 5 < 0x3b) {
          uVar8 = 0x40;
        }
        else if (uVar2 == uVar3) {
          *(undefined4 *)(param_1 + 0x254) = 0;
          uVar3 = *(uint *)(param_1 + 0x250) & 1;
          *(uint *)(param_1 + 0x250) = uVar3;
          if (uVar3 == 0) {
            puVar5 = *(undefined8 **)(param_1 + 600);
            lVar6 = (ulong)uVar2 << 5;
          }
          else {
            lVar6 = 0x80;
          }
          puVar1 = (undefined8 *)((long)puVar5 + lVar6);
          for (; puVar1 != puVar5; puVar5 = puVar5 + 4) {
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = 0xfffffffffffffff8;
            }
          }
          goto LAB_005baf1c;
        }
        operator_delete(*(void **)(param_1 + 600));
        if ((uint)uVar8 < 5) goto LAB_005bafd4;
        *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) & 0xfe;
        pvVar4 = operator_new(uVar8 << 5);
        *(uint *)(param_1 + 0x260) = (uint)uVar8;
        *(void **)(param_1 + 600) = pvVar4;
      }
      *(undefined4 *)(param_1 + 0x254) = 0;
      uVar3 = *(uint *)(param_1 + 0x250) & 1;
      *(uint *)(param_1 + 0x250) = uVar3;
      if (uVar3 == 0) {
        puVar5 = *(undefined8 **)(param_1 + 600);
        lVar6 = (ulong)*(uint *)(param_1 + 0x260) << 5;
      }
      else {
        lVar6 = 0x80;
      }
      puVar1 = (undefined8 *)((long)puVar5 + lVar6);
      for (; puVar1 != puVar5; puVar5 = puVar5 + 4) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      goto LAB_005baf1c;
    }
    puVar5 = *(undefined8 **)(param_1 + 600);
    lVar6 = (ulong)uVar2 << 5;
  }
  else {
    uVar7 = uVar3 << 2;
    if ((*(byte *)(param_1 + 0x250) & 1) == 0) goto LAB_005bafb0;
LAB_005baf68:
    puVar5 = (undefined8 *)(param_1 + 600);
    lVar6 = 0x80;
  }
  puVar1 = (undefined8 *)((long)puVar5 + lVar6);
  for (; puVar1 != puVar5; puVar5 = puVar5 + 4) {
    *puVar5 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) & 1;
LAB_005baf1c:
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0x50))
            (*(long **)(param_1 + 0x2d8),param_2,*(undefined8 *)(param_1 + 0x70),
             *(undefined8 *)(param_1 + 0x20));
  FUN_009551b8(param_1,param_2);
  return 1;
}

