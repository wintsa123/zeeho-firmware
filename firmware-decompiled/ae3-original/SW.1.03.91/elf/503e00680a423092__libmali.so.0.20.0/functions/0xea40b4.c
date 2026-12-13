// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ea40b4
// address: 0xea40b4
// body: available
// range: 0xea40b4-0xea438f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea40b4(long param_1,char *param_2)

{
  char cVar1;
  long *plVar2;
  uint uVar3;
  char *pcVar4;
  long *plVar5;
  byte *pbVar6;
  byte bVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [12];
  
  if (param_2 == (char *)0x0) {
    return;
  }
  plVar2 = *(long **)(param_1 + 400);
  if (plVar2 == *(long **)(param_1 + 0x198)) goto LAB_00ea41e0;
LAB_00ea40e8:
  auVar13 = FUN_00ffdf30((long *)(param_1 + 400),param_2);
  plVar5 = auVar13._0_8_;
  uVar3 = auVar13._8_4_ & 0xff;
  lVar9 = *(long *)(param_1 + 400);
LAB_00ea40fc:
  do {
    if (lVar9 == *(long *)(param_1 + 0x198)) {
      plVar8 = (long *)(lVar9 + (ulong)*(uint *)(param_1 + 0x1a4) * 8);
    }
    else {
      plVar8 = (long *)(*(long *)(param_1 + 0x198) + (ulong)*(uint *)(param_1 + 0x1a0) * 8);
    }
    while( true ) {
      if (plVar8 != plVar5) {
        lVar9 = *plVar5;
        while ((lVar9 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar8))) {
          lVar9 = *plVar5;
        }
      }
      if (uVar3 == 0) {
        return;
      }
      uVar3 = *(uint *)(param_1 + 0xf8);
      if (*(uint *)(param_1 + 0xfc) <= uVar3) {
        FUN_00ffe354(param_1 + 0xf0,param_1 + 0x100,0,8);
        uVar3 = *(uint *)(param_1 + 0xf8);
      }
      *(char **)(*(long *)(param_1 + 0xf0) + (ulong)uVar3 * 8) = param_2;
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      FUN_00ea3728(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8));
      cVar1 = *param_2;
      if (cVar1 == '\x0e') {
        puVar12 = *(undefined8 **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18);
        if (puVar12 == (undefined8 *)0x0) {
          return;
        }
        puVar10 = puVar12 + -(ulong)*(uint *)(puVar12 + 1);
        while( true ) {
          if (puVar12 == puVar10) {
            return;
          }
          puVar11 = puVar10 + 1;
          FUN_00ea40b4(param_1,*puVar10);
          if (puVar12 == puVar11) break;
          puVar10 = puVar10 + 2;
          FUN_00ea40b4(param_1,*puVar11);
        }
        return;
      }
      if (cVar1 == '\r') {
        FUN_00ea40b4(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18));
        puVar12 = *(undefined8 **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20);
        if (puVar12 == (undefined8 *)0x0) {
          return;
        }
        puVar10 = puVar12 + -(ulong)*(uint *)(puVar12 + 1);
        if (puVar12 == puVar10) {
          return;
        }
        pbVar6 = (byte *)*puVar10;
        bVar7 = *pbVar6;
        if (bVar7 - 0xb < 4) goto LAB_00ea42c8;
        do {
          if (bVar7 == 0x11) {
            FUN_00ea3e78(param_1,pbVar6);
          }
          while( true ) {
            puVar10 = puVar10 + 1;
            if (puVar12 == puVar10) {
              return;
            }
            pbVar6 = (byte *)*puVar10;
            bVar7 = *pbVar6;
            if (3 < bVar7 - 0xb) break;
LAB_00ea42c8:
            FUN_00ea40b4(param_1,pbVar6);
          }
        } while( true );
      }
      if (cVar1 != '\f') {
        return;
      }
      param_2 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18);
      if (param_2 == (char *)0x0) {
        return;
      }
      plVar2 = *(long **)(param_1 + 400);
      if (plVar2 != *(long **)(param_1 + 0x198)) goto LAB_00ea40e8;
LAB_00ea41e0:
      uVar3 = *(uint *)(param_1 + 0x1a4);
      plVar8 = plVar2 + uVar3;
      if (plVar2 == plVar8) break;
      plVar5 = (long *)0x0;
      pcVar4 = (char *)*plVar2;
      while (param_2 != pcVar4) {
        if (pcVar4 == (char *)0xfffffffffffffffe) {
          plVar5 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar8 == plVar2) {
          if (plVar5 == (long *)0x0) goto LAB_00ea4340;
          *plVar5 = (long)param_2;
          uVar3 = 1;
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
          lVar9 = *(long *)(param_1 + 400);
          goto LAB_00ea40fc;
        }
        pcVar4 = (char *)*plVar2;
      }
      uVar3 = 0;
      plVar5 = plVar2;
    }
LAB_00ea4340:
    if (*(uint *)(param_1 + 0x1a0) <= uVar3) goto LAB_00ea40e8;
    *(uint *)(param_1 + 0x1a4) = uVar3 + 1;
    *plVar8 = (long)param_2;
    uVar3 = 1;
    lVar9 = *(long *)(param_1 + 400);
    plVar5 = (long *)(lVar9 + (ulong)(*(int *)(param_1 + 0x1a4) - 1) * 8);
  } while( true );
}

