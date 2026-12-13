// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_003ac620
// address: 0x3ac620
// body: available
// range: 0x3ac620-0x3ac9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003ac620(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  
  do {
    iVar3 = DAT_013bdc90 + 1;
    cVar2 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x13bdc90,0x10);
    if (bVar1) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_013bdc90 = iVar3;
    }
  } while (cVar2 != '\0');
  if ((iVar3 != 1) ||
     ((((DAT_0140ff90 == 0 && (DAT_0140ff94 == '\0')) && (DAT_0140ff95 == '\0')) &&
      (DAT_0140ff96 == '\0')))) {
    return 0;
  }
  uVar4 = 0;
LAB_003ac6ac:
  switch(uVar4) {
  case 1:
    iVar3 = FUN_003b29e0(FUN_003b2280);
    if (iVar3 == 0) goto switchD_003ac70c_caseD_2;
    iVar6 = 2;
    goto LAB_003ac984;
  case 2:
switchD_003ac70c_caseD_2:
    if (DAT_0140fb88 == '\0') {
      uVar4 = 3;
    }
    else {
      FUN_0053f820("Waiting for endpoint connection...");
      cVar2 = FUN_003b2dc0(0xffffffff);
      if (cVar2 == '\0') {
        uVar4 = 3;
        FUN_0053f820("Endpoint connection failed.");
      }
      else {
        uVar4 = 3;
        FUN_0053f820("Endpoint connected.");
      }
    }
    goto LAB_003ac6ac;
  case 3:
    goto switchD_003ac70c_caseD_3;
  case 4:
    goto switchD_003ac70c_caseD_4;
  case 5:
    iVar3 = FUN_003b4320();
    if (iVar3 != 0) {
      iVar6 = 6;
      goto LAB_003ac984;
    }
  case 6:
    iVar3 = FUN_003adaa0(param_1);
    if (iVar3 == 0) {
switchD_003ac70c_caseD_7:
      iVar3 = FUN_003b20c0("MALI_GLES_WINDUMP",&DAT_011a5108,"skipframes, min_width, min_height",0,0
                          );
      if (iVar3 == 0) {
switchD_003ac70c_caseD_8:
        iVar3 = FUN_003b20c0("MALI_FRAMESAVE",&DAT_011a5150,"frequency, range_start, range_stop",0,0
                            );
        if (iVar3 == 0) {
switchD_003ac70c_caseD_9:
          iVar3 = FUN_003b1d80();
          uVar4 = 10;
joined_r0x003ac6d0:
          if (iVar3 == 0) {
            DAT_013bdc98 = 1;
            return 0;
          }
          uVar4 = uVar4 - 2;
          if (uVar4 < 9) {
LAB_003ac98c:
            FUN_003b2060();
          }
          if (uVar4 < 10) {
            uVar5 = (long)(char)(&switchD_003ac7c0::switchdataD_011a4f90)[uVar4] * 4 + 0x3ac7c4;
            switch(uVar4) {
            case 9:
              FUN_003b1fe0();
            case 6:
            case 7:
            case 8:
              FUN_003ae460();
            case 5:
              FUN_003b4300();
            case 4:
              uVar5 = (ulong)DAT_013b8eb0;
              if (-1 < (int)DAT_013b8eb0) {
                FUN_003af720(DAT_013bdc88);
                FUN_003acc40();
                uVar4 = close(DAT_013b8eb0);
                uVar5 = (ulong)uVar4;
              }
            default:
              FUN_003b2b00(uVar5);
            case 0:
              FUN_003b3f00();
            }
          }
          do {
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(0x13bdc90,0x10);
            if (bVar1) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_013bdc90 = DAT_013bdc90 + -1;
            }
          } while (cVar2 != '\0');
          DAT_0140ff90 = 0;
          DAT_0140ff94 = 0;
          DAT_0140ff95 = 0;
          DAT_0140ff96 = 0;
          return iVar3;
        }
        iVar6 = 9;
      }
      else {
        iVar6 = 8;
      }
    }
    else {
      iVar6 = 7;
    }
LAB_003ac984:
    if (iVar3 == 0) {
      DAT_013bdc98 = 1;
      return 0;
    }
    uVar4 = iVar6 - 2;
    goto LAB_003ac98c;
  case 7:
    goto switchD_003ac70c_caseD_7;
  case 8:
    goto switchD_003ac70c_caseD_8;
  case 9:
    goto switchD_003ac70c_caseD_9;
  default:
    break;
  }
  iVar3 = FUN_003b3da0();
  uVar4 = uVar4 + 1;
  if ((iVar3 != 0) || (9 < uVar4)) goto joined_r0x003ac6d0;
  goto LAB_003ac6ac;
switchD_003ac70c_caseD_3:
  iVar3 = FUN_003b3fa0(param_1);
  if (iVar3 != 0) {
    iVar6 = 4;
    goto LAB_003ac984;
  }
switchD_003ac70c_caseD_4:
  DAT_013bdc88 = param_1;
  if (DAT_0140ff90 != 0) {
    iVar3 = FUN_003af6e0(param_1,&DAT_013b8eb0,DAT_0140ff90 >> 3 & 1);
    if (iVar3 != 0) {
      DAT_013b8eb0 = 0xffffffff;
      FUN_0053f820("Failed to acquire kernel timeline stream descriptor (%d).",iVar3);
      uVar4 = 5;
      FUN_0053f820("Check if kernel has timeline stream enabled in its configuration.");
      goto LAB_003ac6ac;
    }
    if ((int)DAT_013b8eb0 < 0) {
      uVar4 = 5;
      FUN_0053f820(
                  "The kernel timeline stream descriptor is busy (attached to different application)."
                  );
      goto LAB_003ac6ac;
    }
    iVar3 = FUN_003acbc0();
    if (iVar3 != 0) {
      uVar4 = 5;
      close(DAT_013b8eb0);
      DAT_013b8eb0 = 0xffffffff;
      goto joined_r0x003ac6d0;
    }
  }
  uVar4 = 5;
  goto LAB_003ac6ac;
}

