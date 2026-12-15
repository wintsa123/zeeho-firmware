// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00495d80
// address: 0x495d80
// body: available
// range: 0x495d80-0x496257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4960d8 to 0x495ae0 FUN_00495ae0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00495d80(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = FUN_004c8ea0(*(undefined8 *)(param_1 + 0x40),2);
  uVar7 = 2;
  lVar4 = param_2;
  do {
    lVar4 = FUN_004c8ea0(lVar4,uVar7);
    if (*(int *)(lVar3 + 0x48) != 0x49) {
      iVar2 = *(int *)(lVar4 + 0x48);
      lVar5 = lVar4;
      while (iVar2 == 0x49) {
        lVar5 = FUN_004c8ea0(lVar5,0);
        iVar2 = *(int *)(lVar5 + 0x48);
      }
      cVar1 = FUN_004d6840(lVar5,*(undefined8 *)(param_1 + 0x30),0xc,0);
joined_r0x00495e94:
      if (cVar1 != '\0') {
        return 1;
      }
      if (((*(int *)(lVar3 + 0x48) == *(int *)(lVar4 + 0x48)) &&
          (iVar2 = FUN_0050b560(*(undefined4 *)(lVar3 + 0x44),*(undefined4 *)(lVar4 + 0x44)),
          iVar2 != 0)) && (*(int *)(lVar3 + 0x48) == 1)) {
        lVar3 = FUN_004c8ea0(lVar4,0);
        lVar5 = FUN_004c8ea0(lVar4,1);
        cVar1 = FUN_004d6840(lVar3,*(undefined8 *)(param_1 + 0x30),0xc,0);
        lVar4 = lVar5;
        if (cVar1 == '\0') {
          cVar1 = FUN_004d6840(lVar5,*(undefined8 *)(param_1 + 0x30),0xc,0);
          lVar4 = lVar3;
          if (cVar1 == '\0') {
            return 0;
          }
          while (((*(int *)(lVar4 + 0x48) == 0x49 || (cVar1 = FUN_004cb620(lVar4), cVar1 != '\0'))
                 || ((iVar2 = FUN_004c8e60(lVar4), iVar2 == 1 &&
                     (cVar1 = FUN_004cb640(lVar4), cVar1 != '\0'))))) {
            lVar4 = FUN_004c8ea0(lVar4,0);
          }
        }
        else {
          while (((*(int *)(lVar4 + 0x48) == 0x49 || (cVar1 = FUN_004cb620(lVar4), cVar1 != '\0'))
                 || ((iVar2 = FUN_004c8e60(lVar4), iVar2 == 1 &&
                     (cVar1 = FUN_004cb640(lVar4), cVar1 != '\0'))))) {
            lVar4 = FUN_004c8ea0(lVar4,0);
          }
        }
        if ((*(int *)(lVar4 + 0x48) == 5) && (*(long *)(param_2 + 0x50) == *(long *)(lVar4 + 0x50)))
        {
          uVar7 = FUN_004c8ea0(lVar4,0);
          uVar8 = FUN_004c8ea0(lVar4,1);
        }
        else {
          uVar8 = 0;
          uVar7 = 0;
        }
        if ((*(long *)(param_1 + 0x38) == 0) || (*(char *)(param_1 + 0xb0) != '\0')) {
          while (((*(int *)(lVar3 + 0x48) == 0x49 || (cVar1 = FUN_004cb620(lVar3), cVar1 != '\0'))
                 || ((iVar2 = FUN_004c8e60(lVar3), iVar2 == 1 &&
                     (cVar1 = FUN_004cb640(lVar3), cVar1 != '\0'))))) {
            lVar3 = FUN_004c8ea0(lVar3,0);
          }
          while (((*(int *)(lVar5 + 0x48) == 0x49 || (cVar1 = FUN_004cb620(lVar5), cVar1 != '\0'))
                 || ((iVar2 = FUN_004c8e60(lVar5), iVar2 == 1 &&
                     (cVar1 = FUN_004cb640(lVar5), cVar1 != '\0'))))) {
            lVar5 = FUN_004c8ea0(lVar5,0);
          }
          param_1 = param_1 + 0x28;
          cVar1 = FUN_00495ae0(param_1,uVar7);
          if (cVar1 != '\0') {
            return 1;
          }
          cVar1 = FUN_00495ae0(param_1,uVar8);
          if (cVar1 != '\0') {
            return 1;
          }
          cVar1 = FUN_00495ae0(param_1,lVar3);
          if (cVar1 == '\0') {
            uVar7 = FUN_00495ae0(param_1,lVar5);
            return uVar7;
          }
          return 1;
        }
        lVar4 = FUN_004c8ea0();
        lVar6 = FUN_004c8ea0(*(undefined8 *)(param_1 + 0x38),1);
        cVar1 = FUN_00495300(uVar7,lVar4);
        if (((((cVar1 != '\0') || (cVar1 = FUN_00495300(uVar8,lVar4), cVar1 != '\0')) ||
             (cVar1 = FUN_00495300(lVar3,lVar4), cVar1 != '\0')) ||
            ((cVar1 = FUN_00495300(lVar5,lVar4), cVar1 != '\0' ||
             (cVar1 = FUN_00495300(uVar7,lVar6), lVar4 = lVar6, cVar1 != '\0')))) ||
           ((cVar1 = FUN_00495300(uVar8,lVar6), cVar1 != '\0' ||
            ((cVar1 = FUN_00495300(lVar3,lVar6), cVar1 != '\0' ||
             (cVar1 = FUN_00495300(lVar5,lVar6), cVar1 != '\0')))))) {
          if (*(int *)(lVar4 + 0x48) == 5) {
            uVar7 = FUN_004c8ea0(lVar4,0);
            lVar4 = FUN_004c8ea0(lVar4,1);
            cVar1 = FUN_00495be0(param_1,uVar7);
            if (cVar1 != '\0') {
              *(undefined8 *)(param_1 + 0x28) = uVar7;
              *(undefined8 *)(param_1 + 0x38) = 0;
              return 1;
            }
          }
          cVar1 = FUN_00495be0(param_1,lVar4);
          if (cVar1 != '\0') {
            *(long *)(param_1 + 0x28) = lVar4;
            *(undefined8 *)(param_1 + 0x38) = 0;
            return 1;
          }
        }
      }
      return 0;
    }
    if (*(int *)(lVar4 + 0x48) != 0x49) {
      cVar1 = FUN_004d6840(lVar4,*(undefined8 *)(param_1 + 0x30),0xc,0);
      goto joined_r0x00495e94;
    }
    iVar2 = FUN_0050b560(*(undefined4 *)(lVar3 + 0x44),*(undefined4 *)(lVar4 + 0x44));
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = FUN_004ce920(*(undefined8 *)(lVar3 + 0x98),*(undefined8 *)(lVar3 + 0xa0),
                         *(undefined8 *)(lVar4 + 0x98),*(undefined8 *)(lVar4 + 0xa0));
    if (cVar1 == '\0') {
      return 0;
    }
    lVar3 = FUN_004c8ea0(lVar3,0);
    uVar7 = 0;
  } while( true );
}

