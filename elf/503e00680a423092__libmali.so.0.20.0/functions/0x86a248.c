// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0086a248
// address: 0x86a248
// body: available
// range: 0x86a248-0x86a68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086a248(undefined8 *param_1,long *param_2,int param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  long local_100;
  undefined4 local_f8;
  long *local_f0;
  long *local_e8;
  uint local_e0;
  uint local_dc;
  int local_d8;
  long local_d0 [8];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  local_f0 = local_d0;
  local_84 = 8;
  local_e0 = 8;
  local_90 = auStack_80;
  local_88 = 0;
  local_dc = 0;
  local_d8 = 0;
  lVar11 = *(long *)*param_2;
  local_100 = *(long *)(lVar11 + 0x40);
  local_e8 = local_f0;
  FUN_00620e6c(&local_100);
  local_f8 = *(undefined4 *)(lVar11 + 0x3c);
  if (param_3 == 0) {
LAB_0086a4d8:
    auVar14 = FUN_007e1d48(*param_1,2,&local_100,1,0,local_90,local_88,0);
    if (local_100 != 0) {
      FUN_00ef1b74(&local_100);
    }
    if (local_f0 != local_e8) {
      free(local_e8);
    }
    if (local_90 != auStack_80) {
      free(local_90);
    }
    return auVar14;
  }
  lVar10 = *param_2;
  lVar11 = 0;
  lVar12 = ((ulong)(param_3 - 1) + 1) * 0x10;
  plVar5 = local_e8;
  plVar6 = local_f0;
  do {
    lVar4 = *(long *)(lVar10 + lVar11);
    if (plVar6 == plVar5) {
      plVar2 = plVar6 + local_dc;
      if (plVar6 == plVar2) {
LAB_0086a604:
        if (local_e0 <= local_dc) goto LAB_0086a2e4;
        *plVar2 = lVar4;
        plVar9 = local_f0 + local_dc;
        local_dc = local_dc + 1;
        goto LAB_0086a2f4;
      }
      plVar9 = (long *)0x0;
      lVar7 = *plVar6;
      plVar3 = plVar6;
      while (lVar4 != lVar7) {
        if (lVar7 == -2) {
          plVar9 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar2 == plVar3) {
          if (plVar9 == (long *)0x0) goto LAB_0086a604;
          *plVar9 = lVar4;
          local_d8 = local_d8 + -1;
          goto LAB_0086a2f4;
        }
        lVar7 = *plVar3;
      }
    }
    else {
LAB_0086a2e4:
      plVar9 = (long *)FUN_00ffdf30(&local_f0);
LAB_0086a2f4:
      plVar3 = plVar9;
      plVar5 = local_e8;
      plVar6 = local_f0;
      if (local_e8 == local_f0) {
        lVar10 = *param_2;
        plVar2 = local_f0 + local_dc;
      }
      else {
        lVar10 = *param_2;
        plVar2 = local_e8 + local_e0;
      }
    }
    if (plVar2 != plVar3) {
      lVar4 = *plVar3;
      while ((lVar4 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar2))) {
        lVar4 = *plVar3;
      }
    }
    lVar11 = lVar11 + 0x10;
  } while (lVar11 != lVar12);
  lVar11 = 0;
  do {
    lVar10 = **(long **)(*(long *)(lVar10 + lVar11) + 0x20);
    if (plVar6 == plVar5) {
      plVar9 = plVar6 + local_dc;
      plVar3 = plVar6;
      if (plVar6 == plVar9) {
        plVar9 = plVar6;
      }
      else {
        lVar4 = *plVar6;
        while (lVar10 != lVar4) {
          plVar3 = plVar3 + 1;
          if (plVar9 == plVar3) {
            plVar3 = plVar9;
            goto LAB_0086a460;
          }
          lVar4 = *plVar3;
        }
      }
LAB_0086a460:
      if (plVar3 == plVar9) goto LAB_0086a3e8;
      plVar8 = plVar6;
      plVar2 = plVar3;
      if (*plVar3 + 2U < 2) goto LAB_0086a58c;
LAB_0086a478:
      plVar2 = plVar3;
      if (plVar6 == plVar8) goto LAB_0086a5b4;
LAB_0086a484:
      plVar6 = local_f0;
      plVar5 = local_e8;
      if (plVar2 == plVar8 + local_e0) goto LAB_0086a490;
    }
    else {
      plVar2 = (long *)FUN_00ffdd34(&local_f0,lVar10);
      plVar6 = local_f0;
      if (lVar10 == *plVar2) {
        if (local_f0 == local_e8) {
          plVar9 = local_f0 + local_dc;
          plVar3 = plVar2;
          goto LAB_0086a460;
        }
        plVar3 = local_e8 + local_e0;
        plVar9 = plVar3;
        if (plVar2 == plVar3) goto LAB_0086a3e8;
        plVar8 = local_e8;
        if (1 < lVar10 + 2U) goto LAB_0086a484;
LAB_0086a58c:
        do {
          plVar3 = plVar2 + 1;
          if (plVar3 == plVar9) goto LAB_0086a478;
          plVar2 = plVar3;
        } while (*plVar3 + 2U < 2);
        if (plVar6 != plVar8) goto LAB_0086a484;
LAB_0086a5b4:
        plVar9 = plVar6 + local_dc;
      }
      else {
        if (local_f0 == local_e8) {
          plVar9 = local_f0 + local_dc;
          plVar3 = plVar9;
          goto LAB_0086a460;
        }
        plVar3 = local_e8 + local_e0;
        plVar9 = plVar3;
      }
LAB_0086a3e8:
      plVar6 = local_f0;
      plVar5 = local_e8;
      if (plVar3 == plVar9) {
LAB_0086a490:
        puVar13 = *(undefined8 **)(*(long *)(*param_2 + lVar11) + 0x20);
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,auStack_80,0,0x10);
        }
        uVar1 = puVar13[1];
        *(undefined8 *)(local_90 + (ulong)local_88 * 0x10) = *puVar13;
        *(undefined8 *)((long)(local_90 + (ulong)local_88 * 0x10) + 8) = uVar1;
        local_88 = local_88 + 1;
        plVar6 = local_f0;
        plVar5 = local_e8;
      }
    }
    local_f0 = plVar6;
    local_e8 = plVar5;
    if (lVar11 + 0x10 == lVar12) goto LAB_0086a4d8;
    lVar11 = lVar11 + 0x10;
    lVar10 = *param_2;
  } while( true );
}

