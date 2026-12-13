// 功能：功能未能确认；可见对 std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_006dbb64
// address: 0x6dbb64
// body: available
// range: 0x6dbb64-0x6dbe3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006dbb64(long param_1,ushort *param_2,undefined8 param_3,byte param_4)

{
  ushort *puVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  lVar5 = 8;
  uVar10 = 0;
  uVar11 = (uint)param_4;
  cVar3 = FUN_006db008(param_1,param_3);
  if (cVar3 != '\0') {
    lVar6 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006dbc88;
    lVar2 = *(long *)(param_1 + 0x130);
    lVar9 = lVar6;
    goto LAB_006dbc5c;
  }
  do {
    lVar5 = 7;
    cVar3 = FUN_006db008(param_1,param_3);
    uVar7 = 0;
    if (cVar3 == '\0') {
LAB_006dbbb4:
      lVar5 = 0x17;
      cVar3 = FUN_006db008(param_1,param_3);
      uVar8 = 0;
      if (cVar3 == '\0') {
LAB_006dbbd4:
        lVar5 = 4;
        uVar8 = uVar7 | (ushort)uVar10 | uVar8;
        cVar3 = FUN_006db008(param_1,param_3);
        if (cVar3 == '\0') {
          lVar5 = 0x1c;
          cVar3 = FUN_006db008(param_1,param_3);
joined_r0x006dbcfc:
          if (cVar3 == '\0') {
            *param_2 = uVar8;
            lVar5 = *(long *)(param_1 + 0x80);
            goto joined_r0x006dbd4c;
          }
          lVar6 = param_1 + 0x128;
          if (*(long *)(param_1 + 0x130) != 0) {
            lVar2 = *(long *)(param_1 + 0x130);
            lVar5 = lVar6;
            do {
              while (lVar9 = lVar2, *(int *)(lVar9 + 0x20) < 0x1c) {
                lVar2 = *(long *)(lVar9 + 0x18);
                if (*(long *)(lVar9 + 0x18) == 0) goto LAB_006dbd28;
              }
              lVar2 = *(long *)(lVar9 + 0x10);
              lVar5 = lVar9;
            } while (*(long *)(lVar9 + 0x10) != 0);
LAB_006dbd28:
            if ((lVar6 != lVar5) && (*(int *)(lVar5 + 0x20) < 0x1d)) {
              uVar8 = uVar8 | *(ushort *)(lVar5 + 0x24);
              *param_2 = uVar8;
              lVar5 = *(long *)(param_1 + 0x80);
joined_r0x006dbd4c:
              if ((lVar5 == 0) || (*(long *)(lVar5 + 0x58) == 0)) {
                *param_2 = uVar8;
                return 1;
              }
              *param_2 = *(ushort *)(*(long *)(lVar5 + 0x58) + 0x24) | uVar8;
              return 1;
            }
          }
        }
        else {
          lVar6 = param_1 + 0x128;
          if (*(long *)(param_1 + 0x130) != 0) {
            lVar2 = *(long *)(param_1 + 0x130);
            lVar5 = lVar6;
            do {
              while (lVar9 = lVar2, *(int *)(lVar9 + 0x20) < 4) {
                lVar2 = *(long *)(lVar9 + 0x18);
                if (*(long *)(lVar9 + 0x18) == 0) goto LAB_006dbcc8;
              }
              lVar2 = *(long *)(lVar9 + 0x10);
              lVar5 = lVar9;
            } while (*(long *)(lVar9 + 0x10) != 0);
LAB_006dbcc8:
            if ((lVar6 != lVar5) && (*(int *)(lVar5 + 0x20) < 5)) {
              puVar1 = (ushort *)(lVar5 + 0x24);
              lVar5 = 0x1c;
              uVar8 = uVar8 | *puVar1;
              cVar3 = FUN_006db008(param_1,param_3);
              goto joined_r0x006dbcfc;
            }
          }
        }
      }
      else {
        lVar6 = param_1 + 0x128;
        if (*(long *)(param_1 + 0x130) != 0) {
          lVar2 = *(long *)(param_1 + 0x130);
          lVar5 = lVar6;
          do {
            while (lVar9 = lVar2, *(int *)(lVar9 + 0x20) < 0x17) {
              lVar2 = *(long *)(lVar9 + 0x18);
              if (*(long *)(lVar9 + 0x18) == 0) goto LAB_006dbda4;
            }
            lVar2 = *(long *)(lVar9 + 0x10);
            lVar5 = lVar9;
          } while (*(long *)(lVar9 + 0x10) != 0);
LAB_006dbda4:
          if ((lVar6 != lVar5) && (*(int *)(lVar5 + 0x20) < 0x18)) {
            uVar8 = *(ushort *)(lVar5 + 0x24);
            goto LAB_006dbbd4;
          }
        }
      }
    }
    else {
      lVar6 = param_1 + 0x128;
      if (*(long *)(param_1 + 0x130) != 0) {
        lVar2 = *(long *)(param_1 + 0x130);
        lVar5 = lVar6;
        do {
          while (lVar9 = lVar2, *(int *)(lVar9 + 0x20) < 7) {
            lVar2 = *(long *)(lVar9 + 0x18);
            if (*(long *)(lVar9 + 0x18) == 0) goto LAB_006dbdf4;
          }
          lVar2 = *(long *)(lVar9 + 0x10);
          lVar5 = lVar9;
        } while (*(long *)(lVar9 + 0x10) != 0);
LAB_006dbdf4:
        if ((lVar6 != lVar5) && (*(int *)(lVar5 + 0x20) < 8)) {
          uVar11 = uVar11 * *(int *)(lVar5 + 0x24);
          uVar7 = (ushort)uVar11;
          goto LAB_006dbbb4;
        }
      }
    }
LAB_006dbc88:
    do {
      lVar4 = std::__throw_out_of_range("map::at");
      lVar9 = lVar6;
      while (lVar2 = *(long *)(lVar4 + 0x18), lVar6 = lVar5, *(long *)(lVar4 + 0x18) != 0) {
LAB_006dbc5c:
        while (lVar4 = lVar2, lVar5 = lVar6, 7 < *(int *)(lVar4 + 0x20)) {
          lVar2 = *(long *)(lVar4 + 0x10);
          lVar6 = lVar4;
          lVar5 = lVar4;
          if (*(long *)(lVar4 + 0x10) == 0) goto LAB_006dbc74;
        }
      }
LAB_006dbc74:
      lVar6 = lVar9;
    } while ((lVar6 == lVar5) || (8 < *(int *)(lVar5 + 0x20)));
    uVar10 = uVar11 * *(int *)(lVar5 + 0x24) & 0xffff;
  } while( true );
}

