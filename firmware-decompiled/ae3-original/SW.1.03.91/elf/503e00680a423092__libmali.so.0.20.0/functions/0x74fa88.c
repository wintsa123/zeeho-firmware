// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0074fa88
// address: 0x74fa88
// body: available
// range: 0x74fa88-0x75034b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074fa88(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5)

{
  long lVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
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
  
  lVar7 = (long)(param_3 - 1) / 2;
  lVar6 = param_2;
  if (param_2 < lVar7) {
    do {
      lVar4 = (lVar6 + 1) * 2;
      lVar12 = lVar4 + -1;
      lVar9 = (lVar6 + 1) * 0x50;
      lVar11 = lVar12 * 0x28;
      puVar8 = (undefined8 *)(param_1 + lVar9);
      puVar5 = (undefined8 *)(param_1 + lVar11);
      lVar10 = lVar6 * 0x28;
      cVar3 = (*param_5)(puVar8,puVar5);
      lVar1 = param_1 + lVar10;
      lVar6 = lVar4;
      if (cVar3 != '\0') {
        lVar6 = lVar12;
        lVar9 = lVar11;
        puVar8 = puVar5;
      }
      *(undefined8 *)(param_1 + lVar10) = *puVar8;
      if (*(char *)(puVar8 + 3) == '\0') {
        if (*(char *)(lVar1 + 0x18) != '\0') {
          lVar4 = lVar1 + 0x18;
          do {
            lVar4 = lVar4 + -4;
          } while (lVar1 + 8 != lVar4);
          *(undefined1 *)(lVar1 + 0x18) = 0;
        }
LAB_0074fae4:
        *(undefined8 *)(lVar1 + 0x20) = puVar8[4];
      }
      else {
        if (*(char *)(lVar1 + 0x18) == '\0') {
          *(undefined1 *)(lVar1 + 10) = *(undefined1 *)((long)puVar8 + 10);
          if (*(char *)((long)puVar8 + 10) != '\0') {
            *(undefined2 *)(lVar1 + 8) = *(undefined2 *)(puVar8 + 1);
          }
          *(undefined1 *)(lVar1 + 0xe) = *(undefined1 *)((long)puVar8 + 0xe);
          if (*(char *)((long)puVar8 + 0xe) == '\0') {
            *(undefined1 *)(lVar1 + 0x12) = *(undefined1 *)((long)puVar8 + 0x12);
            cVar3 = *(char *)((long)puVar8 + 0x12);
          }
          else {
            *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)((long)puVar8 + 0xc);
            *(undefined1 *)(lVar1 + 0x12) = *(undefined1 *)((long)puVar8 + 0x12);
            cVar3 = *(char *)((long)puVar8 + 0x12);
          }
          if (cVar3 != '\0') {
            *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(puVar8 + 2);
          }
          *(undefined1 *)(lVar1 + 0x16) = *(undefined1 *)((long)puVar8 + 0x16);
          if (*(char *)((long)puVar8 + 0x16) != '\0') {
            *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)((long)puVar8 + 0x14);
          }
          *(undefined1 *)(lVar1 + 0x18) = 1;
          goto LAB_0074fae4;
        }
        if (*(char *)((long)puVar8 + 10) == '\0') {
          if (*(char *)(lVar1 + 10) == '\0') goto LAB_0074fb80;
          *(undefined1 *)(lVar1 + 10) = 0;
          cVar3 = *(char *)(lVar1 + 0xe);
          if (*(char *)((long)puVar8 + 0xe) != '\0') goto LAB_0074fb8c;
LAB_0074fd90:
          if (cVar3 == '\0') goto LAB_0074fba0;
          *(undefined1 *)(lVar1 + 0xe) = 0;
          cVar3 = *(char *)(lVar1 + 0x12);
          if (*(char *)((long)puVar8 + 0x12) != '\0') goto LAB_0074fbac;
LAB_0074fda4:
          if (cVar3 == '\0') goto LAB_0074fbc0;
          *(undefined1 *)(lVar1 + 0x12) = 0;
          cVar3 = *(char *)(lVar1 + 0x16);
          cVar2 = *(char *)((long)puVar8 + 0x16);
        }
        else {
          *(undefined2 *)(lVar1 + 8) = *(undefined2 *)(puVar8 + 1);
          if (*(char *)(lVar1 + 10) == '\0') {
            *(undefined1 *)(lVar1 + 10) = 1;
          }
LAB_0074fb80:
          cVar3 = *(char *)(lVar1 + 0xe);
          if (*(char *)((long)puVar8 + 0xe) == '\0') goto LAB_0074fd90;
LAB_0074fb8c:
          *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)((long)puVar8 + 0xc);
          if (cVar3 == '\0') {
            *(undefined1 *)(lVar1 + 0xe) = 1;
          }
LAB_0074fba0:
          cVar3 = *(char *)(lVar1 + 0x12);
          if (*(char *)((long)puVar8 + 0x12) == '\0') goto LAB_0074fda4;
LAB_0074fbac:
          *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(puVar8 + 2);
          if (cVar3 == '\0') {
            *(undefined1 *)(lVar1 + 0x12) = 1;
          }
LAB_0074fbc0:
          cVar2 = *(char *)((long)puVar8 + 0x16);
          cVar3 = *(char *)(lVar1 + 0x16);
        }
        if (cVar2 == '\0') {
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar1 + 0x16) = 0;
          }
          goto LAB_0074fae4;
        }
        *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)((long)puVar8 + 0x14);
        if (cVar3 != '\0') goto LAB_0074fae4;
        *(undefined1 *)(lVar1 + 0x16) = 1;
        *(undefined8 *)(lVar1 + 0x20) = puVar8[4];
      }
    } while (lVar6 < lVar7);
  }
  else {
    lVar9 = param_2 * 0x28;
  }
  if (((param_3 & 1) == 0) && (lVar6 == (long)(param_3 - 2) / 2)) {
    lVar6 = lVar6 * 2 + 1;
    puVar8 = (undefined8 *)(param_1 + lVar9);
    lVar9 = lVar6 * 0x28;
    lVar7 = param_1 + lVar9;
    *puVar8 = *(undefined8 *)(param_1 + lVar9);
    if (*(char *)(lVar7 + 0x18) == '\0') {
      if (*(char *)(puVar8 + 3) != '\0') {
        puVar5 = puVar8 + 3;
        do {
          puVar5 = (undefined8 *)((long)puVar5 + -4);
        } while (puVar8 + 1 != puVar5);
        *(undefined1 *)(puVar8 + 3) = 0;
      }
    }
    else if (*(char *)(puVar8 + 3) == '\0') {
      *(undefined1 *)((long)puVar8 + 10) = *(undefined1 *)(lVar7 + 10);
      if (*(char *)(lVar7 + 10) != '\0') {
        *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(lVar7 + 8);
      }
      *(undefined1 *)((long)puVar8 + 0xe) = *(undefined1 *)(lVar7 + 0xe);
      if (*(char *)(lVar7 + 0xe) != '\0') {
        *(undefined2 *)((long)puVar8 + 0xc) = *(undefined2 *)(lVar7 + 0xc);
      }
      *(undefined1 *)((long)puVar8 + 0x12) = *(undefined1 *)(lVar7 + 0x12);
      if (*(char *)(lVar7 + 0x12) != '\0') {
        *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(lVar7 + 0x10);
      }
      *(undefined1 *)((long)puVar8 + 0x16) = *(undefined1 *)(lVar7 + 0x16);
      if (*(char *)(lVar7 + 0x16) != '\0') {
        *(undefined2 *)((long)puVar8 + 0x14) = *(undefined2 *)(lVar7 + 0x14);
      }
      *(undefined1 *)(puVar8 + 3) = 1;
    }
    else {
      if (*(char *)(lVar7 + 10) == '\0') {
        if (*(char *)((long)puVar8 + 10) != '\0') {
          *(undefined1 *)((long)puVar8 + 10) = 0;
        }
      }
      else {
        *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(lVar7 + 8);
        if (*(char *)((long)puVar8 + 10) == '\0') {
          *(undefined1 *)((long)puVar8 + 10) = 1;
        }
      }
      if (*(char *)(lVar7 + 0xe) == '\0') {
        if (*(char *)((long)puVar8 + 0xe) != '\0') {
          *(undefined1 *)((long)puVar8 + 0xe) = 0;
        }
      }
      else {
        *(undefined2 *)((long)puVar8 + 0xc) = *(undefined2 *)(lVar7 + 0xc);
        if (*(char *)((long)puVar8 + 0xe) == '\0') {
          *(undefined1 *)((long)puVar8 + 0xe) = 1;
        }
      }
      if (*(char *)(lVar7 + 0x12) == '\0') {
        if (*(char *)((long)puVar8 + 0x12) != '\0') {
          *(undefined1 *)((long)puVar8 + 0x12) = 0;
        }
      }
      else {
        *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(lVar7 + 0x10);
        if (*(char *)((long)puVar8 + 0x12) == '\0') {
          *(undefined1 *)((long)puVar8 + 0x12) = 1;
        }
      }
      if (*(char *)(lVar7 + 0x16) == '\0') {
        if (*(char *)((long)puVar8 + 0x16) != '\0') {
          *(undefined1 *)((long)puVar8 + 0x16) = 0;
        }
      }
      else {
        *(undefined2 *)((long)puVar8 + 0x14) = *(undefined2 *)(lVar7 + 0x14);
        if (*(char *)((long)puVar8 + 0x16) == '\0') {
          *(undefined1 *)((long)puVar8 + 0x16) = 1;
        }
      }
    }
    puVar8[4] = *(undefined8 *)(lVar7 + 0x20);
  }
  local_28 = *param_4;
  local_10 = *(char *)(param_4 + 3);
  if (local_10 == '\0') goto LAB_0074fc88;
  local_1e = *(char *)((long)param_4 + 10);
  if (local_1e == '\0') {
    local_1a = *(char *)((long)param_4 + 0xe);
    if (local_1a != '\0') {
      local_1c = *(undefined2 *)((long)param_4 + 0xc);
    }
LAB_0074fc5c:
    local_16 = *(char *)((long)param_4 + 0x12);
    if (local_16 == '\0') {
      local_12 = *(char *)((long)param_4 + 0x16);
      if (local_12 != '\0') {
        local_14 = *(undefined2 *)((long)param_4 + 0x14);
      }
      goto LAB_0074fc88;
    }
    local_18 = *(undefined2 *)(param_4 + 2);
  }
  else {
    local_20 = *(undefined2 *)(param_4 + 1);
    local_1a = *(char *)((long)param_4 + 0xe);
    if (local_1a != '\0') {
      local_1c = *(undefined2 *)((long)param_4 + 0xc);
      goto LAB_0074fc5c;
    }
    local_16 = *(char *)((long)param_4 + 0x12);
    if (local_16 != '\0') {
      local_18 = *(undefined2 *)(param_4 + 2);
    }
  }
  local_12 = *(char *)((long)param_4 + 0x16);
  if (local_12 != '\0') {
    local_14 = *(undefined2 *)((long)param_4 + 0x14);
  }
