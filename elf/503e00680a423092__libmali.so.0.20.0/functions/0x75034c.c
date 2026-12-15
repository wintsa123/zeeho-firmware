// 功能：功能未能确认；可见将 1 写入 param_2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0075034c
// address: 0x75034c
// body: available
// range: 0x75034c-0x750813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0075034c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint unaff_w21;
  uint unaff_w22;
  uint unaff_w24;
  uint uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  uint local_74;
  undefined2 local_60;
  undefined2 local_5c;
  undefined2 local_58;
  undefined2 local_54;
  undefined2 local_48;
  undefined2 local_44;
  undefined2 local_40;
  undefined2 local_3c;
  undefined8 local_28;
  undefined2 local_20;
  char local_1e;
  undefined2 local_1c;
  char local_1a;
  undefined2 local_18;
  char local_16;
  undefined2 local_14;
  char local_12;
  byte local_10;
  undefined8 local_8;
  
  lVar7 = (long)param_2 - (long)param_1 >> 3;
  if (0x4f < (long)param_2 - (long)param_1) {
    lVar12 = lVar7 * -0x3333333333333333;
    lVar14 = lVar12 + -2 >> 1;
    puVar10 = param_1 + lVar14 * 5;
    puVar8 = puVar10 + 4;
    local_28 = *puVar10;
    if (*(char *)(puVar10 + 3) == '\0') goto LAB_00750498;
    do {
      local_1e = *(char *)((long)puVar8 + -0x16);
      if (local_1e != '\0') {
        local_48 = *(undefined2 *)(puVar8 + -3);
      }
      local_1a = *(char *)((long)puVar8 + -0x12);
      if (local_1a != '\0') {
        local_44 = *(undefined2 *)((long)puVar8 + -0x14);
      }
      local_16 = *(char *)((long)puVar8 + -0xe);
      if (local_16 != '\0') {
        local_40 = *(undefined2 *)(puVar8 + -2);
      }
      local_12 = *(char *)((long)puVar8 + -10);
      if (local_12 != '\0') {
        local_3c = *(undefined2 *)((long)puVar8 + -0xc);
      }
      local_8 = *puVar8;
      local_10 = 1;
      if (local_1e != '\0') {
        local_20 = local_48;
      }
      if (local_1a != '\0') {
        local_1c = local_44;
      }
      if (local_16 != '\0') {
        local_18 = local_40;
      }
      if (local_12 != '\0') {
        local_14 = local_3c;
      }
      FUN_0074fa88(param_1,lVar14,lVar12,&local_28,param_4);
      puVar10 = puVar8;
      while( true ) {
        if (lVar14 == 0) goto LAB_007504c8;
        puVar8 = puVar10 + -5;
        local_28 = puVar10[-9];
        lVar14 = lVar14 + -1;
        if (*(char *)(puVar10 + -6) != '\0') break;
LAB_00750498:
        local_8 = *puVar8;
        local_10 = 0;
        FUN_0074fa88(param_1,lVar14,lVar12,&local_28,param_4);
        puVar10 = puVar8;
      }
    } while( true );
  }
