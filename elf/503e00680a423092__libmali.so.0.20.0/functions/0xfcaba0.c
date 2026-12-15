// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcaba0
// address: 0xfcaba0
// body: available
// range: 0xfcaba0-0xfcaef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcaba0(uint *param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  undefined4 *puVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  
  *param_1 = *param_2;
  uVar2 = *param_2 + 4 & 0xfffffffc;
  lVar5 = FUN_0102a4f4(param_3,uVar2);
  *(long *)(param_1 + 2) = lVar5;
  if (lVar5 != 0) {
    memset((void *)(lVar5 + (ulong)*param_2),0,(ulong)(uVar2 - *param_2));
    if (*param_2 != 0) {
      memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(ulong)*param_2);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(short *)(param_1 + 7) = (short)param_2[7];
    *(undefined2 *)((long)param_1 + 0x1e) = *(undefined2 *)((long)param_2 + 0x1e);
    iVar4 = FUN_00fca8f8(param_1 + 8,param_2 + 8,param_3);
    if (iVar4 != 0) {
      param_1[0x1e] = param_2[0x1e];
      lVar5 = FUN_0102a4f4(param_3,(ulong)param_2[0x1e] << 3);
      *(long *)(param_1 + 0x20) = lVar5;
      if (lVar5 != 0) {
        if (param_2[0x1e] != 0) {
          uVar9 = 0;
          while( true ) {
            lVar3 = uVar9 * 8;
            lVar1 = lVar5 + lVar3;
            uVar2 = (int)uVar9 + 1;
            uVar9 = (ulong)uVar2;
            lVar8 = *(long *)(param_2 + 0x20) + lVar3;
            *(undefined2 *)(lVar5 + lVar3) = *(undefined2 *)(*(long *)(param_2 + 0x20) + lVar3);
            *(undefined2 *)(lVar1 + 2) = *(undefined2 *)(lVar8 + 2);
            *(undefined2 *)(lVar1 + 4) = *(undefined2 *)(lVar8 + 4);
            *(undefined2 *)(lVar1 + 6) = *(undefined2 *)(lVar8 + 6);
            if (param_2[0x1e] <= uVar2) break;
            lVar5 = *(long *)(param_1 + 0x20);
          }
        }
        param_1[0x22] = param_2[0x22];
        lVar5 = FUN_0102a4f4(param_3,(ulong)param_2[0x22] * 0xc);
        *(long *)(param_1 + 0x24) = lVar5;
        if (lVar5 != 0) {
          if (param_2[0x22] != 0) {
            uVar9 = 0;
            while( true ) {
              lVar8 = uVar9 * 0xc;
              uVar2 = (int)uVar9 + 1;
              uVar9 = (ulong)uVar2;
              lVar1 = *(long *)(param_2 + 0x24) + lVar8;
              *(undefined4 *)(lVar5 + lVar8) = *(undefined4 *)(*(long *)(param_2 + 0x24) + lVar8);
              *(undefined4 *)(lVar5 + lVar8 + 4) = *(undefined4 *)(lVar1 + 4);
              *(undefined1 *)(lVar5 + lVar8 + 8) = *(undefined1 *)(lVar1 + 8);
              if (param_2[0x22] <= uVar2) break;
              lVar5 = *(long *)(param_1 + 0x24);
            }
          }
          param_1[0x26] = param_2[0x26];
          lVar5 = FUN_0102a4f4(param_3,(ulong)param_2[0x26] << 4);
          *(long *)(param_1 + 0x28) = lVar5;
          if (lVar5 != 0) {
            if (param_2[0x26] != 0) {
              uVar9 = 0;
              while( true ) {
                lVar3 = uVar9 * 0x10;
                lVar1 = lVar5 + lVar3;
                uVar2 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar2;
                lVar8 = *(long *)(param_2 + 0x28) + lVar3;
                *(undefined4 *)(lVar5 + lVar3) = *(undefined4 *)(*(long *)(param_2 + 0x28) + lVar3);
                *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar8 + 4);
                *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar8 + 8);
                *(undefined1 *)(lVar1 + 0xc) = *(undefined1 *)(lVar8 + 0xc);
                if (param_2[0x26] <= uVar2) break;
                lVar5 = *(long *)(param_1 + 0x28);
              }
            }
            if (*(long *)(param_2 + 0x2a) != 0) {
              puVar6 = (uint *)FUN_0102a4f4(param_3,0x10);
              *(uint **)(param_1 + 0x2a) = puVar6;
              if (puVar6 == (uint *)0x0) {
                return 0;
              }
              puVar11 = *(uint **)(param_2 + 0x2a);
              *puVar6 = *puVar11;
              if (*puVar11 != 0) {
                __dest = (void *)FUN_0102a4f4(param_3,(ulong)*puVar11 << 2);
                *(void **)(puVar6 + 2) = __dest;
                if (__dest == (void *)0x0) {
                  return 0;
                }
                memcpy(__dest,*(void **)(puVar11 + 2),(ulong)*puVar11 << 2);
              }
            }
            if (*(long *)(param_2 + 0x2c) == 0) {
              return 1;
            }
            puVar7 = (undefined4 *)FUN_0102a4f4(param_3,0x20);
            *(undefined4 **)(param_1 + 0x2c) = puVar7;
            if (puVar7 != (undefined4 *)0x0) {
              puVar10 = *(undefined4 **)(param_2 + 0x2c);
              *puVar7 = *puVar10;
              puVar7[1] = puVar10[1];
              puVar7[2] = puVar10[2];
              puVar7[3] = puVar10[3];
              *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(puVar10 + 4);
              *(undefined1 *)((long)puVar7 + 0x11) = *(undefined1 *)((long)puVar10 + 0x11);
              if (*(long *)(puVar10 + 6) == 0) {
                return 1;
              }
              puVar6 = (uint *)FUN_0102a4f4(param_3,0x10);
              *(uint **)(puVar7 + 6) = puVar6;
              if (puVar6 != (uint *)0x0) {
                puVar11 = *(uint **)(puVar10 + 6);
                *puVar6 = *puVar11;
                uVar2 = *puVar11 + 4 & 0xfffffffc;
                lVar5 = FUN_0102a4f4(param_3,uVar2);
                *(long *)(puVar6 + 2) = lVar5;
                if (lVar5 != 0) {
                  memset((void *)(lVar5 + (ulong)*puVar11),0,(ulong)(uVar2 - *puVar11));
                  if (*puVar11 == 0) {
                    return 1;
                  }
                  memcpy(*(void **)(puVar6 + 2),*(void **)(puVar11 + 2),(ulong)*puVar11);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

