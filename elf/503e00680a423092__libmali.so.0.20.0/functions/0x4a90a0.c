// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004d1660。
// rea decompile_all
// name: FUN_004a90a0
// address: 0x4a90a0
// body: available
// range: 0x4a90a0-0x4a93db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a90a0(undefined8 param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = FUN_004c8ea0(param_2,0);
  lVar4 = FUN_004c8ea0(param_2,1);
  iVar8 = *(int *)(lVar4 + 0x48);
  lVar5 = lVar4;
  if (iVar8 == 0x49) {
    do {
      lVar5 = FUN_004c8ea0(lVar5,0);
    } while (*(int *)(lVar5 + 0x48) == 0x49);
    iVar8 = *(int *)(lVar4 + 0x48);
    iVar2 = *(int *)(lVar5 + 0x48);
  }
  else {
    iVar2 = iVar8;
  }
  if (iVar8 == 0x43) {
    lVar5 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0xd,*(undefined4 *)(param_2 + 0x44)
                         ,lVar4);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_004b2b80(param_1,lVar5);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(param_2 + 0x44),
                         lVar3,lVar5);
joined_r0x004a9308:
    if (lVar5 != 0) {
LAB_004a930c:
      lVar5 = FUN_004b2b80(param_1,lVar5);
      return lVar5;
    }
  }
  else {
    if (iVar2 == 0xf) {
      if (*(int *)(lVar3 + 0x48) == 0x43) {
        lVar6 = FUN_004c8ea0(lVar5,0);
        if (*(int *)(lVar6 + 0x48) == 0x43) {
          local_10 = FUN_004c8ea0(lVar5,0);
          local_8 = FUN_004c8ea0(lVar5,1);
          if ((lVar5 != lVar4) &&
             (lVar5 = FUN_004a5160(param_1,lVar4,&local_10,&local_8), lVar5 == 0)) {
            return 0;
          }
          lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,
                               *(undefined4 *)(param_2 + 0x44),lVar3,local_10);
          if (lVar5 == 0) {
            return 0;
          }
          lVar5 = FUN_004b2b80(param_1,lVar5);
          if (lVar5 == 0) {
            return 0;
          }
          lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                               *(undefined4 *)(param_2 + 0x44),local_8,lVar5);
          if (lVar5 == 0) {
            return 0;
          }
          goto LAB_004a930c;
        }
        iVar2 = *(int *)(lVar5 + 0x48);
        goto joined_r0x004a9250;
      }
    }
    else {
joined_r0x004a9250:
      if (((iVar2 == 0) && (*(int *)(lVar3 + 0x48) == 0x43)) &&
         (lVar6 = FUN_004c8ea0(lVar5,1), *(int *)(lVar6 + 0x48) == 0x43)) {
        local_10 = FUN_004c8ea0(lVar5,0);
        local_8 = FUN_004c8ea0(lVar5,1);
        if ((lVar5 != lVar4) && (lVar5 = FUN_004a5160(param_1,lVar4,&local_10,&local_8), lVar5 == 0)
           ) {
          return 0;
        }
        lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,
                             *(undefined4 *)(param_2 + 0x44),lVar3,local_8);
        if (lVar5 == 0) {
          return 0;
        }
        lVar5 = FUN_004b2b80(param_1,lVar5);
        if (lVar5 == 0) {
          return 0;
        }
        lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,
                             *(undefined4 *)(param_2 + 0x44),lVar5,local_10);
        goto joined_r0x004a9308;
      }
      iVar8 = *(int *)(lVar4 + 0x48);
    }
    if ((iVar8 == 0xf) && (lVar5 = FUN_004c8ea0(lVar4,0), *(int *)(lVar5 + 0x48) == 0x43)) {
      uVar7 = FUN_004c8ea0(lVar4,0);
      cVar1 = FUN_004cf6e0(uVar7,0);
      if (cVar1 != '\0') {
        uVar7 = FUN_004c8ea0(lVar4,1);
        lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                             *(undefined4 *)(param_2 + 0x44),lVar3,uVar7);
        goto joined_r0x004a9308;
      }
    }
    lVar5 = FUN_004a8580(param_1,param_2,2,0,0xf,1);
    if (lVar5 != 0) {
      if (lVar5 == param_2) {
        lVar5 = FUN_004a2660(param_1,param_2);
      }
      return lVar5;
    }
  }
  return 0;
}

