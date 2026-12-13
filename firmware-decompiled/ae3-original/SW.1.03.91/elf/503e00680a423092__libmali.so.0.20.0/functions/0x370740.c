// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00370740
// address: 0x370740
// body: available
// range: 0x370740-0x3709eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00370740(int *param_1,long param_2,long param_3,undefined1 param_4,undefined1 param_5,
            undefined1 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  uVar1 = *(uint *)(*(long *)(param_2 + 0x18) + 0xc);
  uVar2 = uVar1 * 8;
  if (*param_1 == 0) {
    param_1[8] = param_1[8] + uVar2;
    if (uVar1 != 0) {
      uVar7 = 0;
      do {
        lVar8 = uVar7 * 0x78;
        lVar9 = *(long *)(*(long *)(param_2 + 0x18) + 0x10);
        lVar10 = lVar9 + lVar8;
        uVar2 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar2;
        uVar3 = FUN_0036fe80(param_1,0,lVar10 + 0x20,*(uint *)(lVar10 + 0x14) >> 2 & 1,param_4,
                             param_5,param_6,param_7);
        param_1[8] = param_1[8] + (*(int *)(lVar9 + lVar8) + 4U & 0xfffffffc);
        if (uVar1 <= uVar2) {
          return uVar3;
        }
      } while ((int)uVar3 == 0);
      return uVar3;
    }
LAB_003709a4:
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(bool *)(param_3 + 0x30) = *(long *)(*(long *)(param_2 + 0x18) + 0x18) != 0;
    *(char *)(param_3 + 0x31) = (char)**(undefined4 **)(param_2 + 0x18);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(*(long *)(param_2 + 0x18) + 8);
    *(uint *)(param_3 + 0x18) = uVar1;
    pvVar4 = *(void **)(param_1 + 4);
    uVar7 = (long)pvVar4 + (ulong)uVar2;
    if (*(ulong *)(param_1 + 6) < uVar7) {
      *(undefined8 *)(param_3 + 0x20) = 0;
    }
    else {
      *(ulong *)(param_1 + 4) = uVar7;
      *(void **)(param_3 + 0x20) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        memset(pvVar4,0,(ulong)uVar2);
        if (uVar1 != 0) {
          lVar10 = 0;
          do {
            lVar9 = lVar10 * 0xf;
            lVar5 = *(long *)(*(long *)(param_2 + 0x18) + 0x10);
            lVar8 = lVar5 + lVar9;
            uVar3 = FUN_0036fe80(param_1,*(long *)(param_3 + 0x20) + lVar10,lVar8 + 0x20,
                                 *(uint *)(lVar8 + 0x14) >> 2 & 1,param_4,param_5,param_6,param_7);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            pvVar4 = *(void **)(param_1 + 4);
            uVar7 = (long)pvVar4 + ((ulong)(*(int *)(lVar5 + lVar9) + 4) & 0xfffffffc);
            lVar6 = *(long *)(*(long *)(param_3 + 0x20) + lVar10);
            if (*(ulong *)(param_1 + 6) < uVar7) {
              *(undefined8 *)(lVar6 + 0x50) = 0;
              return 2;
            }
            *(ulong *)(param_1 + 4) = uVar7;
            *(void **)(lVar6 + 0x50) = pvVar4;
            if (pvVar4 == (void *)0x0) {
              return 2;
            }
            memcpy(pvVar4,*(void **)(lVar8 + 8),(ulong)(*(int *)(lVar5 + lVar9) + 1));
            *(uint *)(lVar6 + 0x38) = (uint)*(ushort *)(lVar8 + 0x10);
            *(undefined4 *)(lVar6 + 0x44) = *(undefined4 *)(lVar8 + 0x1c);
            if (((*(uint *)(lVar8 + 0x14) >> 1 & 1) == 0) || (*(int *)(lVar8 + 0x1c) != 0)) {
              *(undefined4 *)(lVar6 + 0x5c) = 0xffffffff;
            }
            else {
              *(uint *)(lVar6 + 0x5c) = (uint)*(ushort *)(lVar8 + 0x18);
            }
            lVar10 = lVar10 + 8;
            if ((*(byte *)(param_1 + 10) >> 4 & 1) != 0) {
              *(int *)(param_3 + 0x74) = *(int *)(param_3 + 0x74) + *(int *)(lVar6 + 0x74);
            }
          } while (lVar10 != ((ulong)(uVar1 - 1) + 1) * 8);
        }
        goto LAB_003709a4;
      }
    }
    *(undefined4 *)(param_3 + 0x18) = 0;
    uVar3 = 2;
  }
  return uVar3;
}

