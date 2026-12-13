// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: FUN_003efa60
// address: 0x3efa60
// body: available
// range: 0x3efa60-0x3efd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003efa60(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long local_60;
  long local_50 [2];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  local_50[0] = param_1[5];
  local_50[1] = param_1[4];
  local_60 = 0;
  do {
    if (*(long *)((long)local_50 + local_60) != 0) {
      for (plVar5 = *(long **)(*(long *)(*(long *)((long)local_50 + local_60) + 0x88) + 0x290);
          plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        uVar11 = *param_1;
        FUN_004c3220(plVar5[1],auStack_40);
        while (lVar6 = FUN_004c3260(auStack_40), lVar6 != 0) {
          iVar2 = FUN_004d0a80(uVar11,lVar6,auStack_20);
          if (iVar2 == 0) {
            return 0;
          }
LAB_003efaf4:
          lVar7 = FUN_004d0ba0(auStack_20);
          if (lVar7 != 0) {
            if (*(int *)(lVar7 + 0x48) == 0xfa) {
              lVar8 = FUN_004c8ea0(lVar7,0);
              if ((*(int *)(lVar8 + 0x48) == 0x41) &&
                 (*(int *)(*(long *)(lVar8 + 0x98) + 0x30) == 0x15)) {
                lVar8 = *(long *)(lVar7 + 0x50);
                lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 0x30) + 0x38) + 0x278);
                if (*(char *)(*(long *)(*(int **)(lVar10 + 0x80) + 2) + 0x12) == '\0') {
                  if (param_1[3] == 0) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                    if (**(int **)(lVar10 + 0x80) == 2) {
                      bVar1 = param_1[4] == 0;
                    }
                  }
                  uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
                  uVar4 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
                  lVar8 = FUN_004cb140(lVar10,lVar8,bVar1,uVar3,uVar4);
                }
                else {
                  if (param_1[3] == 0) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = 0xff;
                    if ((param_1[4] == 0) && (uVar9 = 0, param_1[5] != 0)) {
                      uVar9 = 0xff00;
                    }
                  }
                  uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
                  uVar4 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
                  lVar8 = FUN_004ca5a0(lVar10,lVar8,uVar9,uVar3,uVar4);
                }
              }
              else {
                if (((*(int *)(lVar7 + 0x48) != 0xfa) ||
                    (lVar8 = FUN_004c8ea0(lVar7,0), *(int *)(lVar8 + 0x48) != 0x41)) ||
                   (*(int *)(*(long *)(lVar8 + 0x98) + 0x30) != 0xb)) goto LAB_003efaf4;
                bVar1 = false;
                if (((param_1[1] != 0) && (bVar1 = false, param_1[2] == 0)) && (param_1[3] == 0)) {
                  bVar1 = param_1[4] == 0;
                }
                uVar9 = param_1[5];
                uVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
                lVar8 = FUN_004cb140(uVar9,lVar6,bVar1,1,uVar3);
              }
              if (lVar8 == 0) {
                return 0;
              }
              FUN_004d3e00(lVar7,lVar8);
            }
            goto LAB_003efaf4;
          }
        }
      }
    }
    local_60 = local_60 + 8;
    if (local_60 == 0x10) {
      return 1;
    }
  } while( true );
}

