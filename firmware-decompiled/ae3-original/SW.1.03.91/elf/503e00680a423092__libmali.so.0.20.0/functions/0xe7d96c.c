// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e7d96c
// address: 0xe7d96c
// body: available
// range: 0xe7d96c-0xe7dce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7d96c(long param_1,long param_2,byte param_3)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  long *plVar15;
  
  if (*(long *)(param_1 + 0x28) == param_1 + 0x28) {
    return;
  }
  lVar9 = *(long *)(param_1 + 0x30);
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7d9c0);
    (*pcVar2)();
  }
  if (*(char *)(lVar9 + -8) != 'N') {
    return;
  }
  uVar13 = *(uint *)(lVar9 + -4) & 0xfffffff;
  if (uVar13 == 2) {
    if ((*(byte *)(lVar9 + -1) >> 6 & 1) == 0) {
      lVar11 = lVar9 + -0x48;
    }
    else {
      lVar11 = *(long *)(lVar9 + -0x20);
    }
    lVar12 = (ulong)*(uint *)(lVar9 + 0x20) * 0x18 + 8;
    if ((param_1 != *(long *)(lVar11 + lVar12 + (ulong)(param_2 == *(long *)(lVar11 + lVar12)) * 8))
       && (param_3 == 0)) goto joined_r0x00e7da64;
  }
  else if (param_3 < (uVar13 < 3)) {
joined_r0x00e7da64:
    do {
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7da70);
        (*pcVar2)();
      }
      puVar14 = (undefined8 *)(lVar9 + -0x18);
      if (*(char *)(lVar9 + -8) != 'N') {
        return;
      }
      uVar1 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
      iVar8 = (int)uVar1;
      if (iVar8 != 0) {
        if ((*(byte *)(lVar9 + -1) >> 6 & 1) == 0) {
          iVar7 = 0;
          puVar5 = puVar14 + uVar1 * -3 + (ulong)*(uint *)(lVar9 + 0x20) * 3;
          do {
            if (param_2 == puVar5[1]) {
              FUN_00ed0ec4(puVar14,iVar7,1);
              goto joined_r0x00e7dc34;
            }
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 1;
          } while (iVar8 != iVar7);
        }
        else {
          iVar7 = 0;
          lVar11 = *(long *)(lVar9 + -0x20) + (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
          do {
            if (param_2 == *(long *)(lVar11 + 8)) {
              FUN_00ed0ec4(puVar14,iVar7,1);
              goto joined_r0x00e7dc34;
            }
            iVar7 = iVar7 + 1;
            lVar11 = lVar11 + 8;
          } while (iVar8 != iVar7);
        }
      }
      FUN_00ed0ec4(puVar14,0xffffffff,1);
joined_r0x00e7dc34:
      if (uVar13 == 2) {
        if ((*(byte *)(lVar9 + -1) >> 6 & 1) == 0) {
          plVar4 = puVar14 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -3;
        }
        else {
          plVar4 = *(long **)(lVar9 + -0x20);
        }
        puVar5 = (undefined8 *)*plVar4;
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)0x0;
        }
        else if (puVar5 == puVar14) {
          puVar5 = (undefined8 *)FUN_00e939c8(*puVar14);
        }
        FUN_00f11284(puVar14,puVar5);
        plVar4 = *(long **)(param_1 + 0x30);
        plVar15 = plVar4 + -3;
        FUN_00ecdb58(plVar15,0);
        if ((((*(byte *)((long)plVar4 + -1) >> 5 & 1) != 0) && (*(long *)(param_1 + 0x38) != 0)) &&
           (lVar9 = *(long *)(*(long *)(param_1 + 0x38) + 0x68), lVar9 != 0)) {
          uVar6 = FUN_00f0c32c(plVar15);
          thunk_FUN_01005824(lVar9,uVar6);
        }
        plVar10 = (long *)plVar4[1];
        lVar9 = *plVar4;
        *plVar10 = lVar9;
        *(long **)(lVar9 + 8) = plVar10;
        *plVar4 = 0;
        plVar4[1] = 0;
        FUN_00f100ec(plVar15);
        lVar9 = *(long *)(param_1 + 0x30);
      }
      else {
        lVar9 = *(long *)(param_1 + 0x30);
      }
    } while( true );
  }
  do {
    if ((*(char *)(lVar9 + -8) != 'N') || (lVar11 = lVar9 + -0x18, lVar11 == 0)) {
      return;
    }
    lVar12 = *(long *)(lVar9 + 8);
    uVar1 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
    iVar8 = (int)uVar1;
    if (iVar8 != 0) {
      lVar3 = (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
      if ((*(byte *)(lVar9 + -1) >> 6 & 1) == 0) {
        iVar7 = 0;
        lVar9 = lVar11 + lVar3 + uVar1 * -0x18;
        do {
          if (param_2 == *(long *)(lVar9 + 8)) {
            FUN_00ed0ec4(lVar11,iVar7,0);
            goto joined_r0x00e7db28;
          }
          iVar7 = iVar7 + 1;
          lVar9 = lVar9 + 8;
        } while (iVar8 != iVar7);
      }
      else {
        iVar7 = 0;
        lVar3 = *(long *)(lVar9 + -0x20) + lVar3;
        do {
          if (param_2 == *(long *)(lVar3 + 8)) {
            FUN_00ed0ec4(lVar11,iVar7,0);
            goto joined_r0x00e7db28;
          }
          iVar7 = iVar7 + 1;
          lVar3 = lVar3 + 8;
        } while (iVar8 != iVar7);
      }
    }
    FUN_00ed0ec4(lVar11,0xffffffff,0);
joined_r0x00e7db28:
    if (((param_3 == 0) && (lVar9 = FUN_00ed10e8(lVar11), lVar9 != 0)) && (lVar9 != lVar11)) {
      FUN_00f11284(lVar11,lVar9);
      FUN_00ecdbac(lVar11);
    }
    if (lVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7dc70);
      (*pcVar2)();
    }
    lVar9 = lVar12;
  } while( true );
}

