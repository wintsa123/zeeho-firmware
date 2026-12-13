// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcc2dc
// address: 0xfcc2dc
// body: available
// range: 0xfcc2dc-0xfcc717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcc2dc(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  uint *puVar12;
  uint uVar13;
  long lVar14;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  lVar5 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[3] * 0x78);
  *(long *)(param_1 + 4) = lVar5;
  if (lVar5 != 0) {
    if (param_2[3] == 0) {
LAB_00fcc680:
      if (*(long *)(param_2 + 6) == 0) {
        return 1;
      }
      puVar8 = (uint *)FUN_0102a4f4(param_3,0x10);
      *(uint **)(param_1 + 6) = puVar8;
      if (puVar8 != (uint *)0x0) {
        puVar12 = *(uint **)(param_2 + 6);
        *puVar8 = *puVar12;
        uVar13 = *puVar12 + 4 & 0xfffffffc;
        lVar5 = FUN_0102a4f4(param_3,uVar13);
        *(long *)(puVar8 + 2) = lVar5;
        if (lVar5 != 0) {
          memset((void *)(lVar5 + (ulong)*puVar12),0,(ulong)(uVar13 - *puVar12));
          if (*puVar12 == 0) {
            return 1;
          }
          memcpy(*(void **)(puVar8 + 2),*(void **)(puVar12 + 2),(ulong)*puVar12);
          return 1;
        }
      }
    }
    else {
      uVar13 = 0;
      while( true ) {
        lVar11 = (ulong)uVar13 * 0x78;
        lVar14 = *(long *)(param_2 + 4);
        lVar1 = lVar5 + lVar11;
        lVar2 = lVar14 + lVar11;
        *(undefined4 *)(lVar5 + lVar11) = *(undefined4 *)(lVar14 + lVar11);
        uVar3 = *(int *)(lVar14 + lVar11) + 4U & 0xfffffffc;
        lVar5 = FUN_0102a4f4(param_3,uVar3);
        *(long *)(lVar1 + 8) = lVar5;
        if (lVar5 == 0) break;
        memset((void *)(lVar5 + (ulong)*(uint *)(lVar14 + lVar11)),0,
               (ulong)(uVar3 - *(uint *)(lVar14 + lVar11)));
        if (*(uint *)(lVar14 + lVar11) != 0) {
          memcpy(*(void **)(lVar1 + 8),*(void **)(lVar2 + 8),(ulong)*(uint *)(lVar14 + lVar11));
        }
        *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(lVar2 + 0x10);
        *(undefined2 *)(lVar1 + 0x12) = *(undefined2 *)(lVar2 + 0x12);
        *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)(lVar2 + 0x14);
        *(undefined2 *)(lVar1 + 0x18) = *(undefined2 *)(lVar2 + 0x18);
        *(undefined4 *)(lVar1 + 0x1c) = *(undefined4 *)(lVar2 + 0x1c);
        if (*(long *)(lVar2 + 0x20) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,4);
          *(undefined4 **)(lVar1 + 0x20) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar6 = **(undefined4 **)(lVar2 + 0x20);
        }
        if (*(long *)(lVar2 + 0x28) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,0x60);
          *(undefined4 **)(lVar1 + 0x28) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          puVar9 = *(undefined4 **)(lVar2 + 0x28);
          *puVar6 = *puVar9;
          iVar4 = FUN_00fca8f8(puVar6 + 2,puVar9 + 2,param_3);
          if (iVar4 == 0) {
            return 0;
          }
        }
        if (*(long *)(lVar2 + 0x30) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,0x1c);
          *(undefined4 **)(lVar1 + 0x30) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          puVar9 = *(undefined4 **)(lVar2 + 0x30);
          *puVar6 = *puVar9;
          *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar9 + 1);
          puVar6[2] = puVar9[2];
          puVar6[3] = puVar9[3];
          puVar6[4] = puVar9[4];
          puVar6[5] = puVar9[5];
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(puVar9 + 6);
        }
        if (*(long *)(lVar2 + 0x38) != 0) {
          lVar5 = FUN_0102a4f4(param_3,0x20);
          *(long *)(lVar1 + 0x38) = lVar5;
          if (lVar5 == 0) {
            return 0;
          }
          iVar4 = FUN_00fcc2dc(lVar5,*(undefined8 *)(lVar2 + 0x38),param_3);
          if (iVar4 == 0) {
            return 0;
          }
        }
        if (*(long *)(lVar2 + 0x40) != 0) {
          puVar7 = (undefined1 *)FUN_0102a4f4(param_3,0x20);
          *(undefined1 **)(lVar1 + 0x40) = puVar7;
          if (puVar7 == (undefined1 *)0x0) {
            return 0;
          }
          puVar10 = *(undefined1 **)(lVar2 + 0x40);
          *puVar7 = *puVar10;
          puVar7[1] = puVar10[1];
          *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar10 + 2);
          *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar10 + 4);
          puVar7[8] = puVar10[8];
          *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar10 + 0xc);
          *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(puVar10 + 0x10);
          *(undefined4 *)(puVar7 + 0x14) = *(undefined4 *)(puVar10 + 0x14);
          *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(puVar10 + 0x18);
          puVar7[0x1c] = puVar10[0x1c];
        }
        if (*(long *)(lVar2 + 0x48) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,0x60);
          *(undefined4 **)(lVar1 + 0x48) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          puVar9 = *(undefined4 **)(lVar2 + 0x48);
          *puVar6 = *puVar9;
          puVar6[1] = puVar9[1];
          iVar4 = FUN_00fca8f8(puVar6 + 2,puVar9 + 2,param_3);
          if (iVar4 == 0) {
            return 0;
          }
        }
        if (*(long *)(lVar2 + 0x50) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,4);
          *(undefined4 **)(lVar1 + 0x50) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar6 = **(undefined4 **)(lVar2 + 0x50);
        }
        if (*(long *)(lVar2 + 0x58) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,4);
          *(undefined4 **)(lVar1 + 0x58) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar6 = **(undefined4 **)(lVar2 + 0x58);
        }
        if (*(long *)(lVar2 + 0x60) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,4);
          *(undefined4 **)(lVar1 + 0x60) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar6 = **(undefined4 **)(lVar2 + 0x60);
        }
        if (*(long *)(lVar2 + 0x68) != 0) {
          puVar6 = (undefined4 *)FUN_0102a4f4(param_3,4);
          *(undefined4 **)(lVar1 + 0x68) = puVar6;
          if (puVar6 == (undefined4 *)0x0) {
            return 0;
          }
          *puVar6 = **(undefined4 **)(lVar2 + 0x68);
        }
        if (*(long *)(lVar2 + 0x70) != 0) {
          lVar5 = FUN_0102a4f4(param_3,0x20);
          *(long *)(lVar1 + 0x70) = lVar5;
          if (lVar5 == 0) {
            return 0;
          }
          iVar4 = FUN_00fcc718(lVar5,*(undefined8 *)(lVar2 + 0x70),param_3);
          if (iVar4 == 0) {
            return 0;
          }
        }
        uVar13 = uVar13 + 1;
        if ((uint)param_2[3] <= uVar13) goto LAB_00fcc680;
        lVar5 = *(long *)(param_1 + 4);
      }
    }
  }
  return 0;
}

