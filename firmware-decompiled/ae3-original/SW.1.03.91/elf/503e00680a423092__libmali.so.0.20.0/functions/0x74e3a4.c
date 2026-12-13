// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0074e3a4
// address: 0x74e3a4
// body: available
// range: 0x74e3a4-0x74e787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074e3a4(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined2 local_20;
  char local_1e;
  undefined2 local_1c;
  char local_1a;
  undefined2 local_18;
  char local_16;
  undefined2 local_14;
  char local_12;
  
  uVar2 = *param_1;
  cVar1 = *(char *)(param_1 + 3);
  if (cVar1 == '\0') {
    uVar4 = param_1[4];
    *param_1 = *param_2;
    if (*(char *)(param_2 + 3) != '\0') {
      *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)param_2 + 10);
      if (*(char *)((long)param_2 + 10) != '\0') {
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
      }
      *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)param_2 + 0xe);
      if (*(char *)((long)param_2 + 0xe) != '\0') {
        *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_2 + 0xc);
      }
      *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)param_2 + 0x12);
      if (*(char *)((long)param_2 + 0x12) != '\0') {
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
      }
      *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)param_2 + 0x16);
      if (*(char *)((long)param_2 + 0x16) != '\0') {
        *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
      }
      *(undefined1 *)(param_1 + 3) = 1;
      goto LAB_0074e450;
    }
    param_1[4] = param_2[4];
    *param_2 = uVar2;
  }
  else {
    local_1e = *(char *)((long)param_1 + 10);
    if (local_1e == '\0') {
      local_1a = *(char *)((long)param_1 + 0xe);
      if (local_1a != '\0') {
        local_1c = *(undefined2 *)((long)param_1 + 0xc);
      }
LAB_0074e3ec:
      local_16 = *(char *)((long)param_1 + 0x12);
      if (local_16 != '\0') {
        local_18 = *(undefined2 *)(param_1 + 2);
        goto LAB_0074e404;
      }
      local_12 = *(char *)((long)param_1 + 0x16);
      if (local_12 != '\0') {
        local_14 = *(undefined2 *)((long)param_1 + 0x14);
      }
    }
    else {
      local_20 = *(undefined2 *)(param_1 + 1);
      local_1a = *(char *)((long)param_1 + 0xe);
      if (local_1a != '\0') {
        local_1c = *(undefined2 *)((long)param_1 + 0xc);
        goto LAB_0074e3ec;
      }
      local_16 = *(char *)((long)param_1 + 0x12);
      if (local_16 != '\0') {
        local_18 = *(undefined2 *)(param_1 + 2);
      }
LAB_0074e404:
      local_12 = *(char *)((long)param_1 + 0x16);
      if (local_12 != '\0') {
        local_14 = *(undefined2 *)((long)param_1 + 0x14);
      }
    }
    uVar4 = param_1[4];
    *param_1 = *param_2;
    if (*(char *)(param_2 + 3) == '\0') {
      puVar3 = param_1 + 3;
      do {
        puVar3 = (undefined8 *)((long)puVar3 + -4);
      } while (param_1 + 1 != puVar3);
      *(undefined1 *)(param_1 + 3) = 0;
    }
    else {
      if (*(char *)((long)param_2 + 10) == '\0') {
        if (*(char *)((long)param_1 + 10) != '\0') {
          *(undefined1 *)((long)param_1 + 10) = 0;
        }
      }
      else {
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
        if (*(char *)((long)param_1 + 10) == '\0') {
          *(undefined1 *)((long)param_1 + 10) = 1;
        }
      }
      if (*(char *)((long)param_2 + 0xe) == '\0') {
        if (*(char *)((long)param_1 + 0xe) != '\0') {
          *(undefined1 *)((long)param_1 + 0xe) = 0;
        }
      }
      else {
        *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_2 + 0xc);
        if (*(char *)((long)param_1 + 0xe) == '\0') {
          *(undefined1 *)((long)param_1 + 0xe) = 1;
        }
      }
      if (*(char *)((long)param_2 + 0x12) == '\0') {
        if (*(char *)((long)param_1 + 0x12) != '\0') {
          *(undefined1 *)((long)param_1 + 0x12) = 0;
        }
      }
      else {
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
        if (*(char *)((long)param_1 + 0x12) == '\0') {
          *(undefined1 *)((long)param_1 + 0x12) = 1;
        }
      }
      if (*(char *)((long)param_2 + 0x16) == '\0') {
        if (*(char *)((long)param_1 + 0x16) != '\0') {
          *(undefined1 *)((long)param_1 + 0x16) = 0;
        }
      }
      else {
        *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
        if (*(char *)((long)param_1 + 0x16) == '\0') {
          *(undefined1 *)((long)param_1 + 0x16) = 1;
        }
      }
    }
