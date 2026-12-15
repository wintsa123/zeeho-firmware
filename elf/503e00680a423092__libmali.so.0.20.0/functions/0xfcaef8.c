// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcaef8
// address: 0xfcaef8
// body: available
// range: 0xfcaef8-0xfcb2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcaef8(uint *param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  undefined4 *puVar8;
  void *__dest;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  
  *param_1 = *param_2;
  lVar6 = FUN_0102a4f4(param_3,(ulong)*param_2 * 0xb8);
  *(long *)(param_1 + 2) = lVar6;
  if (lVar6 != 0) {
    if (*param_2 == 0) {
      return 1;
    }
    uVar11 = 0;
    while( true ) {
      lVar12 = *(long *)(param_2 + 2);
      lVar13 = uVar11 * 0xb8;
      lVar1 = lVar6 + lVar13;
      lVar2 = lVar12 + lVar13;
      *(undefined4 *)(lVar6 + lVar13) = *(undefined4 *)(lVar12 + lVar13);
      uVar3 = *(int *)(lVar12 + lVar13) + 4U & 0xfffffffc;
      lVar6 = FUN_0102a4f4(param_3,uVar3);
      *(long *)(lVar1 + 8) = lVar6;
      if (lVar6 == 0) break;
      memset((void *)(lVar6 + (ulong)*(uint *)(lVar12 + lVar13)),0,
             (ulong)(uVar3 - *(uint *)(lVar12 + lVar13)));
      if (*(uint *)(lVar12 + lVar13) != 0) {
        memcpy(*(void **)(lVar1 + 8),*(void **)(lVar2 + 8),(ulong)*(uint *)(lVar12 + lVar13));
      }
      *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(lVar2 + 0x10);
      *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(lVar2 + 0x14);
      *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(lVar2 + 0x18);
      *(undefined2 *)(lVar1 + 0x1c) = *(undefined2 *)(lVar2 + 0x1c);
      *(undefined2 *)(lVar1 + 0x1e) = *(undefined2 *)(lVar2 + 0x1e);
      iVar5 = FUN_00fca8f8(lVar1 + 0x20,lVar2 + 0x20,param_3);
      if (iVar5 == 0) {
        return 0;
      }
      *(undefined4 *)(lVar1 + 0x78) = *(undefined4 *)(lVar2 + 0x78);
      lVar6 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar2 + 0x78) << 3);
      *(long *)(lVar1 + 0x80) = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
      if (*(int *)(lVar2 + 0x78) != 0) {
        uVar9 = 0;
        while( true ) {
          lVar4 = uVar9 * 8;
          lVar12 = lVar6 + lVar4;
          uVar3 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar3;
          lVar13 = *(long *)(lVar2 + 0x80) + lVar4;
          *(undefined2 *)(lVar6 + lVar4) = *(undefined2 *)(*(long *)(lVar2 + 0x80) + lVar4);
          *(undefined2 *)(lVar12 + 2) = *(undefined2 *)(lVar13 + 2);
          *(undefined2 *)(lVar12 + 4) = *(undefined2 *)(lVar13 + 4);
          *(undefined2 *)(lVar12 + 6) = *(undefined2 *)(lVar13 + 6);
          if (*(uint *)(lVar2 + 0x78) <= uVar3) break;
          lVar6 = *(long *)(lVar1 + 0x80);
        }
      }
      *(undefined4 *)(lVar1 + 0x88) = *(undefined4 *)(lVar2 + 0x88);
      lVar6 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar2 + 0x88) * 0xc);
      *(long *)(lVar1 + 0x90) = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
      if (*(int *)(lVar2 + 0x88) != 0) {
        uVar9 = 0;
        while( true ) {
          lVar13 = uVar9 * 0xc;
          uVar3 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar3;
          lVar12 = *(long *)(lVar2 + 0x90) + lVar13;
          *(undefined4 *)(lVar6 + lVar13) = *(undefined4 *)(*(long *)(lVar2 + 0x90) + lVar13);
          *(undefined4 *)(lVar6 + lVar13 + 4) = *(undefined4 *)(lVar12 + 4);
          *(undefined1 *)(lVar6 + lVar13 + 8) = *(undefined1 *)(lVar12 + 8);
          if (*(uint *)(lVar2 + 0x88) <= uVar3) break;
          lVar6 = *(long *)(lVar1 + 0x90);
        }
      }
      *(undefined4 *)(lVar1 + 0x98) = *(undefined4 *)(lVar2 + 0x98);
      lVar6 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar2 + 0x98) << 4);
      *(long *)(lVar1 + 0xa0) = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
      if (*(int *)(lVar2 + 0x98) != 0) {
        uVar9 = 0;
        while( true ) {
          lVar4 = uVar9 * 0x10;
          lVar12 = lVar6 + lVar4;
          uVar3 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar3;
          lVar13 = *(long *)(lVar2 + 0xa0) + lVar4;
          *(undefined4 *)(lVar6 + lVar4) = *(undefined4 *)(*(long *)(lVar2 + 0xa0) + lVar4);
          *(undefined4 *)(lVar12 + 4) = *(undefined4 *)(lVar13 + 4);
          *(undefined4 *)(lVar12 + 8) = *(undefined4 *)(lVar13 + 8);
          *(undefined1 *)(lVar12 + 0xc) = *(undefined1 *)(lVar13 + 0xc);
          if (*(uint *)(lVar2 + 0x98) <= uVar3) break;
          lVar6 = *(long *)(lVar1 + 0xa0);
        }
      }
      if (*(long *)(lVar2 + 0xa8) != 0) {
        puVar7 = (uint *)FUN_0102a4f4(param_3,0x10);
        *(uint **)(lVar1 + 0xa8) = puVar7;
        if (puVar7 == (uint *)0x0) {
          return 0;
        }
        puVar14 = *(uint **)(lVar2 + 0xa8);
        *puVar7 = *puVar14;
        if (*puVar14 != 0) {
          __dest = (void *)FUN_0102a4f4(param_3,(ulong)*puVar14 << 2);
          *(void **)(puVar7 + 2) = __dest;
          if (__dest == (void *)0x0) {
            return 0;
          }
          memcpy(__dest,*(void **)(puVar14 + 2),(ulong)*puVar14 << 2);
        }
      }
      if (*(long *)(lVar2 + 0xb0) != 0) {
        puVar8 = (undefined4 *)FUN_0102a4f4(param_3,0x20);
        *(undefined4 **)(lVar1 + 0xb0) = puVar8;
        if (puVar8 == (undefined4 *)0x0) {
          return 0;
        }
        puVar10 = *(undefined4 **)(lVar2 + 0xb0);
        *puVar8 = *puVar10;
        puVar8[1] = puVar10[1];
        puVar8[2] = puVar10[2];
        puVar8[3] = puVar10[3];
        *(undefined1 *)(puVar8 + 4) = *(undefined1 *)(puVar10 + 4);
        *(undefined1 *)((long)puVar8 + 0x11) = *(undefined1 *)((long)puVar10 + 0x11);
        if (*(long *)(puVar10 + 6) != 0) {
          puVar7 = (uint *)FUN_0102a4f4(param_3,0x10);
          *(uint **)(puVar8 + 6) = puVar7;
          if (puVar7 == (uint *)0x0) {
            return 0;
          }
          puVar14 = *(uint **)(puVar10 + 6);
          *puVar7 = *puVar14;
          uVar3 = *puVar14 + 4 & 0xfffffffc;
          lVar6 = FUN_0102a4f4(param_3,uVar3);
          *(long *)(puVar7 + 2) = lVar6;
          if (lVar6 == 0) {
            return 0;
          }
          memset((void *)(lVar6 + (ulong)*puVar14),0,(ulong)(uVar3 - *puVar14));
          if (*puVar14 != 0) {
            memcpy(*(void **)(puVar7 + 2),*(void **)(puVar14 + 2),(ulong)*puVar14);
          }
        }
      }
      uVar3 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar3;
      if (*param_2 <= uVar3) {
        return 1;
      }
      lVar6 = *(long *)(param_1 + 2);
    }
  }
  return 0;
}

