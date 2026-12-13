// 功能：功能未能确认；检查条件 param_2 == 0x13。
// rea decompile_all
// name: FUN_0095d2e4
// address: 0x95d2e4
// body: available
// range: 0x95d2e4-0x95d71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095d2e4(long param_1,uint param_2,char ***param_3)

{
  long *plVar1;
  undefined1 uVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  char ***local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  char *local_30;
  char ***local_18;
  char *local_10;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0x120) != '\0') {
    plVar1 = *(long **)(param_1 + 0x88);
    if (param_3 == (char ***)0x0) {
      pcVar4 = *(code **)(*plVar1 + 0x68);
      if (param_2 == 0x13) {
        pcVar3 = "pcrel udata4";
      }
      else if (param_2 < 0x14) {
        if (param_2 == 4) {
          pcVar3 = "udata8";
        }
        else if (param_2 < 5) {
          if (param_2 == 1) {
            pcVar3 = "uleb128";
          }
          else if (param_2 == 0) {
            pcVar3 = "absptr";
          }
          else {
            if (param_2 != 3) goto LAB_0095d524;
            pcVar3 = "udata4";
          }
        }
        else if (param_2 == 0xb) {
          pcVar3 = "sdata4";
        }
        else if (param_2 < 0xc) {
          pcVar3 = "sleb128";
          if (param_2 != 9) {
LAB_0095d524:
            pcVar3 = "<unknown encoding>";
          }
        }
        else if (param_2 == 0xc) {
          pcVar3 = "sdata8";
        }
        else {
          pcVar3 = "pcrel";
          if (param_2 != 0x10) goto LAB_0095d524;
        }
      }
      else if (param_2 == 0x93) {
        pcVar3 = "indirect pcrel udata4";
      }
      else if (param_2 < 0x94) {
        if (param_2 == 0x1b) {
          pcVar3 = "pcrel sdata4";
        }
        else if (param_2 == 0x1c) {
          pcVar3 = "pcrel sdata8";
        }
        else {
          if (param_2 != 0x14) goto LAB_0095d524;
          pcVar3 = "pcrel udata8";
        }
      }
      else if (param_2 == 0x9b) {
        pcVar3 = "indirect pcrel sdata4";
      }
      else if (param_2 < 0x9c) {
        pcVar3 = "indirect pcrel udata8";
        if (param_2 != 0x94) goto LAB_0095d524;
      }
      else if (param_2 == 0x9c) {
        pcVar3 = "indirect pcrel sdata8";
      }
      else {
        pcVar3 = "omit";
        if (param_2 != 0xff) goto LAB_0095d524;
      }
      if (*pcVar3 == '\0') {
        local_18 = (char ***)0x128fd88;
        local_8 = CONCAT62(local_8._2_6_,0x103);
      }
      else {
        local_18 = (char ***)0x128fd88;
        local_8 = CONCAT62(local_8._2_6_,0x303);
        local_30 = pcVar3;
        local_10 = pcVar3;
      }
    }
    else {
      pcVar4 = *(code **)(*plVar1 + 0x68);
      if (*(char *)param_3 == '\0') {
        iVar5 = 1;
        local_48 = (char ***)0x128fd78;
        uStack_37 = 1;
      }
      else {
        uStack_37 = 3;
        iVar5 = 3;
        local_40 = " Encoding = ";
        local_48 = param_3;
      }
      local_38 = 3;
      if (param_2 == 0x13) {
        local_10 = "pcrel udata4";
      }
      else if (param_2 < 0x14) {
        if (param_2 == 4) {
          local_10 = "udata8";
        }
        else if (param_2 < 5) {
          if (param_2 == 1) {
            local_10 = "uleb128";
          }
          else if (param_2 == 0) {
            local_10 = "absptr";
          }
          else {
            if (param_2 != 3) goto LAB_0095d4b4;
            local_10 = "udata4";
          }
        }
        else if (param_2 == 0xb) {
          local_10 = "sdata4";
        }
        else if (param_2 < 0xc) {
          local_10 = "sleb128";
          if (param_2 != 9) {
LAB_0095d4b4:
            local_10 = "<unknown encoding>";
          }
        }
        else if (param_2 == 0xc) {
          local_10 = "sdata8";
        }
        else {
          local_10 = "pcrel";
          if (param_2 != 0x10) goto LAB_0095d4b4;
        }
      }
      else if (param_2 == 0x93) {
        local_10 = "indirect pcrel udata4";
      }
      else if (param_2 < 0x94) {
        if (param_2 == 0x1b) {
          local_10 = "pcrel sdata4";
        }
        else if (param_2 == 0x1c) {
          local_10 = "pcrel sdata8";
        }
        else {
          if (param_2 != 0x14) goto LAB_0095d4b4;
          local_10 = "pcrel udata8";
        }
      }
      else if (param_2 == 0x9b) {
        local_10 = "indirect pcrel sdata4";
      }
      else if (param_2 < 0x9c) {
        local_10 = "indirect pcrel udata8";
        if (param_2 != 0x94) goto LAB_0095d4b4;
      }
      else if (param_2 == 0x9c) {
        local_10 = "indirect pcrel sdata8";
      }
      else {
        local_10 = "omit";
        if (param_2 != 0xff) goto LAB_0095d4b4;
      }
      if (*local_10 == '\0') {
        local_8 = CONCAT62(uStack_36,CONCAT11(uStack_37,3));
        local_18 = local_48;
        local_10 = local_40;
      }
      else {
        if (iVar5 == 1) {
          uVar2 = 3;
          local_18 = local_48;
        }
        else {
          uVar2 = 2;
          local_18 = (char ***)&local_48;
        }
        local_8._0_2_ = CONCAT11(3,uVar2);
        local_30 = local_10;
      }
    }
    if (pcVar4 == (code *)&LAB_006d8d24) goto LAB_0095d400;
    (*pcVar4)(plVar1,&local_18,1);
  }
  plVar1 = *(long **)(param_1 + 0x88);
LAB_0095d400:
  (**(code **)(*plVar1 + 0x1a8))(plVar1,param_2,1);
  return;
}