LAB_0074e450:
    param_1[4] = param_2[4];
    *param_2 = uVar2;
    if (cVar1 != '\0') {
      if (*(char *)(param_2 + 3) == '\0') {
        *(char *)((long)param_2 + 10) = local_1e;
        if (local_1e != '\0') {
          *(undefined2 *)(param_2 + 1) = local_20;
        }
        *(char *)((long)param_2 + 0xe) = local_1a;
        if (local_1a != '\0') {
          *(undefined2 *)((long)param_2 + 0xc) = local_1c;
        }
        *(char *)((long)param_2 + 0x12) = local_16;
        if (local_16 != '\0') {
          *(undefined2 *)(param_2 + 2) = local_18;
        }
        *(char *)((long)param_2 + 0x16) = local_12;
        if (local_12 != '\0') {
          *(undefined2 *)((long)param_2 + 0x14) = local_14;
        }
        *(undefined1 *)(param_2 + 3) = 1;
        param_2[4] = uVar4;
        return;
      }
      if (local_1e == '\0') {
        if (*(char *)((long)param_2 + 10) != '\0') {
          *(undefined1 *)((long)param_2 + 10) = 0;
        }
      }
      else {
        *(undefined2 *)(param_2 + 1) = local_20;
        if (*(char *)((long)param_2 + 10) == '\0') {
          *(undefined1 *)((long)param_2 + 10) = 1;
        }
      }
      if (local_1a == '\0') {
        if (*(char *)((long)param_2 + 0xe) != '\0') {
          *(undefined1 *)((long)param_2 + 0xe) = 0;
        }
      }
      else {
        *(undefined2 *)((long)param_2 + 0xc) = local_1c;
        if (*(char *)((long)param_2 + 0xe) == '\0') {
          *(undefined1 *)((long)param_2 + 0xe) = 1;
        }
      }
      if (local_16 == '\0') {
        if (*(char *)((long)param_2 + 0x12) != '\0') {
          *(undefined1 *)((long)param_2 + 0x12) = 0;
        }
      }
      else {
        *(undefined2 *)(param_2 + 2) = local_18;
        if (*(char *)((long)param_2 + 0x12) == '\0') {
          *(undefined1 *)((long)param_2 + 0x12) = 1;
        }
      }
      if (local_12 == '\0') {
        if (*(char *)((long)param_2 + 0x16) != '\0') {
          *(undefined1 *)((long)param_2 + 0x16) = 0;
        }
      }
      else {
        *(undefined2 *)((long)param_2 + 0x14) = local_14;
        if (*(char *)((long)param_2 + 0x16) == '\0') {
          *(undefined1 *)((long)param_2 + 0x16) = 1;
        }
      }
      goto LAB_0074e468;
    }
  }
  if (*(char *)(param_2 + 3) != '\0') {
    puVar3 = param_2 + 3;
    do {
      puVar3 = (undefined8 *)((long)puVar3 + -4);
    } while (param_2 + 1 != puVar3);
    *(undefined1 *)(param_2 + 3) = 0;
    param_2[4] = uVar4;
    return;
  }
LAB_0074e468:
  param_2[4] = uVar4;
  return;
}

