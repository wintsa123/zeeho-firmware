// 功能：功能未能确认；函数体调用了 FUN_0082cff4、FUN_0080b944。
// rea decompile_all
// name: FUN_0082d770
// address: 0x82d770
// body: available
// range: 0x82d770-0x82d9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082d770(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long *local_8;
  
  if (*(byte *)(param_2 + 2) - 0x19 < 10) {
    FUN_0082cff4(param_1,param_2[5]);
    if ((char)param_2[2] == 'O') goto LAB_0082d920;
LAB_0082d798:
    *(int *)(param_1 + 0x3f) = *(int *)(param_1 + 0x3f) + 1;
  }
  else {
    if (*(byte *)(param_2 + 2) != 0x4f) goto LAB_0082d798;
LAB_0082d920:
    lVar6 = param_2[-3];
    if ((((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\0')) ||
        ((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0)) || (3 < *(int *)(lVar6 + 0x24) - 0x22U))
    goto LAB_0082d798;
  }
  *param_1 = param_2;
  FUN_0080b944(param_1,*(byte *)(param_2 + 2) - 0x18,param_2);
  bVar1 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar1;
  uVar4 = (uint)bVar1;
  if (bVar1 < 0x18) {
    if (uVar4 != 5) goto LAB_0082d7e4;
    uVar2 = *(ushort *)((long)param_2 + 0x12);
    if (uVar2 == 0x35) goto LAB_0082d84c;
    if ((uVar2 < 0x35) || (2 < uVar2 - 0x3c)) goto LAB_0082d82c;
  }
  else {
    if (uVar4 - 0x18 == 0x35) {
LAB_0082d84c:
      uVar4 = *(uint *)(param_1 + 3);
      lVar6 = param_1[1];
      local_8 = param_2;
      if (uVar4 != 0) {
        uVar7 = uVar4 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
        lVar9 = (ulong)uVar7 * 0x18;
        if (param_2 == *(long **)(lVar6 + lVar9)) {
LAB_0082d888:
          if (lVar6 + lVar9 != lVar6 + (ulong)uVar4 * 0x18) {
            lVar6 = FUN_00803a94(param_1 + 1,&local_8);
            lVar6 = *(long *)(lVar6 + 8);
            if (lVar6 != 0) {
              bVar1 = *(byte *)((long)param_2 + 0x11);
              uVar4 = bVar1 >> 1 & 1;
              uVar12 = bVar1 >> 2 & 1;
              uVar11 = bVar1 >> 3 & 1;
              uVar10 = bVar1 >> 4 & 1;
              uVar7 = bVar1 >> 5 & 1;
              uVar5 = bVar1 >> 6 & 1;
              if ((*(ushort *)(lVar6 + 0x48) & 1) != 0) {
                FUN_007c9260(lVar6,uVar12 << 4 | 1 | uVar11 << 5 | uVar10 << 6 | uVar7 << 7 |
                                   uVar5 << 9 | (uint)(bVar1 >> 7) << 10 | uVar4 << 0xb);
                uVar5 = (uint)*(byte *)(param_2 + 2);
                goto LAB_0082d7e4;
              }
              *(ushort *)(lVar6 + 0x48) =
                   (ushort)(uVar12 << 4) | 1 | (ushort)(uVar11 << 5) | (ushort)(uVar10 << 6) |
                   (ushort)(uVar7 << 7) | (ushort)(uVar5 << 9) | (ushort)(bVar1 >> 7) << 10 |
                   (ushort)(uVar4 << 0xb);
            }
            uVar5 = (uint)*(byte *)(param_2 + 2);
          }
        }
        else if (*(long **)(lVar6 + lVar9) != (long *)&DAT_fffffffffffffff8) {
          iVar8 = 1;
          do {
            uVar7 = uVar7 + iVar8;
            iVar8 = iVar8 + 1;
            uVar7 = uVar7 & uVar4 - 1;
            lVar9 = (ulong)uVar7 * 0x18;
            if (param_2 == *(long **)(lVar6 + lVar9)) goto LAB_0082d888;
          } while (*(long **)(lVar6 + lVar9) != (long *)&DAT_fffffffffffffff8);
        }
      }
    }
    else if ((uVar4 - 0x18 < 0x35) || (2 < uVar4 - 0x54)) {
LAB_0082d82c:
      cVar3 = *(char *)(*param_2 + 8);
      if (cVar3 == '\x10') {
        cVar3 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar3 - 1U) < 6) goto LAB_0082d84c;
    }
LAB_0082d7e4:
    if (uVar5 - 0x19 < 10) goto LAB_0082d7f8;
  }
  if ((*(char *)(param_1 + 0x59) == '\0') && (cVar3 = FUN_00f0410c(param_2), cVar3 == '\0')) {
    FUN_008282fc(param_1,param_2);
  }
LAB_0082d7f8:
  *param_1 = 0;
  return;
}