LAB_007504c8:
  if (param_3 <= param_2) {
    return;
  }
  lVar7 = lVar7 * -0x3333333333333333;
  do {
    while (cVar6 = (*param_4)(param_2,param_1), cVar6 == '\0') {
LAB_007504f4:
      param_2 = param_2 + 5;
      if (param_3 <= param_2) {
        return;
      }
    }
    local_10 = *(byte *)(param_2 + 3);
    local_28 = *param_2;
    if (local_10 == 0) {
      local_8 = param_2[4];
      *param_2 = *param_1;
      if (*(char *)(param_1 + 3) != '\0') {
        *(undefined1 *)((long)param_2 + 10) = *(undefined1 *)((long)param_1 + 10);
        if (*(char *)((long)param_1 + 10) != '\0') {
          *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
        }
        *(undefined1 *)((long)param_2 + 0xe) = *(undefined1 *)((long)param_1 + 0xe);
        if (*(char *)((long)param_1 + 0xe) == '\0') {
          *(undefined1 *)((long)param_2 + 0x12) = *(undefined1 *)((long)param_1 + 0x12);
          cVar6 = *(char *)((long)param_1 + 0x12);
        }
        else {
          *(undefined2 *)((long)param_2 + 0xc) = *(undefined2 *)((long)param_1 + 0xc);
          *(undefined1 *)((long)param_2 + 0x12) = *(undefined1 *)((long)param_1 + 0x12);
          cVar6 = *(char *)((long)param_1 + 0x12);
        }
        if (cVar6 != '\0') {
          *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 2);
        }
        *(undefined1 *)((long)param_2 + 0x16) = *(undefined1 *)((long)param_1 + 0x16);
        if (*(char *)((long)param_1 + 0x16) != '\0') {
          *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_1 + 0x14);
        }
        *(undefined1 *)(param_2 + 3) = 1;
      }
    }
    else {
      bVar1 = *(byte *)((long)param_2 + 10);
      unaff_w24 = (uint)bVar1;
      if (bVar1 != 0) {
        local_60 = *(undefined2 *)(param_2 + 1);
      }
      bVar2 = *(byte *)((long)param_2 + 0xe);
      local_74 = (uint)bVar2;
      if (local_74 != 0) {
        local_54 = *(undefined2 *)((long)param_2 + 0xc);
      }
      bVar3 = *(byte *)((long)param_2 + 0x12);
      unaff_w22 = (uint)bVar3;
      if (bVar3 != 0) {
        local_5c = *(undefined2 *)(param_2 + 2);
      }
      bVar4 = *(byte *)((long)param_2 + 0x16);
      unaff_w21 = (uint)bVar4;
      if (bVar4 != 0) {
        local_58 = *(undefined2 *)((long)param_2 + 0x14);
      }
      local_8 = param_2[4];
      *param_2 = *param_1;
      if (*(char *)(param_1 + 3) == '\0') {
        puVar8 = param_2 + 3;
        do {
          puVar8 = (undefined8 *)((long)puVar8 + -4);
        } while (puVar8 != param_2 + 1);
        *(undefined1 *)(param_2 + 3) = 0;
      }
      else {
        if (*(char *)((long)param_1 + 10) == '\0') {
          if (bVar1 != 0) {
            *(undefined1 *)((long)param_2 + 10) = 0;
          }
        }
        else {
          *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
          if (bVar1 == 0) {
            *(undefined1 *)((long)param_2 + 10) = 1;
          }
        }
        if (*(char *)((long)param_1 + 0xe) == '\0') {
          if (bVar2 != 0) {
            *(undefined1 *)((long)param_2 + 0xe) = 0;
          }
        }
        else {
          *(undefined2 *)((long)param_2 + 0xc) = *(undefined2 *)((long)param_1 + 0xc);
          if (bVar2 == 0) {
            *(undefined1 *)((long)param_2 + 0xe) = 1;
          }
        }
        if (*(char *)((long)param_1 + 0x12) == '\0') {
          if (bVar3 == 0) goto LAB_007507ac;
          *(undefined1 *)((long)param_2 + 0x12) = 0;
          cVar6 = *(char *)((long)param_1 + 0x16);
        }
        else {
          *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 2);
          if (bVar3 == 0) {
            *(undefined1 *)((long)param_2 + 0x12) = 1;
          }
LAB_007507ac:
          cVar6 = *(char *)((long)param_1 + 0x16);
        }
        if (cVar6 == '\0') {
          if (bVar4 != 0) {
            *(undefined1 *)((long)param_2 + 0x16) = 0;
          }
        }
        else {
          *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)param_1 + 0x14);
          if (bVar4 == 0) {
            *(undefined1 *)((long)param_2 + 0x16) = 1;
          }
        }
      }
    }
    param_2[4] = param_1[4];
    uVar9 = (uint)local_10;
    if (uVar9 == 0) {
      FUN_0074fa88(param_1,0,lVar7,&local_28,param_4);
      goto LAB_007504f4;
    }
    local_1e = (char)unaff_w24;
    if (unaff_w24 != 0) {
      local_20 = local_60;
    }
    local_1a = (char)local_74;
    local_16 = (char)unaff_w22;
    local_12 = (char)unaff_w21;
    uVar11 = unaff_w21;
    uVar5 = unaff_w22;
    if (local_74 == 0) {
      uVar13 = unaff_w22;
      if (unaff_w22 != 0) goto LAB_00750618;
    }
    else {
      local_1c = local_54;
      if (unaff_w22 == 0) {
        uVar13 = 0;
        uVar11 = 0;
      }
      else {
LAB_00750618:
        uVar5 = uVar9;
        uVar13 = uVar9;
        local_18 = local_5c;
      }
    }
    if (unaff_w21 != 0) {
      uVar11 = uVar9;
      uVar13 = uVar5;
      local_14 = local_58;
    }
    local_74 = 0;
    param_2 = param_2 + 5;
    FUN_0074fa88(param_1,0,lVar7,&local_28,param_4);
    unaff_w24 = 0;
    if (local_10 != 0) {
      uVar13 = unaff_w22;
      uVar11 = unaff_w21;
    }
    if (uVar11 != 0) {
      unaff_w21 = 0;
    }
    if (uVar13 != 0) {
      unaff_w22 = 0;
    }
    if (param_3 <= param_2) {
      return;
    }
  } while( true );
}

