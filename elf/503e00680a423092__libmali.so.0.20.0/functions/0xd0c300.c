// 功能：功能未能确认；可见返回表达式 uVar4 < 2。
// rea decompile_all
// name: FUN_00d0c300
// address: 0xd0c300
// body: available
// range: 0xd0c300-0xd0c537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d0c300(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  uint uVar16;
  undefined8 local_8;
  
  puVar13 = *(undefined8 **)(param_2 + 0x10);
  puVar1 = puVar13 + *(uint *)(param_2 + 0x18);
  if (puVar13 == puVar1) {
    return true;
  }
  uVar16 = 0;
  do {
    local_8 = *puVar13;
    lVar5 = FUN_00d0c0a0(*param_1,&local_8);
    plVar15 = *(long **)(lVar5 + 8);
    plVar2 = plVar15 + *(uint *)(lVar5 + 0x10);
joined_r0x00d0c358:
    if (plVar15 != plVar2) {
      do {
        puVar14 = (undefined8 *)param_1[1];
        lVar5 = *plVar15;
        plVar11 = (long *)*puVar14;
        if (plVar11 == (long *)puVar14[1]) {
          plVar10 = plVar11 + *(uint *)((long)puVar14 + 0x14);
          plVar7 = plVar11;
          if (plVar11 == plVar10) {
            plVar10 = plVar11;
          }
          else {
            lVar8 = *plVar11;
            while (lVar5 != lVar8) {
              plVar7 = plVar7 + 1;
              if (plVar10 == plVar7) {
                plVar7 = plVar10;
                goto LAB_00d0c404;
              }
              lVar8 = *plVar7;
            }
          }
LAB_00d0c404:
          plVar12 = plVar11;
          if (plVar7 != plVar10) {
            do {
              plVar6 = plVar7;
              if (1 < *plVar7 + 2U) {
                if (plVar12 == plVar11) goto LAB_00d0c4c4;
                goto LAB_00d0c424;
              }
LAB_00d0c4b0:
              plVar7 = plVar6 + 1;
            } while (plVar7 != plVar10);
            if (plVar12 != plVar11) {
LAB_00d0c424:
              uVar4 = *(uint *)(puVar14 + 2);
              plVar6 = plVar7;
              goto LAB_00d0c428;
            }
LAB_00d0c4c4:
            plVar10 = plVar12 + *(uint *)((long)puVar14 + 0x14);
          }
        }
        else {
          plVar6 = (long *)FUN_00ffdd34(puVar14,lVar5);
          plVar12 = (long *)*puVar14;
          if (lVar5 == *plVar6) {
            plVar11 = (long *)puVar14[1];
            if (plVar12 == plVar11) {
              plVar10 = plVar12 + *(uint *)((long)puVar14 + 0x14);
              plVar7 = plVar6;
              plVar11 = plVar12;
              goto LAB_00d0c404;
            }
            uVar4 = *(uint *)(puVar14 + 2);
            plVar7 = plVar11 + uVar4;
            plVar10 = plVar7;
            if (plVar6 != plVar7) goto code_r0x00d0c4a4;
          }
          else {
            if (plVar12 == (long *)puVar14[1]) {
              plVar10 = plVar12 + *(uint *)((long)puVar14 + 0x14);
              plVar7 = plVar10;
              plVar11 = plVar12;
              goto LAB_00d0c404;
            }
            plVar7 = (long *)puVar14[1] + *(uint *)(puVar14 + 2);
            plVar10 = plVar7;
          }
        }
        plVar15 = plVar15 + 1;
        if (plVar7 == plVar10) {
          uVar16 = uVar16 + 1;
        }
        if (plVar2 == plVar15) break;
      } while( true );
    }
    puVar13 = puVar13 + 1;
    if (puVar1 == puVar13) {
      uVar9 = (ulong)*(uint *)(param_1[2] + 8);
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = uVar16 / uVar9;
      }
      uVar4 = (uint)uVar3;
      if ((ulong)uVar16 != uVar3 * uVar9) {
        uVar4 = uVar4 + 1;
      }
      return uVar4 < 2;
    }
  } while( true );
code_r0x00d0c4a4:
  if (lVar5 + 2U < 2) goto LAB_00d0c4b0;
LAB_00d0c428:
  plVar15 = plVar15 + 1;
  if (plVar6 == plVar11 + uVar4) {
    uVar16 = uVar16 + 1;
  }
  goto joined_r0x00d0c358;
}

