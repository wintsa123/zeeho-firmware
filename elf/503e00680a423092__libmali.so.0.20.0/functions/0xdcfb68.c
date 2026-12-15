// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dcfb68
// address: 0xdcfb68
// body: available
// range: 0xdcfb68-0xdcfef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcfb68(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 long param_5,char param_6)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  lVar3 = FUN_00dce99c(*param_1);
  if (lVar3 != 0) {
    cVar2 = FUN_00e7d6e0(param_2,1);
    if (cVar2 != '\0') {
      FUN_00dcc530(*param_1,lVar3,param_3,0);
      return;
    }
    plVar10 = param_4 + param_5;
    uVar4 = FUN_00dcc62c(*param_1,param_3);
    local_8c = 0;
    local_a0 = local_80;
    local_90 = 0x10;
    local_88 = 0;
    local_98 = local_a0;
    if (param_4 != plVar10) {
      do {
        lVar9 = *param_4;
        if (local_a0 == local_98) {
          plVar6 = local_a0 + local_8c;
          if (plVar6 == local_a0) {
LAB_00dcfec8:
            if (local_90 <= local_8c) goto LAB_00dcfc08;
            *plVar6 = lVar9;
            plVar5 = local_a0 + local_8c;
            local_8c = local_8c + 1;
          }
          else {
            plVar11 = (long *)0x0;
            lVar7 = *local_a0;
            plVar5 = local_a0;
            while (lVar9 != lVar7) {
              if (lVar7 == -2) {
                plVar11 = plVar5;
              }
              plVar5 = plVar5 + 1;
              if (plVar6 == plVar5) {
                if (plVar11 == (long *)0x0) goto LAB_00dcfec8;
                *plVar11 = lVar9;
                local_88 = local_88 + -1;
                FUN_00bb3bd0(&local_a0,plVar11);
                goto joined_r0x00dcfcac;
              }
              lVar7 = *plVar5;
            }
          }
        }
        else {
LAB_00dcfc08:
          plVar5 = (long *)FUN_00ffdf30(&local_a0);
        }
        FUN_00bb3bd0(&local_a0,plVar5);
joined_r0x00dcfcac:
        if (plVar10 == param_4 + 1) break;
        param_4 = param_4 + 1;
      } while( true );
    }
    uVar13 = 0;
    uVar14 = *(uint *)(lVar3 + 0x14) & 0xfffffff;
    if (uVar14 != 0) {
      do {
        iVar12 = (int)uVar13;
        if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
          uVar1 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
          lVar9 = lVar3 + uVar1 * -0x18;
          uVar15 = *(undefined8 *)(lVar3 + uVar13 * 0x18 + uVar1 * -0x18);
        }
        else {
          lVar9 = *(long *)(lVar3 + -8);
          uVar15 = *(undefined8 *)(lVar9 + uVar13 * 0x18);
        }
        lVar9 = *(long *)(lVar9 + (ulong)*(uint *)(lVar3 + 0x4c) * 0x18 + 8 + uVar13 * 8);
        if (local_a0 == local_98) {
          plVar6 = local_a0 + local_8c;
          plVar10 = local_a0;
          if (local_a0 == plVar6) goto LAB_00dcfd30;
          do {
            if (lVar9 == *plVar10) goto LAB_00dcfd30;
            plVar10 = plVar10 + 1;
          } while (plVar6 != plVar10);
LAB_00dcfe80:
          lVar7 = FUN_00bb3bd0(&local_a0,plVar6);
          if (local_a0 != local_98) goto LAB_00dcfd4c;
LAB_00dcfea0:
          plVar10 = local_a0 + local_8c;
        }
        else {
          plVar6 = (long *)FUN_00ffdd34(&local_a0,lVar9);
          if (lVar9 == *plVar6) goto LAB_00dcfe80;
          if (local_a0 == local_98) {
            plVar10 = local_a0 + local_8c;
          }
          else {
            plVar10 = local_98 + local_90;
          }
LAB_00dcfd30:
          lVar7 = FUN_00bb3bd0(&local_a0,plVar10);
          if (local_a0 == local_98) goto LAB_00dcfea0;
LAB_00dcfd4c:
          plVar10 = local_98 + local_90;
        }
        lVar8 = FUN_00bb3bd0(&local_a0,plVar10);
        if (lVar7 != lVar8) {
          FUN_00dc81dc(uVar4,uVar15,lVar9);
          if (param_6 == '\0') {
            FUN_009b661c(&local_a0,lVar9);
          }
          iVar12 = iVar12 + -1;
          FUN_00dce828(lVar3,uVar13);
          uVar14 = *(uint *)(lVar3 + 0x14) & 0xfffffff;
        }
        uVar13 = (ulong)(iVar12 + 1U);
      } while (iVar12 + 1U != uVar14);
    }
    FUN_00dc81dc(lVar3,uVar4,param_3);
    lVar3 = FUN_00dce6fc(uVar4);
    if (lVar3 != 0) {
      FUN_00dcef20(param_1,uVar4);
    }
    if (local_a0 != local_98) {
      free(local_98);
    }
  }
  return;
}

