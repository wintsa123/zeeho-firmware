// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dcffb4
// address: 0xdcffb4
// body: available
// range: 0xdcffb4-0xdd01e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcffb4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_28;
  undefined8 local_20;
  long local_18 [2];
  ulong local_8;
  
  lVar8 = FUN_00dc8424(*param_1);
  if ((lVar8 != 0) && (lVar16 = *(long *)(lVar8 + 8), lVar8 != lVar16)) {
    do {
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xdd0050);
        (*pcVar6)();
      }
      if (((byte)(*(char *)(lVar16 + -0x10) - 0x15U) < 2) && (lVar16 + -0x20 != 0)) {
        local_20 = *(undefined8 *)(lVar16 + 0x28);
        FUN_00cc5e6c(local_18,param_4,&local_20);
        uVar4 = local_8;
        if ((local_8 == 0) || (*(byte *)(local_8 + 0x10) < 0x18)) {
          FUN_0066f890(local_18);
        }
        else {
          FUN_0066f890(local_18);
          lVar14 = *param_1;
          if (*(char *)(lVar16 + -0x10) == '\x15') {
            plVar9 = (long *)(lVar16 + -0x38);
          }
          else {
            plVar9 = (long *)(lVar16 + -0x50);
          }
          lVar15 = *plVar9;
          if ((byte)(*(char *)(lVar15 + 0x10) - 0x15U) < 2) {
            lVar13 = *(long *)(lVar14 + 0x60);
            if (lVar15 != lVar13) {
              local_20 = *(undefined8 *)(lVar15 + 0x48);
              FUN_00cc5e6c(local_18,param_4,&local_20);
              uVar5 = local_8;
              if (local_8 == 0) {
                FUN_0066f890(local_18);
                lVar13 = lVar15;
              }
              else {
                FUN_0066f890(local_18);
                iVar12 = *(int *)(*param_1 + 0x28);
                lVar15 = *(long *)(*param_1 + 0x18);
                lVar13 = 0;
                if (iVar12 != 0) {
                  uVar2 = iVar12 - 1;
                  uVar11 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
                  lVar3 = uVar11 * 0x10;
                  if (uVar5 == *(ulong *)(lVar15 + lVar3)) {
LAB_00dd0180:
                    lVar13 = *(long *)(lVar15 + lVar3 + 8);
                  }
                  else if (*(ulong *)(lVar15 + lVar3) != 0xfffffffffffffff8) {
                    iVar12 = 1;
                    do {
                      uVar1 = (int)uVar11 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar11 = (ulong)(uVar1 & uVar2);
                      lVar3 = uVar11 * 0x10;
                      if (uVar5 == *(ulong *)(lVar15 + lVar3)) goto LAB_00dd0180;
                    } while (*(ulong *)(lVar15 + lVar3) != 0xfffffffffffffff8);
                    lVar13 = 0;
                  }
                }
              }
            }
          }
          else {
            local_28 = lVar15;
            cVar7 = FUN_00dcfef4(param_5,&local_28,local_18);
            if ((cVar7 == '\0') ||
               (lVar13 = *(long *)(local_18[0] + 8), *(long *)(local_18[0] + 8) == 0)) {
              lVar13 = lVar15;
            }
          }
          uVar10 = FUN_00dcd338(lVar14,uVar4,lVar13,lVar16 + -0x20);
          FUN_00dcc16c(*param_1,uVar10,param_3,1);
        }
      }
      lVar16 = *(long *)(lVar16 + 8);
    } while (lVar8 != lVar16);
  }
  return;
}

