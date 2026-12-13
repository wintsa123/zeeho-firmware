// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fca4b4
// address: 0xfca4b4
// body: available
// range: 0xfca4b4-0xfca8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fca4b4(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  void *pvVar6;
  undefined2 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  lVar4 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[2] << 3);
  *(long *)(param_1 + 4) = lVar4;
  if (lVar4 != 0) {
    if (param_2[2] != 0) {
      uVar9 = 0;
      while( true ) {
        lVar10 = uVar9 * 8;
        lVar2 = lVar4 + lVar10;
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        lVar8 = *(long *)(param_2 + 4) + lVar10;
        *(undefined2 *)(lVar4 + lVar10) = *(undefined2 *)(*(long *)(param_2 + 4) + lVar10);
        *(undefined2 *)(lVar2 + 2) = *(undefined2 *)(lVar8 + 2);
        *(undefined2 *)(lVar2 + 4) = *(undefined2 *)(lVar8 + 4);
        *(undefined2 *)(lVar2 + 6) = *(undefined2 *)(lVar8 + 6);
        if ((uint)param_2[2] <= uVar1) break;
        lVar4 = *(long *)(param_1 + 4);
      }
    }
    lVar4 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[3] * 0x30);
    *(long *)(param_1 + 6) = lVar4;
    if (lVar4 != 0) {
      if (param_2[3] == 0) {
LAB_00fca698:
        param_1[8] = param_2[8];
        param_1[9] = param_2[9];
        param_1[10] = param_2[10];
        param_1[0xb] = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_1[0xd] = param_2[0xd];
        param_1[0xe] = param_2[0xe];
        if (*(long *)(param_2 + 0x10) != 0) {
          puVar5 = (uint *)FUN_0102a4f4(param_3,0x10);
          *(uint **)(param_1 + 0x10) = puVar5;
          if (puVar5 == (uint *)0x0) {
            return false;
          }
          puVar11 = *(uint **)(param_2 + 0x10);
          *puVar5 = *puVar11;
          uVar1 = *puVar11 + 4 & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar1);
          *(long *)(puVar5 + 2) = lVar4;
          if (lVar4 == 0) {
            return false;
          }
          memset((void *)(lVar4 + (ulong)*puVar11),0,(ulong)(uVar1 - *puVar11));
          if (*puVar11 != 0) {
            memcpy(*(void **)(puVar5 + 2),*(void **)(puVar11 + 2),(ulong)*puVar11);
          }
        }
        if (*(long *)(param_2 + 0x12) != 0) {
          puVar5 = (uint *)FUN_0102a4f4(param_3,0x10);
          *(uint **)(param_1 + 0x12) = puVar5;
          if (puVar5 == (uint *)0x0) {
            return false;
          }
          puVar11 = *(uint **)(param_2 + 0x12);
          *puVar5 = *puVar11;
          pvVar6 = (void *)FUN_0102a4f4(param_3,*puVar11);
          *(void **)(puVar5 + 2) = pvVar6;
          if (pvVar6 == (void *)0x0) {
            return false;
          }
          if (*puVar11 != 0) {
            memcpy(pvVar6,*(void **)(puVar11 + 2),(ulong)*puVar11);
          }
        }
        if (*(long *)(param_2 + 0x14) != 0) {
          puVar5 = (uint *)FUN_0102a4f4(param_3,0x10);
          *(uint **)(param_1 + 0x14) = puVar5;
          if (puVar5 == (uint *)0x0) {
            return false;
          }
          puVar11 = *(uint **)(param_2 + 0x14);
          *puVar5 = *puVar11;
          lVar4 = FUN_0102a4f4(param_3,(ulong)*puVar11 * 0xc);
          *(long *)(puVar5 + 2) = lVar4;
          if (lVar4 == 0) {
            return false;
          }
          if (*puVar11 != 0) {
            uVar9 = 0;
            while( true ) {
              lVar8 = uVar9 * 0xc;
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulong)uVar1;
              lVar2 = *(long *)(puVar11 + 2) + lVar8;
              *(undefined4 *)(lVar4 + lVar8) = *(undefined4 *)(*(long *)(puVar11 + 2) + lVar8);
              *(undefined4 *)(lVar4 + lVar8 + 4) = *(undefined4 *)(lVar2 + 4);
              *(undefined1 *)(lVar4 + lVar8 + 8) = *(undefined1 *)(lVar2 + 8);
              if (*puVar11 <= uVar1) break;
              lVar4 = *(long *)(puVar5 + 2);
            }
          }
        }
        if (*(long *)(param_2 + 0x16) != 0) {
          lVar4 = FUN_0102a4f4(param_3,0x30);
          *(long *)(param_1 + 0x16) = lVar4;
          if (lVar4 == 0) {
            return false;
          }
          iVar3 = FUN_00fca378(lVar4,*(undefined8 *)(param_2 + 0x16),param_3);
          if (iVar3 == 0) {
            return false;
          }
        }
        if (*(long *)(param_2 + 0x18) != 0) {
          puVar7 = (undefined2 *)FUN_0102a4f4(param_3,2);
          *(undefined2 **)(param_1 + 0x18) = puVar7;
          if (puVar7 == (undefined2 *)0x0) {
            return false;
          }
          *puVar7 = **(undefined2 **)(param_2 + 0x18);
        }
        param_1[0x1a] = param_2[0x1a];
        pvVar6 = (void *)FUN_0102a4f4(param_3,param_2[0x1a]);
        *(void **)(param_1 + 0x1c) = pvVar6;
        if (pvVar6 != (void *)0x0) {
          if (param_2[0x1a] != 0) {
            memcpy(pvVar6,*(void **)(param_2 + 0x1c),(ulong)(uint)param_2[0x1a]);
          }
          if (*(long *)(param_2 + 0x1e) == 0) {
            return true;
          }
          lVar4 = FUN_0102a4f4(param_3,0x50);
          *(long *)(param_1 + 0x1e) = lVar4;
          if (lVar4 != 0) {
            iVar3 = FUN_00fc9bcc(lVar4,*(undefined8 *)(param_2 + 0x1e),param_3);
            return iVar3 != 0;
          }
        }
      }
      else {
        uVar9 = 0;
        while( true ) {
          lVar10 = uVar9 * 0x30;
          lVar12 = *(long *)(param_2 + 6);
          lVar2 = lVar4 + lVar10;
          lVar8 = lVar12 + lVar10;
          *(undefined4 *)(lVar4 + lVar10) = *(undefined4 *)(lVar12 + lVar10);
          uVar1 = *(int *)(lVar12 + lVar10) + 4U & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar1);
          *(long *)(lVar2 + 8) = lVar4;
          if (lVar4 == 0) break;
          memset((void *)(lVar4 + (ulong)*(uint *)(lVar12 + lVar10)),0,
                 (ulong)(uVar1 - *(uint *)(lVar12 + lVar10)));
          if (*(uint *)(lVar12 + lVar10) != 0) {
            memcpy(*(void **)(lVar2 + 8),*(void **)(lVar8 + 8),(ulong)*(uint *)(lVar12 + lVar10));
          }
          *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar8 + 0x10);
          *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(lVar8 + 0x18);
          uVar1 = *(int *)(lVar8 + 0x18) + 4U & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar1);
          *(long *)(lVar2 + 0x20) = lVar4;
          if (lVar4 == 0) {
            return false;
          }
          memset((void *)(lVar4 + (ulong)*(uint *)(lVar8 + 0x18)),0,
                 (ulong)(uVar1 - *(uint *)(lVar8 + 0x18)));
          if (*(uint *)(lVar8 + 0x18) != 0) {
            memcpy(*(void **)(lVar2 + 0x20),*(void **)(lVar8 + 0x20),(ulong)*(uint *)(lVar8 + 0x18))
            ;
          }
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
          *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar8 + 0x28);
          if ((uint)param_2[3] <= uVar1) goto LAB_00fca698;
          lVar4 = *(long *)(param_1 + 6);
        }
      }
    }
  }
  return false;
}