LAB_0074fc88:
  puVar8 = (undefined8 *)(param_1 + lVar9);
  local_8 = param_4[4];
  if (param_2 < lVar6) {
    while( true ) {
      lVar7 = (lVar6 + -1) / 2;
      puVar8 = (undefined8 *)(param_1 + lVar7 * 0x28);
      cVar3 = (*param_5)(puVar8,&local_28);
      if (cVar3 == '\0') break;
      lVar1 = param_1 + lVar6 * 0x28;
      *(undefined8 *)(param_1 + lVar6 * 0x28) = *(undefined8 *)(param_1 + lVar7 * 0x28);
      if (*(char *)(puVar8 + 3) == '\0') {
        if (*(char *)(lVar1 + 0x18) != '\0') {
          lVar6 = lVar1 + 0x18;
          do {
            lVar6 = lVar6 + -4;
          } while (lVar1 + 8 != lVar6);
          *(undefined1 *)(lVar1 + 0x18) = 0;
        }
      }
      else if (*(char *)(lVar1 + 0x18) == '\0') {
        *(undefined1 *)(lVar1 + 10) = *(undefined1 *)((long)puVar8 + 10);
        if (*(char *)((long)puVar8 + 10) != '\0') {
          *(undefined2 *)(lVar1 + 8) = *(undefined2 *)(puVar8 + 1);
        }
        *(undefined1 *)(lVar1 + 0xe) = *(undefined1 *)((long)puVar8 + 0xe);
        if (*(char *)((long)puVar8 + 0xe) == '\0') {
          *(undefined1 *)(lVar1 + 0x12) = *(undefined1 *)((long)puVar8 + 0x12);
          cVar3 = *(char *)((long)puVar8 + 0x12);
        }
        else {
          *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)((long)puVar8 + 0xc);
          *(undefined1 *)(lVar1 + 0x12) = *(undefined1 *)((long)puVar8 + 0x12);
          cVar3 = *(char *)((long)puVar8 + 0x12);
        }
        if (cVar3 != '\0') {
          *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(puVar8 + 2);
        }
        *(undefined1 *)(lVar1 + 0x16) = *(undefined1 *)((long)puVar8 + 0x16);
        if (*(char *)((long)puVar8 + 0x16) != '\0') {
          *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)((long)puVar8 + 0x14);
        }
        *(undefined1 *)(lVar1 + 0x18) = 1;
      }
      else {
        if (*(char *)((long)puVar8 + 10) == '\0') {
          if (*(char *)(lVar1 + 10) == '\0') goto LAB_0074ff8c;
          *(undefined1 *)(lVar1 + 10) = 0;
          cVar3 = *(char *)(lVar1 + 0xe);
          if (*(char *)((long)puVar8 + 0xe) != '\0') goto LAB_0074ff98;
LAB_00750090:
          if (cVar3 == '\0') goto LAB_0074ffa8;
          *(undefined1 *)(lVar1 + 0xe) = 0;
          cVar3 = *(char *)(lVar1 + 0x12);
          if (*(char *)((long)puVar8 + 0x12) != '\0') goto LAB_0074ffb4;
LAB_007500a4:
          if (cVar3 == '\0') goto LAB_0074ffc4;
          *(undefined1 *)(lVar1 + 0x12) = 0;
          cVar3 = *(char *)(lVar1 + 0x16);
          cVar2 = *(char *)((long)puVar8 + 0x16);
        }
        else {
          *(undefined2 *)(lVar1 + 8) = *(undefined2 *)(puVar8 + 1);
          if (*(char *)(lVar1 + 10) == '\0') {
            *(undefined1 *)(lVar1 + 10) = 1;
          }
LAB_0074ff8c:
          cVar3 = *(char *)(lVar1 + 0xe);
          if (*(char *)((long)puVar8 + 0xe) == '\0') goto LAB_00750090;
LAB_0074ff98:
          *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)((long)puVar8 + 0xc);
          if (cVar3 == '\0') {
            *(undefined1 *)(lVar1 + 0xe) = 1;
          }
LAB_0074ffa8:
          cVar3 = *(char *)(lVar1 + 0x12);
          if (*(char *)((long)puVar8 + 0x12) == '\0') goto LAB_007500a4;
LAB_0074ffb4:
          *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(puVar8 + 2);
          if (cVar3 == '\0') {
            *(undefined1 *)(lVar1 + 0x12) = 1;
          }
LAB_0074ffc4:
          cVar2 = *(char *)((long)puVar8 + 0x16);
          cVar3 = *(char *)(lVar1 + 0x16);
        }
        if (cVar2 == '\0') {
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar1 + 0x16) = 0;
          }
        }
        else {
          *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)((long)puVar8 + 0x14);
          if (cVar3 == '\0') {
            *(undefined1 *)(lVar1 + 0x16) = 1;
          }
        }
      }
      *(undefined8 *)(lVar1 + 0x20) = puVar8[4];
      if (lVar7 <= param_2) goto LAB_0074fe78;
      lVar6 = lVar7;
    }
    puVar8 = (undefined8 *)(param_1 + lVar6 * 0x28);
