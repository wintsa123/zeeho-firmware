// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0074ea18
// address: 0x74ea18
// body: available
// range: 0x74ea18-0x74ee33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074ea18(undefined8 *param_1,code *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 local_28;
  undefined2 local_20;
  char local_1e;
  undefined2 local_1c;
  char local_1a;
  undefined2 local_18;
  char local_16;
  undefined2 local_14;
  char local_12;
  char local_10;
  undefined8 local_8;
  
  local_28 = *param_1;
  local_10 = *(char *)(param_1 + 3);
  if (local_10 == '\0') goto LAB_0074ea98;
  local_1e = *(char *)((long)param_1 + 10);
  if (local_1e == '\0') {
    local_1a = *(char *)((long)param_1 + 0xe);
    if (local_1a != '\0') {
      local_1c = *(undefined2 *)((long)param_1 + 0xc);
    }
LAB_0074ea6c:
    local_16 = *(char *)((long)param_1 + 0x12);
    if (local_16 == '\0') {
      local_12 = *(char *)((long)param_1 + 0x16);
      if (local_12 != '\0') {
        local_14 = *(undefined2 *)((long)param_1 + 0x14);
      }
      goto LAB_0074ea98;
    }
    local_18 = *(undefined2 *)(param_1 + 2);
  }
  else {
    local_20 = *(undefined2 *)(param_1 + 1);
    local_1a = *(char *)((long)param_1 + 0xe);
    if (local_1a != '\0') {
      local_1c = *(undefined2 *)((long)param_1 + 0xc);
      goto LAB_0074ea6c;
    }
    local_16 = *(char *)((long)param_1 + 0x12);
    if (local_16 != '\0') {
      local_18 = *(undefined2 *)(param_1 + 2);
    }
  }
  local_12 = *(char *)((long)param_1 + 0x16);
  if (local_12 != '\0') {
    local_14 = *(undefined2 *)((long)param_1 + 0x14);
  }
