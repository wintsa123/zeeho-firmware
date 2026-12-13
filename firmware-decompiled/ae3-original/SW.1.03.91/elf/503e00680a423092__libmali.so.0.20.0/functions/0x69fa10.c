// 功能：功能未能确认；可见逐字节比较两段内存、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0069fa10
// address: 0x69fa10
// body: available
// range: 0x69fa10-0x69fcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0069fa10(byte *param_1,ulong param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long extraout_x1;
  char *pcVar4;
  undefined8 uVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  byte *local_10;
  long local_8;
  
  if (param_2 == 0) {
    return false;
  }
  uVar7 = param_2;
  if (param_2 == 1) {
    if ((*param_1 - 0x2b & 0xfd) == 0) {
      return false;
    }
LAB_0069fb04:
    bVar1 = *param_1;
    pbVar6 = param_1;
    if (bVar1 != 0x2e) {
LAB_0069fc9c:
      if ((bVar1 & 0xdf) == 0x45) {
        return false;
      }
      goto LAB_0069fbd0;
    }
    if (uVar7 == 1) {
      return false;
    }
  }
  else {
    pbVar6 = param_1;
    if (param_2 != 4) {
      if ((*param_1 - 0x2b & 0xfd) == 0) goto LAB_0069fb70;
LAB_0069fa54:
      iVar2 = memcmp(param_1,&DAT_01213cb0,2);
      if (iVar2 == 0) {
        if (param_2 < 3) {
          return false;
        }
        pcVar4 = "01234567";
        uVar5 = 8;
LAB_0069fb4c:
        local_10 = param_1 + 2;
        local_8 = param_2 - 2;
        lVar3 = FUN_01006044(&local_10,pcVar4,uVar5,0);
        return lVar3 == -1;
      }
      iVar2 = memcmp(param_1,&DAT_011ca638,2);
      if (iVar2 == 0) {
        if (param_2 < 3) {
          return false;
        }
        pcVar4 = "0123456789abcdefABCDEF";
        uVar5 = 0x16;
        goto LAB_0069fb4c;
      }
LAB_0069fbcc:
      param_1 = pbVar6;
      if (uVar7 == 0) goto LAB_0069fbd0;
      goto LAB_0069fb04;
    }
    iVar2 = memcmp(param_1,&LAB_01213c80,4);
    if (iVar2 == 0) {
      return true;
    }
    iVar2 = memcmp(param_1,&LAB_01213c88,4);
    if (iVar2 == 0) {
      return true;
    }
    iVar2 = memcmp(param_1,&DAT_01213c90,4);
    if (iVar2 == 0) {
      return true;
    }
    if ((*param_1 - 0x2b & 0xfd) == 0) {
LAB_0069fb70:
      uVar7 = param_2 - 1;
      pbVar6 = param_1 + 1;
      if (uVar7 == 4) goto LAB_0069fb80;
      if (1 < param_2) goto LAB_0069fa54;
      goto LAB_0069fbcc;
    }
LAB_0069fb80:
    iVar2 = memcmp(pbVar6,&DAT_01213c98,4);
    if (iVar2 == 0) {
      return true;
    }
    iVar2 = memcmp(pbVar6,&DAT_01213ca0,4);
    if (iVar2 == 0) {
      return true;
    }
    iVar2 = memcmp(pbVar6,&DAT_01213ca8,4);
    if (iVar2 == 0) {
      return true;
    }
    uVar7 = 4;
    if (1 < param_2) goto LAB_0069fa54;
    bVar1 = *pbVar6;
    if (bVar1 != 0x2e) goto LAB_0069fc9c;
  }
  pcVar4 = strchr("0123456789",(uint)pbVar6[1]);
  if (pcVar4 == (char *)0x0) {
    return false;
  }
LAB_0069fbd0:
  auVar8 = FUN_0069f98c(&DAT_01213b90,pbVar6,uVar7);
  if (auVar8._8_8_ == 0) {
    return true;
  }
  bVar1 = *auVar8._0_8_;
  if (bVar1 == 0x2e) {
    auVar8 = FUN_0069f98c(&DAT_01213b90,auVar8._0_8_ + 1,auVar8._8_8_ + -1);
    if (auVar8._8_8_ == 0) {
      return true;
    }
    bVar1 = *auVar8._0_8_;
  }
  if ((bVar1 & 0xdf) == 0x45) {
    lVar3 = auVar8._8_8_ + -1;
    pcVar4 = (char *)(auVar8._0_8_ + 1);
    if (lVar3 != 0) {
      if ((*pcVar4 - 0x2bU & 0xfd) == 0) {
        lVar3 = auVar8._8_8_ + -2;
        if (lVar3 == 0) {
          return false;
        }
        pcVar4 = (char *)(auVar8._0_8_ + 2);
      }
      FUN_0069f98c(&DAT_01213b90,pcVar4,lVar3);
      return extraout_x1 == 0;
    }
  }
  return false;
}