LAB_0074fe78:
    *puVar8 = local_28;
  }
  else {
    *puVar8 = local_28;
  }
  if (local_10 == '\0') {
    if (*(char *)(puVar8 + 3) != '\0') {
      puVar5 = puVar8 + 3;
      do {
        puVar5 = (undefined8 *)((long)puVar5 + -4);
      } while (puVar8 + 1 != puVar5);
      *(undefined1 *)(puVar8 + 3) = 0;
      puVar8[4] = local_8;
      return;
    }
  }
  else {
    if (*(char *)(puVar8 + 3) == '\0') {
      *(char *)((long)puVar8 + 10) = local_1e;
      if (local_1e != '\0') {
        *(undefined2 *)(puVar8 + 1) = local_20;
      }
      *(char *)((long)puVar8 + 0xe) = local_1a;
      if (local_1a != '\0') {
        *(undefined2 *)((long)puVar8 + 0xc) = local_1c;
      }
      *(char *)((long)puVar8 + 0x12) = local_16;
      if (local_16 != '\0') {
        *(undefined2 *)(puVar8 + 2) = local_18;
      }
      *(char *)((long)puVar8 + 0x16) = local_12;
      if (local_12 != '\0') {
        *(undefined2 *)((long)puVar8 + 0x14) = local_14;
      }
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[4] = local_8;
      return;
    }
    if (local_1e == '\0') {
      if (*(char *)((long)puVar8 + 10) != '\0') {
        *(undefined1 *)((long)puVar8 + 10) = 0;
      }
    }
    else {
      *(undefined2 *)(puVar8 + 1) = local_20;
      if (*(char *)((long)puVar8 + 10) == '\0') {
        *(undefined1 *)((long)puVar8 + 10) = 1;
      }
    }
    if (local_1a == '\0') {
      if (*(char *)((long)puVar8 + 0xe) != '\0') {
        *(undefined1 *)((long)puVar8 + 0xe) = 0;
      }
    }
    else {
      *(undefined2 *)((long)puVar8 + 0xc) = local_1c;
      if (*(char *)((long)puVar8 + 0xe) == '\0') {
        *(undefined1 *)((long)puVar8 + 0xe) = 1;
      }
    }
    if (local_16 == '\0') {
      if (*(char *)((long)puVar8 + 0x12) != '\0') {
        *(undefined1 *)((long)puVar8 + 0x12) = 0;
      }
    }
    else {
      *(undefined2 *)(puVar8 + 2) = local_18;
      if (*(char *)((long)puVar8 + 0x12) == '\0') {
        *(undefined1 *)((long)puVar8 + 0x12) = 1;
      }
    }
    if (local_12 == '\0') {
      if (*(char *)((long)puVar8 + 0x16) != '\0') {
        *(undefined1 *)((long)puVar8 + 0x16) = 0;
      }
    }
    else {
      *(undefined2 *)((long)puVar8 + 0x14) = local_14;
      if (*(char *)((long)puVar8 + 0x16) == '\0') {
        *(undefined1 *)((long)puVar8 + 0x16) = 1;
      }
    }
  }
  puVar8[4] = local_8;
  return;
}

