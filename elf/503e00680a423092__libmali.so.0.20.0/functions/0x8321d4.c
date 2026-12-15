// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008321d4
// address: 0x8321d4
// body: available
// range: 0x8321d4-0x83266b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_008321d4(long param_1,long param_2,long param_3,byte param_4)

{
  long *plVar1;
  char cVar2;
  undefined1 uVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [12];
  long local_148 [3];
  undefined1 *local_130;
  uint local_128;
  uint local_124;
  undefined1 auStack_120 [128];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  uVar3 = 0;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_128 = 0;
  local_124 = 0x10;
  local_130 = auStack_120;
  local_98 = local_a0;
  cVar2 = FUN_007c9174(param_3);
  if (cVar2 == '\0') {
    FUN_008306f4(local_148,&local_a0,param_3);
    plVar6 = *(long **)(param_3 + 0x20);
    plVar1 = plVar6 + (ulong)*(ushort *)(param_3 + 0x38) * 5;
    for (; plVar6 != plVar1; plVar6 = plVar6 + 5) {
      lVar10 = *plVar6;
      if (((param_4 &
           *(char *)(*(long *)(lVar10 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10) == '\x01') == 0
          ) && (param_2 != lVar10)) {
        if (local_a0 == local_98) {
          plVar8 = local_a0 + local_8c;
          if (local_a0 == plVar8) {
LAB_008325d0:
            if (local_90 <= local_8c) goto LAB_00832300;
            *plVar8 = lVar10;
            uVar5 = 1;
            plVar9 = local_a0 + local_8c;
            local_8c = local_8c + 1;
            goto LAB_00832314;
          }
          plVar9 = (long *)0x0;
          uVar5 = 0;
          lVar7 = *local_a0;
          plVar4 = local_a0;
          while (lVar10 != lVar7) {
            if (lVar7 == -2) {
              plVar9 = plVar4;
            }
            plVar4 = plVar4 + 1;
            if (plVar8 == plVar4) {
              if (plVar9 == (long *)0x0) goto LAB_008325d0;
              *plVar9 = lVar10;
              uVar5 = 1;
              local_88 = local_88 + -1;
              goto LAB_00832314;
            }
            lVar7 = *plVar4;
          }
        }
        else {
LAB_00832300:
          auVar11 = FUN_00ffdf30(&local_a0,lVar10);
          plVar9 = auVar11._0_8_;
          uVar5 = auVar11._8_4_ & 0xff;
LAB_00832314:
          plVar4 = plVar9;
          if (local_98 == local_a0) {
            plVar8 = local_a0 + local_8c;
          }
          else {
            plVar8 = local_98 + local_90;
          }
        }
        if (plVar8 != plVar4) {
          lVar7 = *plVar4;
          while ((lVar7 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar8))) {
            lVar7 = *plVar4;
          }
        }
        if (uVar5 != 0) {
          local_148[0] = lVar10;
          if (local_124 <= local_128) {
            FUN_00ffe354(&local_130,auStack_120,0,8);
          }
          *(long *)(local_130 + (ulong)local_128 * 8) = local_148[0];
          local_128 = local_128 + 1;
        }
      }
    }
    if (param_1 != param_3) {
      plVar6 = *(long **)(param_1 + 0x20);
      plVar1 = plVar6 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
      if (plVar6 != plVar1) {
        do {
          lVar10 = *plVar6;
          if (((param_4 &
               *(char *)(*(long *)(lVar10 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10) == '\x01')
               == 0) && (param_2 != lVar10)) {
            if (local_a0 == local_98) {
              plVar8 = local_a0 + local_8c;
              if (local_a0 == plVar8) {
LAB_00832604:
                if (local_90 <= local_8c) goto LAB_008323b4;
                *plVar8 = lVar10;
                uVar5 = 1;
                plVar9 = local_a0 + local_8c;
                local_8c = local_8c + 1;
                goto LAB_008323c8;
              }
              uVar5 = 0;
              plVar4 = local_a0;
              if (lVar10 != *local_a0) {
                plVar9 = (long *)0x0;
                if (*local_a0 == -2) {
                  plVar9 = local_a0;
                }
                while (plVar4 = plVar4 + 1, plVar8 != plVar4) {
                  if (lVar10 == *plVar4) goto LAB_008323dc;
                  if (*plVar4 == -2) {
                    plVar9 = plVar4;
                  }
                }
                if (plVar9 == (long *)0x0) goto LAB_00832604;
                *plVar9 = lVar10;
                uVar5 = 1;
                local_88 = local_88 + -1;
                goto LAB_008323c8;
              }
            }
            else {
LAB_008323b4:
              auVar11 = FUN_00ffdf30(&local_a0,lVar10);
              plVar9 = auVar11._0_8_;
              uVar5 = auVar11._8_4_ & 0xff;
LAB_008323c8:
              plVar4 = plVar9;
              if (local_98 == local_a0) {
                plVar8 = local_a0 + local_8c;
              }
              else {
                plVar8 = local_98 + local_90;
              }
            }
LAB_008323dc:
            if (plVar8 != plVar4) {
              lVar7 = *plVar4;
              while ((lVar7 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar8))) {
                lVar7 = *plVar4;
              }
            }
            if (uVar5 != 0) {
              local_148[0] = lVar10;
              if (local_124 <= local_128) {
                FUN_00ffe354(&local_130,auStack_120,0,8);
              }
              *(long *)(local_130 + (ulong)local_128 * 8) = local_148[0];
              local_128 = local_128 + 1;
            }
          }
          plVar6 = plVar6 + 5;
        } while (plVar1 != plVar6);
      }
    }
    uVar3 = FUN_00831d28(param_2,&local_a0,&local_130,0,1);
  }
  if (local_130 != auStack_120) {
    free(local_130);
  }
  if (local_a0 != local_98) {
    free(local_98);
  }
  return uVar3;
}

