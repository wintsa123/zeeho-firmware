// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0043ee00
// address: 0x43ee00
// body: available
// range: 0x43ee00-0x43f0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043ee00(char *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  iVar2 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      return 1;
    }
  }
  else {
    if (*param_1 == '\0') {
      return 0;
    }
    puVar9 = *(undefined8 **)(param_1 + 0x10);
    puVar8 = (undefined8 *)puVar9[3];
    uVar3 = *(uint *)(puVar8 + 1);
    if (0x3f3 < uVar3) {
      puVar8 = (undefined8 *)(*(code *)*puVar9)(0x400);
      if (puVar8 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
        goto LAB_0043ee9c;
      }
      *(undefined4 *)(puVar8 + 1) = 0;
      *puVar8 = 0;
      *(undefined8 **)puVar9[3] = puVar8;
      puVar9[3] = puVar8;
      uVar3 = *(uint *)(puVar8 + 1);
    }
    *(uint *)(puVar8 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar8 + (ulong)uVar3 + 0xc) = 0x13;
    *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
  }
LAB_0043ee9c:
  uVar3 = 0;
  do {
    if (iVar2 == 1) {
      lVar7 = FUN_004cea40(param_2,uVar3);
      if (lVar7 == 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        puVar9 = *(undefined8 **)(param_1 + 0x10);
        puVar8 = (undefined8 *)puVar9[3];
        uVar5 = *(uint *)(puVar8 + 1);
        if (0x3f3 < uVar5) {
          puVar8 = (undefined8 *)(*(code *)*puVar9)(0x400);
          if (puVar8 == (undefined8 *)0x0) goto LAB_0043f0ac;
          *(undefined4 *)(puVar8 + 1) = 0;
          *puVar8 = 0;
          *(undefined8 **)puVar9[3] = puVar8;
          puVar9[3] = puVar8;
          uVar5 = *(uint *)(puVar8 + 1);
        }
        *(uint *)(puVar8 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar8 + (ulong)uVar5 + 0xc) = 0x33;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        if (*param_1 == '\0') {
          return 0;
        }
        puVar9 = *(undefined8 **)(param_1 + 0x10);
        puVar8 = (undefined8 *)puVar9[3];
        uVar5 = *(uint *)(puVar8 + 1);
        if (0x3f3 < uVar5) {
          puVar8 = (undefined8 *)(*(code *)*puVar9)(0x400);
          if (puVar8 == (undefined8 *)0x0) {
LAB_0043f0ac:
            *(undefined1 *)((long)puVar9 + 0x24) = 1;
            goto LAB_0043eee8;
          }
          *(undefined4 *)(puVar8 + 1) = 0;
          *puVar8 = 0;
          *(undefined8 **)puVar9[3] = puVar8;
          puVar9[3] = puVar8;
          uVar5 = *(uint *)(puVar8 + 1);
        }
        *(uint *)(puVar8 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar8 + (ulong)uVar5 + 0xc) = 0x32;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
    }
    else {
      uVar6 = FUN_004cea40(param_2,uVar3);
      iVar4 = FUN_0043d800(param_1,3,uVar6,1,"","");
      if (iVar4 == 0) {
        return 0;
      }
    }
LAB_0043eee8:
    if (uVar1 - 1 != uVar3) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar8 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar8 + 1);
      if (0x3f3 < uVar5) {
        puVar8 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar8 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar9 + 0x24) = 1;
          goto LAB_0043ef2c;
        }
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = 0;
        *(undefined8 **)puVar9[3] = puVar8;
        puVar9[3] = puVar8;
        uVar5 = *(uint *)(puVar8 + 1);
      }
      *(uint *)(puVar8 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar8 + (ulong)uVar5 + 0xc) = 0xe;
      *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
    }
LAB_0043ef2c:
    uVar3 = uVar3 + 1;
    if (uVar3 == uVar1) {
      if ((uVar3 == 1) || ((*param_1 != '\0' && (iVar2 = FUN_0043d660(param_1,0x14), iVar2 != 0))))
      {
        return 1;
      }
      return 0;
    }
  } while( true );
}

