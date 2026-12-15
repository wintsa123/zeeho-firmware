// 功能：功能未能确认；可见对 ExclusiveMonitorPass、ExclusiveMonitorsStatus 的调用。
// rea decompile_all
// name: FUN_00c10724
// address: 0xc10724
// body: available
// range: 0xc10724-0xc109bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c10724(long param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long *local_2b0;
  long *local_2a8;
  uint local_2a0;
  uint local_29c;
  int local_298;
  long local_290 [16];
  undefined1 *local_210;
  int local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  local_204 = 0x20;
  local_208 = 0;
  FUN_00d60468(param_1,&local_210);
  local_2b0 = local_290;
  local_2a0 = 0x10;
  local_29c = 0;
  local_298 = 0;
  local_2a8 = local_2b0;
  if (local_208 != 0) {
    uVar10 = local_208 - 1;
    lVar8 = 0;
    do {
      lVar4 = *(long *)(local_210 + lVar8 + 8);
      if (local_2b0 == local_2a8) {
        plVar5 = local_2b0 + local_29c;
        if (local_2b0 == plVar5) {
LAB_00c10980:
          if (local_2a0 <= local_29c) goto LAB_00c107ac;
          *plVar5 = lVar4;
          plVar7 = local_2b0 + local_29c;
          local_29c = local_29c + 1;
          goto LAB_00c107b8;
        }
        plVar7 = (long *)0x0;
        lVar6 = *local_2b0;
        plVar3 = local_2b0;
        while (lVar4 != lVar6) {
          if (lVar6 == -2) {
            plVar7 = plVar3;
          }
          plVar3 = plVar3 + 1;
          if (plVar5 == plVar3) {
            if (plVar7 == (long *)0x0) goto LAB_00c10980;
            *plVar7 = lVar4;
            local_298 = local_298 + -1;
            goto LAB_00c107b8;
          }
          lVar6 = *plVar3;
        }
      }
      else {
LAB_00c107ac:
        plVar7 = (long *)FUN_00ffdf30(&local_2b0);
LAB_00c107b8:
        plVar3 = plVar7;
        if (local_2a8 == local_2b0) {
          plVar5 = local_2b0 + local_29c;
        }
        else {
          plVar5 = local_2a8 + local_2a0;
        }
      }
      if (plVar5 != plVar3) {
        lVar4 = *plVar3;
        while ((lVar4 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar5))) {
          lVar4 = *plVar3;
        }
      }
      lVar8 = lVar8 + 0x10;
    } while (lVar8 != ((ulong)uVar10 + 1) * 0x10);
  }
  uVar10 = 0;
  do {
    lVar8 = *(long *)(param_1 + 0x50);
    uVar9 = 0;
    while (lVar8 != param_1 + 0x48) {
      lVar4 = lVar8 + -0x18;
      lVar8 = *(long *)(lVar8 + 8);
      cVar2 = FUN_00d17874(lVar4,param_2,param_3,&local_2b0);
      if (cVar2 != '\0') {
        do {
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bbeb8,0x10);
          if (bVar1) {
            cVar2 = ExclusiveMonitorsStatus();
            DAT_013bbeb8 = DAT_013bbeb8 + 1;
          }
        } while (cVar2 != '\0');
        uVar9 = 1;
        if (DAT_013bbebc == '\0') {
          FUN_01002ae4(&PTR_s_simplifycfg_013bbea0);
        }
      }
    }
    uVar10 = uVar9 | uVar10;
  } while (uVar9 != 0);
  if (local_2b0 != local_2a8) {
    free(local_2a8);
  }
  if (local_210 != auStack_200) {
    free(local_210);
  }
  return uVar10;
}

