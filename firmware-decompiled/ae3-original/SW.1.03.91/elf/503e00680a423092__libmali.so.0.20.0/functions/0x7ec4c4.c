// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_007ec4c4
// address: 0x7ec4c4
// body: available
// range: 0x7ec4c4-0x7ec73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ec4c4(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  ulong unaff_x24;
  long lVar6;
  ulong unaff_x25;
  long *local_38;
  long *local_30;
  undefined **local_28;
  undefined8 local_20;
  long local_18;
  long **local_10;
  long **local_8;
  
  if (param_2 != param_3) {
    uVar1 = *(ushort *)(param_2 + 0x3a);
    if (uVar1 == 0) {
      local_38 = *(long **)(param_2 + 0x30);
    }
    else {
      local_38 = *(long **)(param_2 + 0x30);
      uVar5 = 0;
      do {
        iVar4 = (int)uVar5;
        if (local_38 == (long *)0x0) {
          local_38 = (long *)0x0;
        }
        else {
          if (iVar4 != (int)local_38[1]) {
            plVar3 = local_38;
            do {
              plVar3 = (long *)plVar3[4];
              if (plVar3 == (long *)0x0) goto LAB_007ec528;
            } while (iVar4 != (int)plVar3[1]);
          }
          unaff_x25 = unaff_x25 & 0xffffffff00000000 | uVar5;
          unaff_x24 = unaff_x24 & 0xffffffff00000000 | uVar5;
          FUN_007df020(param_1,param_2,unaff_x25,param_3,unaff_x24);
          local_38 = *(long **)(param_2 + 0x30);
        }
LAB_007ec528:
        uVar5 = (ulong)(iVar4 + 1U);
      } while (iVar4 + 1U != (uint)uVar1);
    }
    local_20 = *(undefined8 *)(param_1 + 0x280);
    local_10 = &local_38;
    local_8 = &local_30;
    local_30 = (long *)0x0;
    *(undefined ****)(param_1 + 0x280) = &local_28;
    local_28 = &PTR_LAB_01384ba0;
    local_18 = param_1;
    if (local_38 != (long *)0x0) {
      do {
        while( true ) {
          lVar6 = local_38[2];
          FUN_007dad70(param_1,lVar6);
          if (param_3 != 0) break;
          do {
            plVar3 = (long *)local_38[4];
            if (*local_38 != 0) {
              *(long **)local_38[3] = plVar3;
              if (local_38[4] != 0) {
                *(long *)(local_38[4] + 0x18) = local_38[3];
              }
            }
            *local_38 = 0;
            local_38 = plVar3;
            if ((bRam000000000000001a >> 2 & 1) != (*(byte *)(param_2 + 0x1a) >> 2 & 1)) {
              FUN_007c8830(param_1,lVar6);
            }
            if (local_38 == local_30) goto LAB_007ec60c;
          } while (lVar6 == local_38[2]);
          FUN_007ec740(param_1,lVar6);
          if (local_38 == local_30) goto LAB_007ec6d0;
        }
        do {
          plVar3 = (long *)local_38[4];
          if (*local_38 != 0) {
            *(long **)local_38[3] = plVar3;
            if (local_38[4] != 0) {
              *(long *)(local_38[4] + 0x18) = local_38[3];
            }
          }
          *local_38 = param_3;
          lVar2 = *(long *)(param_3 + 0x30);
          local_38[4] = lVar2;
          if (lVar2 != 0) {
            *(long **)(lVar2 + 0x18) = local_38 + 4;
          }
          local_38[3] = param_3 + 0x30;
          *(long **)(param_3 + 0x30) = local_38;
          local_38 = plVar3;
          if ((*(byte *)(param_3 + 0x1a) >> 2 & 1) != (*(byte *)(param_2 + 0x1a) >> 2 & 1)) {
            FUN_007c8830(param_1,lVar6);
          }
        } while ((local_38 != local_30) && (lVar6 == local_38[2]));
LAB_007ec60c:
        FUN_007ec740(param_1,lVar6);
      } while (local_38 != local_30);
    }
LAB_007ec6d0:
    if (param_2 == *(long *)(param_1 + 0xa8)) {
      *(long *)(param_1 + 0xa8) = param_3;
      *(undefined8 *)(local_18 + 0x280) = local_20;
    }
    else {
      *(undefined8 *)(local_18 + 0x280) = local_20;
    }
  }
  return;
}

