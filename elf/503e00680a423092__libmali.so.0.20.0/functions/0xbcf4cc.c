// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_00bcf4cc
// address: 0xbcf4cc
// body: available
// range: 0xbcf4cc-0xbcf773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bcf4cc(long param_1,undefined8 *param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  
  puVar7 = (undefined8 *)FUN_005c90c4(param_1 + 0x48,0x38,0x10);
  uVar4 = FUN_00f0c308(param_2);
  puVar7[2] = 0;
  *(uint *)(puVar7 + 4) = uVar4;
  *(undefined4 *)(puVar7 + 1) = 6;
  *(undefined4 *)((long)puVar7 + 0xc) = 0xfffffffd;
  puVar7[3] = 0;
  *(undefined4 *)((long)puVar7 + 0x24) = 0;
  puVar7[5] = 0;
  *puVar7 = &PTR_LAB_01386360;
  *(undefined4 *)(puVar7 + 6) = 0xffffffff;
  *(undefined1 *)((long)puVar7 + 0x34) = 0;
  if (((ulong)uVar4 == 0) || (lVar10 = (ulong)uVar4 - 1, lVar10 == 0)) {
    uVar4 = 0;
    uVar8 = 0;
  }
  else {
    uVar4 = 0x40 - (int)LZCOUNT(lVar10);
    uVar8 = (ulong)(byte)uVar4;
  }
  if (uVar4 < *(uint *)(param_1 + 0xb8)) {
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 0xb0) + uVar8 * 8);
    if (puVar11 != (undefined8 *)0x0) {
      *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar8 * 8) = *puVar11;
      goto LAB_00bcf598;
    }
  }
  puVar11 = (undefined8 *)FUN_005c90c4(param_1 + 0x48,8L << (uVar8 & 0x3f),8);
LAB_00bcf598:
  bVar1 = *(byte *)(param_2 + 2);
  uVar9 = *param_2;
  lVar10 = param_2[1];
  puVar7[3] = puVar11;
  puVar7[5] = uVar9;
  *(uint *)((long)puVar7 + 0xc) = bVar1 - 0x18;
  if (lVar10 != 0) {
    while( true ) {
      uVar9 = FUN_00f0b6b8(lVar10);
      uVar4 = *(uint *)((long)puVar7 + 0x24);
      *(uint *)((long)puVar7 + 0x24) = uVar4 + 1;
      puVar11[uVar4] = uVar9;
      lVar10 = *(long *)(lVar10 + 8);
      if (lVar10 == 0) break;
      puVar11 = (undefined8 *)puVar7[3];
    }
  }
  cVar3 = FUN_00bcb6d0(param_2);
  if (cVar3 == '\0') {
LAB_00bcf5f0:
    if ((*(byte *)(param_2 + 2) - 0x4c & 0xff) < 2) {
      *(uint *)((long)puVar7 + 0xc) =
           *(ushort *)((long)param_2 + 0x12) & 0xffff7fff | (*(byte *)(param_2 + 2) - 0x18) * 0x100;
    }
    return puVar7;
  }
  lVar13 = param_2[5];
  lVar10 = param_2[4];
joined_r0x00bcf654:
  if (lVar13 + 0x28 != lVar10) {
    do {
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xbcf6e4);
        (*pcVar2)();
      }
      if (*(byte *)(lVar10 + -8) - 0x19 < 10) break;
      lVar12 = lVar10 + -0x18;
      cVar3 = FUN_00bcb6d0(lVar12);
      if ((cVar3 != '\0') && (cVar3 = *(char *)(lVar10 + -8), cVar3 != '7')) {
        if (cVar3 == 'O') {
          cVar3 = FUN_00e784cc(lVar10 + 0x20,0xffffffff,0x24);
          if (cVar3 == '\0') {
            iVar6 = FUN_00770d8c(lVar12);
            if (iVar6 == 0) {
              cVar3 = FUN_00ed17cc(lVar12,0x24);
              if (cVar3 != '\0') goto LAB_00bcf6c4;
              cVar3 = FUN_007f8f8c(lVar12,0x25);
            }
            else {
              cVar3 = FUN_007f8f8c(lVar12,0x25);
            }
            if (cVar3 == '\0') {
              cVar3 = *(char *)(lVar10 + -8);
              goto LAB_00bcf694;
            }
          }
        }
        else {
LAB_00bcf694:
          if (cVar3 != '\x1d') goto LAB_00bcf69c;
          cVar3 = FUN_007f8f8c(lVar12,0x24);
          if (cVar3 == '\0') goto LAB_00bcf750;
        }
      }
LAB_00bcf6c4:
      lVar10 = *(long *)(lVar10 + 8);
      if (lVar13 + 0x28 == lVar10) break;
    } while( true );
  }
  *(undefined4 *)(puVar7 + 6) = 0;
  goto LAB_00bcf5f0;
LAB_00bcf750:
  cVar3 = FUN_007f8f8c(lVar12,0x25);
  if (cVar3 == '\0') {
LAB_00bcf69c:
    uVar5 = FUN_00bcf064(param_1,lVar12);
    *(undefined4 *)(puVar7 + 6) = uVar5;
    goto LAB_00bcf5f0;
  }
  lVar10 = *(long *)(lVar10 + 8);
  goto joined_r0x00bcf654;
}

