// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_00f8d210
// address: 0xf8d210
// body: available
// range: 0xf8d210-0xf8d3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8d210(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  long lVar8;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar6 = *(long **)(param_1 + 0x138);
  plVar1 = plVar6 + (ulong)*(uint *)(param_1 + 0x140) * 5;
  if (plVar6 != plVar1) {
    do {
      puVar7 = (ulong *)*plVar6;
      if (puVar7 == (ulong *)0x0) {
LAB_00f8d304:
        local_7 = 1;
        local_18[0] = "unresolved relocation offset";
        local_8 = 3;
        FUN_00f6d3ac(*(undefined8 *)(param_1 + 8),plVar6[3],local_18);
      }
      else {
        uVar5 = *puVar7 & 0xfffffffffffffff8;
        if (uVar5 == 0) {
          if ((*(byte *)((long)puVar7 + 9) & 0xc) != 8) goto LAB_00f8d304;
          *(byte *)(puVar7 + 1) = (byte)puVar7[1] | 4;
          uVar5 = FUN_00f7ffc8(puVar7[3]);
          *puVar7 = uVar5 | *puVar7 & 7;
        }
        if (uVar5 == 0) goto LAB_00f8d304;
        lVar8 = plVar6[4];
        if (*(int *)(param_1 + 0x120) == 0) {
          *(int *)(plVar6 + 2) = (int)*(undefined8 *)(*plVar6 + 0x18);
          uVar4 = *(uint *)(lVar8 + 0x78);
          if (*(uint *)(lVar8 + 0x7c) <= uVar4) {
LAB_00f8d35c:
            FUN_00ffe354(lVar8 + 0x70,lVar8 + 0x80,0,0x18);
            uVar4 = *(uint *)(lVar8 + 0x78);
          }
        }
        else {
          FUN_00f8b350(param_1,lVar8,*(undefined4 *)(lVar8 + 0x48));
          lVar8 = plVar6[4];
          *(int *)(plVar6 + 2) = (int)*(undefined8 *)(*plVar6 + 0x18);
          uVar4 = *(uint *)(lVar8 + 0x78);
          if (*(uint *)(lVar8 + 0x7c) <= uVar4) goto LAB_00f8d35c;
        }
        lVar3 = plVar6[2];
        plVar2 = (long *)(*(long *)(lVar8 + 0x70) + (ulong)uVar4 * 0x18);
        *plVar2 = plVar6[1];
        plVar2[1] = lVar3;
        plVar2[2] = plVar6[3];
        *(int *)(lVar8 + 0x78) = *(int *)(lVar8 + 0x78) + 1;
      }
      plVar6 = plVar6 + 5;
    } while (plVar1 != plVar6);
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
  return;
}

