// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0043e680
// address: 0x43e680
// body: available
// range: 0x43e680-0x43e9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043e680(char *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  char local_20 [32];
  
  if (*(int *)(param_2 + 0x48) == 0x49) {
    uVar13 = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar12 = param_2;
    if (iVar5 != 0) {
      do {
        cVar3 = *(char *)(lVar12 + 0x98);
        if (cVar3 < '\0') {
          local_20[uVar13] = '~';
        }
        else if (cVar3 < '\n') {
          local_20[uVar13] = cVar3 + '0';
        }
        else {
          local_20[uVar13] = cVar3 + 'W';
        }
        uVar13 = uVar13 + 1;
        uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        lVar12 = param_2 + uVar13;
      } while ((uint)uVar13 < uVar8);
    }
    local_20[uVar13 & 0xffffffff] = '\0';
    uVar10 = FUN_0043e0a0(param_1,4,local_20,""," ");
    iVar5 = (int)uVar10;
  }
  else {
    if (*(int *)(param_2 + 0x48) != 0x4f) goto LAB_0043e6b0;
    uVar13 = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    lVar12 = param_2;
    if (iVar5 != 0) {
      do {
        cVar3 = *(char *)(lVar12 + 0x98);
        if (cVar3 == -1) {
          local_20[uVar13] = '~';
        }
        else {
          cVar4 = cVar3 + 'W';
          if (cVar3 < '\n') {
            cVar4 = cVar3 + '0';
          }
          local_20[uVar13] = cVar4;
        }
        uVar13 = uVar13 + 1;
        uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        lVar12 = param_2 + uVar13;
      } while ((uint)uVar13 < uVar8);
    }
    local_20[uVar13 & 0xffffffff] = '\0';
    uVar10 = FUN_0043e0a0(param_1,5,local_20,""," ");
    iVar5 = (int)uVar10;
  }
  if (iVar5 == 0) {
    return uVar10;
  }
LAB_0043e6b0:
  uVar8 = 0;
  iVar5 = FUN_004c8e60(param_2);
  if (iVar5 != 0) {
    do {
      puVar9 = (uint *)FUN_004c8ea0(param_2,uVar8);
      uVar7 = *puVar9;
      if (*param_1 == '\0') {
        return 0;
      }
      puVar14 = *(undefined8 **)(param_1 + 0x10);
      puVar11 = (undefined8 *)puVar14[3];
      uVar6 = *(uint *)(puVar11 + 1);
      if (uVar6 < 0x3f4) {
LAB_0043e718:
        *(uint *)(puVar11 + 1) = uVar6 + 1;
        *(undefined1 *)((long)puVar11 + (ulong)uVar6 + 0xc) = 6;
        *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      }
      else {
        puVar11 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar11 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar11 + 1) = 0;
          *puVar11 = 0;
          *(undefined8 **)puVar14[3] = puVar11;
          puVar14[3] = puVar11;
          uVar6 = *(uint *)(puVar11 + 1);
          goto LAB_0043e718;
        }
        *(undefined1 *)((long)puVar14 + 0x24) = 1;
      }
      uVar13 = (ulong)uVar7;
      do {
        while( true ) {
          puVar14 = *(undefined8 **)(param_1 + 0x10);
          bVar1 = (byte)uVar13 & 0x7f;
          uVar13 = uVar13 >> 7;
          puVar11 = (undefined8 *)puVar14[3];
          bVar2 = bVar1 | 0x80;
          if (uVar13 == 0) {
            bVar2 = bVar1;
          }
          uVar7 = *(uint *)(puVar11 + 1);
          if (0x3f3 < uVar7) break;
LAB_0043e760:
          *(uint *)(puVar11 + 1) = uVar7 + 1;
          *(byte *)((long)puVar11 + (ulong)uVar7 + 0xc) = bVar2;
          *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
          if (uVar13 == 0) goto LAB_0043e780;
        }
        puVar11 = (undefined8 *)(*(code *)*puVar14)(0x400);
        if (puVar11 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar11 + 1) = 0;
          *puVar11 = 0;
          *(undefined8 **)puVar14[3] = puVar11;
          puVar14[3] = puVar11;
          uVar7 = *(uint *)(puVar11 + 1);
          goto LAB_0043e760;
        }
        *(undefined1 *)((long)puVar14 + 0x24) = 1;
      } while (uVar13 != 0);
LAB_0043e780:
      iVar5 = FUN_004c8e60(param_2);
      if (iVar5 - 1U != uVar8) {
        if (*param_1 == '\0') {
          return 0;
        }
        puVar14 = *(undefined8 **)(param_1 + 0x10);
        puVar11 = (undefined8 *)puVar14[3];
        uVar7 = *(uint *)(puVar11 + 1);
        if (0x3f3 < uVar7) {
          puVar11 = (undefined8 *)(*(code *)*puVar14)(0x400);
          if (puVar11 == (undefined8 *)0x0) {
            *(undefined1 *)((long)puVar14 + 0x24) = 1;
            goto LAB_0043e7d0;
          }
          *(undefined4 *)(puVar11 + 1) = 0;
          *puVar11 = 0;
          *(undefined8 **)puVar14[3] = puVar11;
          puVar14[3] = puVar11;
          uVar7 = *(uint *)(puVar11 + 1);
        }
        *(uint *)(puVar11 + 1) = uVar7 + 1;
        *(undefined1 *)((long)puVar11 + (ulong)uVar7 + 0xc) = 0xe;
        *(int *)(puVar14 + 4) = *(int *)(puVar14 + 4) + 1;
      }
LAB_0043e7d0:
      uVar8 = uVar8 + 1;
      uVar7 = FUN_004c8e60(param_2);
    } while (uVar8 < uVar7);
  }
  return 1;
}

