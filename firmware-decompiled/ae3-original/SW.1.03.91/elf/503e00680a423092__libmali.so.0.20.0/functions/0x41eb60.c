// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041eb60
// address: 0x41eb60
// body: available
// range: 0x41eb60-0x41ed33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041eb60(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  void *__dest;
  long lVar5;
  void *__src;
  long *plVar6;
  long *plVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  undefined8 local_28 [3];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uStack_8 = 0x1600000015;
  local_10 = 0x400000000;
  plVar7 = (long *)*param_2;
  plVar2 = param_2;
  do {
    while( true ) {
      plVar6 = plVar7;
      if (plVar6 == (long *)0x0) {
        return 1;
      }
      __src = (void *)plVar6[1];
      uVar3 = FUN_0041dce0(*(undefined8 *)((long)__src + 0x20));
      if (uVar3 != 2) break;
LAB_0041eca8:
      plVar7 = (long *)*plVar6;
      plVar2 = plVar6;
    }
    uVar10 = 1;
    puVar8 = (undefined4 *)((long)&local_10 + 4);
    pvVar9 = (void *)0x0;
    do {
      __dest = pvVar9;
      if ((1 << (ulong)(uVar10 & 0x1f) & uVar3) != 0) {
        local_28[0] = *(undefined8 *)((long)__src + 0x20);
        if (((uVar3 - 1 & uVar3) != 0) &&
           (iVar4 = FUN_0041e540(param_1,local_28[0],local_28,uVar10), iVar4 == 0)) {
          return 0;
        }
        __dest = (void *)FUN_003d5880(param_1,0x140);
        if (__dest == (void *)0x0) {
          return 0;
        }
        memcpy(__dest,__src,0x140);
        *(undefined8 *)((long)__dest + 0x120) = 0;
        uVar1 = *puVar8;
        *(undefined8 *)((long)__dest + 0x20) = local_28[0];
        *(undefined4 *)((long)__dest + 0xc) = uVar1;
        *(undefined8 *)((long)__dest + 0x118) = 0;
        if (uVar10 == 1) {
          *(void **)((long)__src + 0x118) = __dest;
        }
        else if (uVar10 == 2) {
          *(void **)((long)__src + 0x120) = __dest;
          lVar5 = FUN_003d5880(param_1,0x10);
          if (lVar5 == 0) {
            return 0;
          }
          *(void **)(lVar5 + 8) = __dest;
          FUN_003d54c0(param_2 + 10,lVar5);
          __dest = pvVar9;
        }
        else {
          *(void **)((long)__src + 0x128) = __dest;
          lVar5 = FUN_003d5880(param_1,0x10);
          if (lVar5 == 0) {
            return 0;
          }
          *(void **)(lVar5 + 8) = __dest;
          FUN_003d54c0(param_2 + 0xb,lVar5);
          __dest = pvVar9;
        }
      }
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 1;
      pvVar9 = __dest;
    } while (uVar10 != 4);
    if (__dest != (void *)0x0) {
      ((long *)*plVar2)[1] = (long)__dest;
      plVar6 = (long *)*plVar2;
      goto LAB_0041eca8;
    }
    plVar7 = *(long **)*plVar2;
    *plVar2 = (long)plVar7;
  } while( true );
}