LAB_0074ea98:
  local_8 = param_1[4];
  pcVar3 = (char *)(param_1 + 3);
  do {
    cVar1 = (*param_2)(&local_28,pcVar3 + -0x40);
    if (cVar1 == '\0') {
      *(undefined8 *)(pcVar3 + -0x18) = local_28;
      if (local_10 == '\0') {
        pcVar2 = pcVar3;
        if (*pcVar3 != '\0') {
          do {
            pcVar2 = pcVar2 + -4;
          } while (pcVar3 + -0x10 != pcVar2);
          *pcVar3 = '\0';
          *(undefined8 *)(pcVar3 + 8) = local_8;
          return;
        }
      }
      else {
        if (*pcVar3 == '\0') {
          pcVar3[-0xe] = local_1e;
          if (local_1e != '\0') {
            *(undefined2 *)(pcVar3 + -0x10) = local_20;
          }
          pcVar3[-10] = local_1a;
          if (local_1a != '\0') {
            *(undefined2 *)(pcVar3 + -0xc) = local_1c;
          }
          pcVar3[-6] = local_16;
          if (local_16 != '\0') {
            *(undefined2 *)(pcVar3 + -8) = local_18;
          }
          pcVar3[-2] = local_12;
          if (local_12 != '\0') {
            *(undefined2 *)(pcVar3 + -4) = local_14;
          }
          *pcVar3 = '\x01';
          *(undefined8 *)(pcVar3 + 8) = local_8;
          return;
        }
        if (local_1e == '\0') {
          if (pcVar3[-0xe] != '\0') {
            pcVar3[-0xe] = '\0';
          }
        }
        else {
          *(undefined2 *)(pcVar3 + -0x10) = local_20;
          if (pcVar3[-0xe] == '\0') {
            pcVar3[-0xe] = '\x01';
          }
        }
        if (local_1a == '\0') {
          if (pcVar3[-10] != '\0') {
            pcVar3[-10] = '\0';
          }
        }
        else {
          *(undefined2 *)(pcVar3 + -0xc) = local_1c;
          if (pcVar3[-10] == '\0') {
            pcVar3[-10] = '\x01';
          }
        }
        if (local_16 == '\0') {
          if (pcVar3[-6] != '\0') {
            pcVar3[-6] = '\0';
          }
        }
        else {
          *(undefined2 *)(pcVar3 + -8) = local_18;
          if (pcVar3[-6] == '\0') {
            pcVar3[-6] = '\x01';
          }
        }
        if (local_12 == '\0') {
          if (pcVar3[-2] != '\0') {
            pcVar3[-2] = '\0';
          }
        }
        else {
          *(undefined2 *)(pcVar3 + -4) = local_14;
          if (pcVar3[-2] == '\0') {
            pcVar3[-2] = '\x01';
          }
        }
      }
      *(undefined8 *)(pcVar3 + 8) = local_8;
      return;
    }
    *(undefined8 *)(pcVar3 + -0x18) = *(undefined8 *)(pcVar3 + -0x40);
    if (pcVar3[-0x28] == '\0') {
      if (*pcVar3 != '\0') {
        pcVar2 = pcVar3;
        do {
          pcVar2 = pcVar2 + -4;
        } while (pcVar2 != pcVar3 + -0x10);
        *pcVar3 = '\0';
      }
    }
    else if (*pcVar3 == '\0') {
      pcVar3[-0xe] = pcVar3[-0x36];
      if (pcVar3[-0x36] != '\0') {
        *(undefined2 *)(pcVar3 + -0x10) = *(undefined2 *)(pcVar3 + -0x38);
      }
      pcVar3[-10] = pcVar3[-0x32];
      if (pcVar3[-0x32] == '\0') {
        cVar1 = pcVar3[-0x2e];
        pcVar3[-6] = pcVar3[-0x2e];
      }
      else {
        cVar1 = pcVar3[-0x2e];
        *(undefined2 *)(pcVar3 + -0xc) = *(undefined2 *)(pcVar3 + -0x34);
        pcVar3[-6] = pcVar3[-0x2e];
      }
      if (cVar1 != '\0') {
        *(undefined2 *)(pcVar3 + -8) = *(undefined2 *)(pcVar3 + -0x30);
      }
      pcVar3[-2] = pcVar3[-0x2a];
      if (pcVar3[-0x2a] != '\0') {
        *(undefined2 *)(pcVar3 + -4) = *(undefined2 *)(pcVar3 + -0x2c);
      }
      *pcVar3 = '\x01';
    }
    else {
      if (pcVar3[-0x36] == '\0') {
        if (pcVar3[-0xe] == '\0') goto LAB_0074eb10;
        pcVar3[-0xe] = '\0';
        if (pcVar3[-0x32] == '\0') goto LAB_0074ec70;
LAB_0074eb18:
        *(undefined2 *)(pcVar3 + -0xc) = *(undefined2 *)(pcVar3 + -0x34);
        if (pcVar3[-10] == '\0') {
          pcVar3[-10] = '\x01';
        }
LAB_0074eb2c:
        if (pcVar3[-0x2e] == '\0') goto LAB_0074ec84;
LAB_0074eb34:
        *(undefined2 *)(pcVar3 + -8) = *(undefined2 *)(pcVar3 + -0x30);
        if (pcVar3[-6] == '\0') {
          pcVar3[-6] = '\x01';
        }
LAB_0074eb48:
        cVar1 = pcVar3[-0x2a];
      }
      else {
        *(undefined2 *)(pcVar3 + -0x10) = *(undefined2 *)(pcVar3 + -0x38);
        if (pcVar3[-0xe] == '\0') {
          pcVar3[-0xe] = '\x01';
        }
LAB_0074eb10:
        if (pcVar3[-0x32] != '\0') goto LAB_0074eb18;
LAB_0074ec70:
        if (pcVar3[-10] == '\0') goto LAB_0074eb2c;
        pcVar3[-10] = '\0';
        if (pcVar3[-0x2e] != '\0') goto LAB_0074eb34;
LAB_0074ec84:
        if (pcVar3[-6] == '\0') goto LAB_0074eb48;
        cVar1 = pcVar3[-0x2a];
        pcVar3[-6] = '\0';
      }
      if (cVar1 == '\0') {
        if (pcVar3[-2] != '\0') {
          pcVar3[-2] = '\0';
        }
      }
      else {
        *(undefined2 *)(pcVar3 + -4) = *(undefined2 *)(pcVar3 + -0x2c);
        if (pcVar3[-2] == '\0') {
          pcVar3[-2] = '\x01';
        }
      }
    }
    *(undefined8 *)(pcVar3 + 8) = *(undefined8 *)(pcVar3 + -0x20);
    pcVar3 = pcVar3 + -0x28;
  } while( true );
}

