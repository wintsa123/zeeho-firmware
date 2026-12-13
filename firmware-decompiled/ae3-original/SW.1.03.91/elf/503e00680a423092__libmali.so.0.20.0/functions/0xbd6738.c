// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bd6738
// address: 0xbd6738
// body: available
// range: 0xbd6738-0xbd6a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd6738(long param_1,void *param_2,undefined8 param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  byte bVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [12];
  void *local_38;
  undefined8 local_30;
  long local_28;
  uint local_20;
  undefined8 local_18;
  uint local_10;
  char local_8;
  
  uVar6 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x20),param_2,0);
  uVar13 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = FUN_00de26a4();
  uVar7 = FUN_00de9aa0(uVar13,uVar7,0,0);
  bVar3 = FUN_00dfb948(uVar13,0x27,uVar6,uVar7);
  lVar14 = *(long *)((long)param_2 + 8);
  if (lVar14 != 0) {
    do {
      uVar6 = FUN_00f0b6b8(lVar14);
      auVar15 = FUN_005deaf0(param_1 + 0x58,uVar6);
      plVar8 = auVar15._0_8_;
      if (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x60)) {
        plVar11 = (long *)(*(long *)(param_1 + 0x58) + (ulong)*(uint *)(param_1 + 0x6c) * 8);
      }
      else {
        plVar11 = (long *)(*(long *)(param_1 + 0x60) + (ulong)*(uint *)(param_1 + 0x68) * 8);
      }
      if (plVar8 != plVar11) {
        lVar10 = *plVar8;
        while ((lVar10 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar11))) {
          lVar10 = *plVar8;
        }
      }
      if ((auVar15._8_4_ & 0xff) != 0) {
        bVar2 = false;
        if (bVar3 == 0) {
          local_38 = param_2;
          local_30 = uVar6;
          cVar4 = FUN_00bd6638(param_1 + 0x220,&local_38,&local_28);
          lVar10 = local_28;
          if ((cVar4 != '\0') &&
             (local_28 != *(long *)(param_1 + 0x220) + (ulong)*(uint *)(param_1 + 0x230) * 0x30)) {
            local_8 = '\x01';
            local_20 = *(uint *)(local_28 + 0x18);
            if (local_20 < 0x41) {
              local_28 = *(long *)(local_28 + 0x10);
            }
            else {
              FUN_00fd8bd8(&local_28,local_28 + 0x10);
            }
            local_10 = *(uint *)(lVar10 + 0x28);
            if (local_10 < 0x41) {
              local_18 = *(undefined8 *)(lVar10 + 0x20);
            }
            else {
              FUN_00fd8bd8(&local_18,lVar10 + 0x20);
            }
            bVar2 = false;
            if (local_8 != '\0') {
              FUN_00e87570(&local_38,&local_28);
              uVar9 = 1L << ((uint)local_30 - 1 & 0x3f);
              if ((uint)local_30 < 0x41) {
                bVar2 = (uVar9 & (ulong)local_38) == 0;
              }
              else {
                bVar2 = (uVar9 & *(ulong *)((long)local_38 + (ulong)((uint)local_30 - 1 >> 6) * 8))
                        == 0;
                if (local_38 != (void *)0x0) {
                  operator_delete__(local_38);
                }
              }
              if (local_8 != '\0') {
                FUN_00bd430c(&local_28);
              }
            }
            goto LAB_00bd67fc;
          }
          uVar5 = *(uint *)(param_1 + 0x100);
          bVar12 = 0;
          bVar1 = 0;
          if (*(uint *)(param_1 + 0x104) <= uVar5) goto LAB_00bd68b8;
        }
        else {
LAB_00bd67fc:
          uVar5 = *(uint *)(param_1 + 0x100);
          bVar12 = bVar2 | bVar3;
          bVar1 = bVar12;
          if (*(uint *)(param_1 + 0x104) <= uVar5) {
LAB_00bd68b8:
            bVar12 = bVar1;
            FUN_00ffe354(param_1 + 0xf8,param_1 + 0x108,0,0x20);
            uVar5 = *(uint *)(param_1 + 0x100);
          }
        }
        lVar10 = *(long *)(param_1 + 0xf8) + (ulong)uVar5 * 0x20;
        if (lVar10 != 0) {
          *(void **)(*(long *)(param_1 + 0xf8) + (ulong)uVar5 * 0x20) = param_2;
          *(undefined8 *)(lVar10 + 8) = uVar6;
          *(undefined8 *)(lVar10 + 0x10) = param_3;
          *(byte *)(lVar10 + 0x18) = bVar12;
          uVar5 = *(uint *)(param_1 + 0x100);
        }
        *(uint *)(param_1 + 0x100) = uVar5 + 1;
      }
      lVar14 = *(long *)(lVar14 + 8);
    } while (lVar14 != 0);
  }
  return;
}

