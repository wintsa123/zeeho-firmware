// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003704dc
// address: 0x3704dc
// body: available
// range: 0x3704dc-0x3704df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003704dc(int *param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  uVar1 = *(uint *)(*(long *)(param_2 + 0x50) + 4);
  uVar3 = uVar1 * 8;
  if (*param_1 == 0) {
    iVar2 = param_1[8];
    param_1[8] = uVar3 + iVar2;
    param_1[8] = uVar3 + iVar2 + (*(int *)(*(long *)(param_2 + 0x50) + 8) + 4U & 0xfffffffc);
    if (uVar1 != 0) {
      uVar7 = 0;
      do {
        lVar8 = uVar7 * 0x78;
        lVar9 = *(long *)(*(long *)(param_2 + 0x50) + 0x18);
        uVar3 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar3;
        uVar5 = FUN_0036fe80(param_1,0,lVar9 + lVar8 + 0x20,1,1,1,0,param_4);
        param_1[8] = param_1[8] + (*(int *)(lVar9 + lVar8) + 4U & 0xfffffffc);
        if (uVar1 <= uVar3) {
          return uVar5;
        }
      } while ((int)uVar5 == 0);
      return uVar5;
    }
LAB_00370728:
    uVar5 = 0;
  }
  else {
    *(uint *)(param_3 + 0x18) = uVar1;
    pvVar6 = *(void **)(param_1 + 4);
    uVar7 = (long)pvVar6 + (ulong)uVar3;
    if (*(ulong *)(param_1 + 6) < uVar7) {
      *(undefined8 *)(param_3 + 0x20) = 0;
    }
    else {
      *(ulong *)(param_1 + 4) = uVar7;
      *(void **)(param_3 + 0x20) = pvVar6;
      if (pvVar6 != (void *)0x0) {
        memset(pvVar6,0,(ulong)uVar3);
        if (uVar1 != 0) {
          lVar8 = 0;
          do {
            uVar3 = param_1[9];
            lVar4 = lVar8 * 0xf;
            lVar11 = *(long *)(*(long *)(param_2 + 0x50) + 0x18);
            lVar9 = lVar11 + lVar4;
            uVar5 = FUN_0036fe80(param_1,*(long *)(param_3 + 0x20) + lVar8,lVar9 + 0x20,
                                 (int)(uint)*(byte *)(param_3 + 0x85) >> (uVar3 & 0x1f) & 1,
                                 (int)(uint)*(byte *)(param_3 + 0x84) >> (uVar3 & 0x1f) & 1,
                                 (int)(uint)*(byte *)(param_3 + 0x86) >> (uVar3 & 0x1f) & 1,
                                 *(undefined1 *)(param_3 + 0x91),param_4);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            pvVar6 = *(void **)(param_1 + 4);
            uVar7 = (long)pvVar6 + ((ulong)(*(int *)(lVar11 + lVar4) + 4) & 0xfffffffc);
            lVar10 = *(long *)(*(long *)(param_3 + 0x20) + lVar8);
            lVar8 = lVar8 + 8;
            if (*(ulong *)(param_1 + 6) < uVar7) {
              *(undefined8 *)(lVar10 + 0x50) = 0;
              return 2;
            }
            *(ulong *)(param_1 + 4) = uVar7;
            *(void **)(lVar10 + 0x50) = pvVar6;
            if (pvVar6 == (void *)0x0) {
              return 2;
            }
            memcpy(pvVar6,*(void **)(lVar9 + 8),(ulong)(*(int *)(lVar11 + lVar4) + 1));
            *(uint *)(lVar10 + 0x38) = (uint)*(ushort *)(lVar9 + 0x10);
            *(undefined4 *)(lVar10 + 0x44) = *(undefined4 *)(lVar9 + 0x1c);
            *(int *)(param_3 + 0x74) = *(int *)(param_3 + 0x74) + *(int *)(lVar10 + 0x74);
          } while (lVar8 != ((ulong)(uVar1 - 1) + 1) * 8);
        }
        goto LAB_00370728;
      }
    }
    *(undefined4 *)(param_3 + 0x18) = 0;
    uVar5 = 2;
  }
  return uVar5;
}

