// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d72428
// address: 0xd72428
// body: available
// range: 0xd72428-0xd7273b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d72428(long param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  ulong local_8;
  
  lVar5 = FUN_00d72228();
  if ((1 < (*(byte *)(param_2 + 0x20) & 0xf) - 7) ||
     (cVar4 = FUN_00ec7398(param_2,0), cVar4 != '\0')) {
    lVar6 = *(long *)(param_1 + 0x38);
    local_8 = 0;
    puVar7 = *(undefined8 **)(lVar6 + 0x10);
    local_28 = lVar5;
    if (puVar7 == *(undefined8 **)(lVar6 + 0x18)) {
      FUN_00d71350(lVar6 + 8,&local_8,&local_28);
    }
    else {
      if (puVar7 == (undefined8 *)0x0) {
        lVar8 = 0;
      }
      else {
        *puVar7 = 6;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = lVar5;
        lVar8 = *(long *)(lVar6 + 0x10);
      }
      *(long *)(lVar6 + 0x10) = lVar8 + 0x20;
    }
    *(int *)(local_28 + 0x20) = *(int *)(local_28 + 0x20) + 1;
  }
  cVar4 = FUN_00ec8d54(param_2);
  if ((cVar4 != '\0') && ((*(byte *)(param_2 + 0x21) >> 5 & 1) == 0)) {
    local_8 = 0;
    local_20 = *(long *)(param_1 + 0x40);
    puVar7 = *(undefined8 **)(lVar5 + 0x10);
    if (puVar7 == *(undefined8 **)(lVar5 + 0x18)) {
      FUN_00d71350(lVar5 + 8,&local_8,&local_20);
    }
    else {
      lVar6 = 0;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 6;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = local_20;
        lVar6 = *(long *)(lVar5 + 0x10);
      }
      *(long *)(lVar5 + 0x10) = lVar6 + 0x20;
    }
    *(int *)(local_20 + 0x20) = *(int *)(local_20 + 0x20) + 1;
  }
  lVar6 = *(long *)(param_2 + 0x50);
  if (param_2 + 0x48 != lVar6) {
    do {
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd726c4);
        (*pcVar3)();
      }
      for (lVar8 = *(long *)(lVar6 + 0x18); lVar6 + 0x10 != lVar8; lVar8 = *(long *)(lVar8 + 8)) {
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd725c8);
          (*pcVar3)();
        }
        bVar2 = *(byte *)(lVar8 + -8);
        if (0x17 < bVar2) {
          uVar9 = lVar8 - 0x18;
          if (bVar2 != 0x4f) {
            if (bVar2 != 0x1d) goto LAB_00d7258c;
            uVar9 = uVar9 & 0xfffffffffffffffb;
          }
          uVar1 = uVar9 & 0xfffffffffffffff8;
          if (uVar1 != 0) {
            lVar10 = *(long *)(uVar1 - 0x18);
            if ((*(char *)(lVar10 + 0x10) == '\0') &&
               (cVar4 = FUN_00ec613c(*(undefined4 *)(lVar10 + 0x24)), cVar4 != '\0')) {
              if ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0) goto LAB_00d7258c;
              local_10 = FUN_00d72228(param_1,lVar10);
              puVar7 = *(undefined8 **)(lVar5 + 0x10);
              if (puVar7 != *(undefined8 **)(lVar5 + 0x18)) {
                lVar11 = 0;
                lVar10 = local_10;
                local_8 = uVar1;
                if (puVar7 != (undefined8 *)0x0) {
                  *puVar7 = 6;
                  puVar7[1] = 0;
                  puVar7[2] = uVar1;
                  if ((uVar9 & 0xfffffffffffffff0) != 0xfffffffffffffff0) {
                    FUN_00f0ea28(puVar7);
                  }
                  puVar7[3] = local_10;
                  lVar11 = *(long *)(lVar5 + 0x10);
                  lVar10 = local_10;
                }
                goto LAB_00d7264c;
              }
              local_8 = uVar1;
              FUN_00d71350(lVar5 + 8,&local_8,&local_10);
              lVar10 = local_10;
            }
            else {
              lVar10 = *(long *)(param_1 + 0x40);
              puVar7 = *(undefined8 **)(lVar5 + 0x10);
              local_18 = lVar10;
              if (puVar7 == *(undefined8 **)(lVar5 + 0x18)) {
                local_8 = uVar1;
                FUN_00d71350(lVar5 + 8,&local_8,&local_18);
                lVar10 = local_18;
              }
              else {
                lVar11 = 0;
                local_8 = uVar1;
                if (puVar7 != (undefined8 *)0x0) {
                  *puVar7 = 6;
                  puVar7[1] = 0;
                  puVar7[2] = uVar1;
                  if ((uVar9 & 0xfffffffffffffff0) != 0xfffffffffffffff0) {
                    FUN_00f0ea28(puVar7);
                  }
                  puVar7[3] = local_18;
                  lVar11 = *(long *)(lVar5 + 0x10);
                  lVar10 = local_18;
                }
LAB_00d7264c:
                *(long *)(lVar5 + 0x10) = lVar11 + 0x20;
              }
            }
            *(int *)(lVar10 + 0x20) = *(int *)(lVar10 + 0x20) + 1;
          }
        }
LAB_00d7258c:
      }
      lVar6 = *(long *)(lVar6 + 8);
    } while (param_2 + 0x48 != lVar6);
  }
  return;
}

