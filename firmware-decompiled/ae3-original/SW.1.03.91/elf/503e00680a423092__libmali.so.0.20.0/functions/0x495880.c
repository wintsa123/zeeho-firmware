// 功能：功能未能确认；函数体调用了 FUN_00495340、FUN_004d34e0。
// rea decompile_all
// name: FUN_00495880
// address: 0x495880
// body: available
// range: 0x495880-0x495ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00495880(undefined8 *param_1,ulong param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar8 = param_2 & 0x1f;
  lVar6 = param_4 + 4;
  uVar9 = (uint)(param_2 >> 5) & 0x7ffffff;
  if ((*(uint *)(lVar6 + uVar8) == uVar9) && (lVar5 = *(long *)(param_4 + 0x90), lVar5 != 0)) {
    iVar1 = FUN_00495340(lVar5,param_3);
  }
  else {
    lVar5 = FUN_004d34e0(param_4);
    if (lVar5 == 0) {
      return 0;
    }
    if (uVar9 != *(uint *)(lVar6 + uVar8)) {
      *(uint *)(lVar6 + uVar8) = uVar9;
    }
    *(long *)(param_4 + 0x90) = lVar5;
    iVar1 = FUN_00495340(lVar5,param_3);
  }
  if (iVar1 == 0) {
    return 0;
  }
  uVar9 = 0;
  iVar1 = FUN_004c8e60(param_4);
  if (iVar1 != 0) {
    do {
      lVar6 = FUN_004c8ea0(param_4,uVar9);
      if (param_1[10] == lVar6) {
        lVar6 = param_1[5];
        iVar1 = *(int *)(lVar6 + 0x48);
        while (iVar1 == 0x49) {
          lVar6 = FUN_004c8ea0(lVar6,0);
          iVar1 = *(int *)(lVar6 + 0x48);
        }
        uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
        FUN_004cd4e0(&local_10,uVar3);
        lVar6 = FUN_004d1400(*param_1,param_3,*(undefined4 *)(lVar6 + 0x44),local_10,uStack_8,lVar6)
        ;
        if (lVar6 == 0) {
          return 0;
        }
        uVar7 = *param_1;
        uVar2 = FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
        uVar3 = FUN_0050b3c0(*(undefined4 *)(lVar6 + 0x44),uVar2);
        uVar4 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
        if (uVar2 < uVar4) {
          lVar6 = FUN_004d3300(uVar7,*(undefined8 *)(lVar6 + 0x50),0x34,uVar3,3,lVar6);
joined_r0x00495aac:
          if (lVar6 == 0) {
            return 0;
          }
        }
        else {
          uVar4 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
          if (uVar4 < uVar2) {
            lVar6 = FUN_004d1660(uVar7,*(undefined8 *)(lVar6 + 0x50),0x2c,uVar3,lVar6);
            goto joined_r0x00495aac;
          }
        }
        FUN_004d47c0(lVar5,uVar9,lVar6);
      }
      else if (*(long *)(lVar6 + 0x50) == *(long *)(param_4 + 0x50)) {
        lVar6 = FUN_00495880(param_1,param_2 & 0xffffffff,param_3,lVar6);
        if (lVar6 == 0) {
          return 0;
        }
        FUN_004d47c0(lVar5,uVar9,lVar6);
      }
      uVar9 = uVar9 + 1;
      uVar2 = FUN_004c8e60(param_4);
    } while (uVar9 < uVar2);
  }
  return lVar5;
}

