// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00cd4b9c
// address: 0xcd4b9c
// body: available
// range: 0xcd4b9c-0xcd505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00cd4b9c(long param_1,long param_2,long param_3,undefined8 param_4,code *param_5,
                 undefined8 param_6)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  byte bVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long *local_58;
  undefined8 local_50;
  char local_48;
  long *local_40;
  uint local_38;
  undefined4 local_34;
  long local_30;
  long *local_28;
  long *local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  long local_8;
  
  local_40 = &local_30;
  local_38 = 0;
  local_34 = 1;
  bVar12 = 0;
  if (((*(byte *)(param_1 + 0x17) >> 4 & 1) == 0) ||
     (FUN_00cd05c0(&local_40,param_1), local_38 == 0)) goto LAB_00cd4bf0;
  local_18 = 1;
  local_14 = 0;
  local_28 = &local_8;
  local_10 = 0;
  local_20 = local_28;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    plVar11 = local_40 + local_38;
LAB_00cd4c6c:
    if (local_40 != plVar11) {
      plVar13 = local_40;
LAB_00cd4ccc:
      do {
        lVar14 = *plVar13;
        if (local_28 == local_20) {
          plVar9 = local_28 + local_14;
          plVar4 = local_28;
          if (local_28 == plVar9) {
            plVar9 = local_28;
          }
          else {
            lVar5 = *local_28;
            while (lVar14 != lVar5) {
              plVar4 = plVar4 + 1;
              if (plVar9 == plVar4) {
                plVar4 = plVar9;
                goto LAB_00cd4d24;
              }
              lVar5 = *plVar4;
            }
          }
LAB_00cd4d24:
          if (plVar4 == plVar9) goto LAB_00cd4cb8;
          plVar10 = local_28;
          plVar3 = plVar4;
          if (*plVar4 + 2U < 2) {
LAB_00cd4ec0:
            do {
              plVar4 = plVar3 + 1;
              if (plVar4 == plVar9) goto LAB_00cd4d3c;
              plVar3 = plVar4;
            } while (*plVar4 + 2U < 2);
            if (local_28 == plVar10) goto LAB_00cd4ee8;
          }
          else {
LAB_00cd4d3c:
            if (local_28 == plVar10) {
LAB_00cd4ee8:
              plVar9 = local_28 + local_14;
              goto LAB_00cd4cb8;
            }
          }
          uVar8 = (ulong)local_18;
          plVar3 = plVar4;
LAB_00cd4d48:
          if (plVar10 + uVar8 == plVar3) goto LAB_00cd4d54;
        }
        else {
          plVar3 = (long *)FUN_00ffdd34(&local_28,lVar14);
          if (lVar14 == *plVar3) {
            if (local_28 == local_20) {
              plVar9 = local_28 + local_14;
              plVar4 = plVar3;
              goto LAB_00cd4d24;
            }
            uVar8 = (ulong)local_18;
            plVar4 = local_20 + uVar8;
            plVar9 = plVar4;
            if (plVar3 == plVar4) goto LAB_00cd4cb8;
            plVar10 = local_20;
            if (lVar14 + 2U < 2) goto LAB_00cd4ec0;
            goto LAB_00cd4d48;
          }
          if (local_28 == local_20) {
            plVar9 = local_28 + local_14;
            plVar4 = plVar9;
            goto LAB_00cd4d24;
          }
          plVar4 = local_20 + local_18;
          plVar9 = plVar4;
LAB_00cd4cb8:
          if (plVar9 == plVar4) {
LAB_00cd4d54:
            uVar6 = FUN_00f0e9b0(lVar14);
            (*param_5)(&local_50,param_6,lVar14);
            if (local_48 != '\0') {
              plVar13 = plVar13 + 1;
              bVar12 = 1;
              uVar7 = FUN_00ef578c(param_2);
              uVar7 = FUN_00ef5ed8(uVar6,uVar7);
              FUN_00780f44(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18,uVar7);
              uVar6 = FUN_00ef5ed8(uVar6,local_50);
              FUN_00780f44(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18 + 0x30,
                           uVar6);
              if (plVar11 == plVar13) break;
              goto LAB_00cd4ccc;
            }
          }
        }
        plVar13 = plVar13 + 1;
      } while (plVar11 != plVar13);
    }
  }
  else {
    lVar14 = FUN_00eceeac(param_1);
    plVar11 = local_40 + local_38;
    if (local_40 != plVar11) {
      plVar13 = local_40;
      if (param_3 == lVar14) {
        local_58 = local_40;
        bVar12 = 0;
        do {
          lVar5 = *local_58;
          lVar14 = FUN_00eceeac(lVar5);
          if (param_3 == lVar14) {
            bVar12 = 1;
            FUN_00ecdd58(lVar5,param_3,lVar5);
          }
          else {
            cVar2 = FUN_00eb716c(param_4,param_3);
            if (cVar2 == '\0') {
              uVar6 = FUN_005deaf0(&local_28,lVar5);
              FUN_00cd4b24(&local_28,uVar6);
            }
          }
          local_58 = local_58 + 1;
        } while (plVar11 != local_58);
      }
      else {
        do {
          while( true ) {
            lVar14 = *plVar13;
            plVar13 = plVar13 + 1;
            cVar2 = FUN_00eb716c(param_4,param_3,lVar14);
            if (cVar2 != '\0') break;
            uVar6 = FUN_005deaf0(&local_28,lVar14);
            FUN_00cd4b24(&local_28,uVar6);
            if (plVar11 == plVar13) goto LAB_00cd4f90;
          }
        } while (plVar11 != plVar13);
LAB_00cd4f90:
        bVar12 = 0;
      }
      plVar11 = local_40 + local_38;
      goto LAB_00cd4c6c;
    }
    bVar12 = 0;
  }
  if (local_14 != local_10) {
    bVar1 = FUN_00cd1750(param_1);
    bVar12 = bVar1 | bVar12;
    auVar15 = FUN_00cd4b24(&local_28,local_20);
    plVar11 = auVar15._0_8_;
    if (local_28 == local_20) {
      plVar13 = local_28 + local_14;
    }
    else {
      plVar13 = local_20 + local_18;
    }
joined_r0x00cd4e34:
    if (plVar13 != plVar11) {
      lVar5 = *plVar11;
      lVar14 = FUN_00ed8884(lVar5,1);
      if (param_1 == lVar14) {
        bVar12 = 1;
        FUN_00ecdbac(lVar5);
      }
      do {
        plVar11 = plVar11 + 1;
        if (auVar15._8_8_ == plVar11) break;
      } while (*plVar11 + 2U < 2);
      goto joined_r0x00cd4e34;
    }
  }
  if (local_28 != local_20) {
    free(local_20);
  }
LAB_00cd4bf0:
  if (local_40 != &local_30) {
    free(local_40);
  }
  return bVar12;
}

