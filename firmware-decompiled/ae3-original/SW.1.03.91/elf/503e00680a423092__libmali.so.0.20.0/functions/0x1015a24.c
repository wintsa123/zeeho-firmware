// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_01015a24
// address: 0x1015a24
// body: available
// range: 0x1015a24-0x1015ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01015a24(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_28 [8];
  char *local_20;
  char *local_18;
  long local_10;
  undefined1 *local_8;
  
  pcVar11 = *(char **)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  cVar6 = *pcVar11;
  uVar2 = *(int *)(param_1 + 0x38) + 1;
  if (cVar6 != '#') {
    pcVar9 = *(char **)(param_1 + 0x30);
    bVar4 = false;
    pcVar7 = pcVar11;
LAB_01015a78:
    do {
      if ((pcVar9 == pcVar7) || ((!(cVar6 == '\r' || cVar6 == ' ') && (1 < (byte)(cVar6 - 9U))))) {
        if (*(int *)(param_1 + 0x44) == 0) {
          bVar5 = false;
          if ((cVar6 == ':') && (pcVar9 != pcVar7 + 1)) {
            cVar6 = pcVar7[1];
LAB_01015c50:
            bVar1 = (byte)(cVar6 - 9U) < 2;
            bVar5 = bVar1 || (cVar6 == '\r' || cVar6 == ' ');
            if ((!bVar1 && (cVar6 != '\r' && cVar6 != ' ')) && (*(int *)(param_1 + 0x44) != 0))
            goto LAB_01015c80;
          }
        }
        else {
          if (cVar6 == ':') {
            if (pcVar9 == pcVar7 + 1) {
              if (pcVar7[1] == ',') goto LAB_01015c80;
            }
            else {
              cVar6 = pcVar7[1];
              if (((cVar6 == '\r' || cVar6 == ' ') || ((byte)(cVar6 - 9U) < 2)) || (cVar6 == ','))
              goto LAB_01015c50;
            }
            local_20 = "Found unexpected \':\' while scanning a plain scalar";
            goto LAB_01015d08;
          }
LAB_01015c80:
          local_18 = (char *)0x1;
          local_20 = pcVar7;
          lVar8 = FUN_01005f70(&local_20,",:?[]{}",7,0);
          bVar5 = lVar8 != -1;
          pcVar7 = *(char **)(param_1 + 0x28);
        }
        if (!bVar5) {
          pcVar7 = (char *)FUN_0101361c(param_1);
          pcVar10 = *(char **)(param_1 + 0x28);
          if (*(char **)(param_1 + 0x28) != pcVar7) {
            *(char **)(param_1 + 0x28) = pcVar7;
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
            pcVar9 = *(char **)(param_1 + 0x30);
            cVar6 = *pcVar7;
            goto LAB_01015a78;
          }
        }
        else {
          pcVar10 = pcVar7;
        }
        pcVar9 = *(char **)(param_1 + 0x30);
        if (pcVar10 == pcVar9) goto LAB_01015bd8;
        cVar6 = *pcVar10;
        pcVar7 = pcVar10;
        if ((cVar6 != ' ' && cVar6 != '\r') && (1 < (byte)(cVar6 - 9U))) break;
      }
      do {
        if (pcVar7 == pcVar9) {
LAB_01015b64:
          bVar4 = true;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        else {
          if ((cVar6 != '\t') && (cVar6 != ' ')) {
            if (cVar6 == '\r') {
              if (pcVar9 == pcVar7 + 1) {
                pcVar7 = pcVar9;
              }
              else {
                pcVar10 = pcVar7 + 1;
                if (pcVar7[1] == '\n') {
                  pcVar10 = pcVar7 + 2;
                }
                pcVar7 = pcVar10;
              }
            }
            else {
              if (cVar6 == '\n') {
                pcVar7 = pcVar7 + 1;
              }
            }
            goto LAB_01015b64;
          }
          pcVar7 = pcVar7 + 1;
          if (((bVar4) && (*(uint *)(param_1 + 0x3c) < uVar2)) && (cVar6 == '\t')) {
            local_20 = "Found invalid tab character in indentation";
            goto LAB_01015d08;
          }
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) + 1;
        }
      } while ((pcVar7 != pcVar9) &&
              ((cVar6 = *pcVar7, cVar6 == '\r' || cVar6 == ' ' || ((byte)(cVar6 - 9U) < 2))));
      if ((*(int *)(param_1 + 0x44) == 0) && (*(uint *)(param_1 + 0x3c) < uVar2)) {
        pcVar9 = *(char **)(param_1 + 0x28);
        goto LAB_01015bd8;
      }
      *(char **)(param_1 + 0x28) = pcVar7;
      cVar6 = *pcVar7;
      pcVar10 = pcVar7;
    } while (cVar6 != '#');
    pcVar9 = pcVar10;
LAB_01015bd8:
    if (pcVar11 != pcVar9) {
      local_10 = (long)pcVar9 - (long)pcVar11;
      local_20 = (char *)CONCAT44(local_20._4_4_,0x12);
      local_8 = &DAT_0140e830;
      local_18 = pcVar11;
      FUN_010158d0(param_1 + 0x50,&local_20);
      FUN_01013b94(param_1,*(undefined8 *)(param_1 + 0xb8),uVar3,0);
      *(undefined1 *)(param_1 + 0x49) = 0;
      if ((undefined8 *)(local_8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        return 1;
      }
      FUN_0101372c(local_8 + -0x18,auStack_28);
      return 1;
    }
  }
  local_20 = "Got empty plain scalar";
LAB_01015d08:
  local_10 = CONCAT62(local_10._2_6_,0x100);
  local_10 = CONCAT71(local_10._1_7_,3);
  FUN_01013774(param_1,&local_20);
  return 0;
}

