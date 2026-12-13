// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002d6580
// address: 0x2d6580
// body: available
// range: 0x2d6580-0x2d68b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_002d6580(long param_1,char param_2,uint param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  
  lVar9 = *(long *)(param_1 + 0x48);
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar9 == 0) {
    if (param_2 == '\0') {
      return 0;
    }
    FUN_002d2660();
    iVar12 = *(int *)(param_1 + 0x38);
    lVar9 = *(long *)(param_1 + 0x48);
    if ((*(int *)(lVar10 + 0x10) == 1) &&
       (lVar6 = *(long *)(lVar10 + (ulong)param_3 * 8 + 0x12af0), lVar6 != 0)) {
      if (lVar9 == 0) {
        return 0;
      }
      goto LAB_002d674c;
    }
    if (lVar9 == 0) {
      return 0;
    }
  }
  else {
    iVar12 = *(int *)(param_1 + 0x38);
    if ((*(int *)(lVar10 + 0x10) == 1) &&
       (lVar6 = *(long *)(lVar10 + (ulong)param_3 * 8 + 0x12af0), lVar6 != 0)) {
LAB_002d674c:
      uVar1 = *(uint *)(lVar6 + 0x44);
      uVar5 = (uVar1 & 7) << 2 | (uVar1 & 7) >> 2;
      if ((iVar12 == 2) && ((uVar1 & 7) >> 2 == 0)) {
        lVar7 = FUN_00360b40(lVar6 + 0x60);
        if (((*(byte *)(lVar7 + 2) & 0xf) != 9) || (*(byte *)(lVar7 + 1) >> 4 != 9)) {
          uVar5 = uVar5 | 1;
        }
        FUN_00360b60(lVar6 + 0x60,0);
      }
      uVar5 = uVar5 & (&DAT_01095240)[iVar12];
      uVar11 = (ulong)uVar5;
      if (((uVar5 & 5) == 4) && ((*(uint *)(param_1 + 0x3c) >> 1 & 3) == 1)) {
        if ((uVar5 >> 3 & 1) == 0) {
          uVar11 = (ulong)(uVar5 | 1);
        }
        else {
          cVar4 = FUN_002d64c0(param_1);
          if (cVar4 == '\0') {
            uVar11 = (ulong)(uVar5 | 1);
          }
        }
      }
      if ((uVar11 & 1) == 0) {
        if ((uint)uVar11 >> 4 != 0) {
          lVar9 = *(long *)(param_1 + 0x50);
        }
      }
      else {
        lVar9 = FUN_002cc5a0(lVar10,iVar12,param_1);
      }
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 0;
      }
      if (param_4 == (undefined1 *)0x0) {
        return lVar9;
      }
      *param_4 = (char)(uVar11 >> 4);
      return lVar9;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x3c) >> 1 & 0x1f;
  uVar5 = ((uVar5 ^ 2) >> 1 | 0xfffffffe) & uVar5 & (&DAT_01095210)[iVar12];
  if (uVar5 >> 4 != 0) {
    lVar9 = *(long *)(param_1 + 0x50);
  }
  if ((uVar5 & 5) == 5) {
    if ((uVar5 >> 3 & 1) != 0) {
      uVar2 = *(byte *)(param_1 + 0x5a0) - 1;
      uVar1 = uVar2 & 0xff;
      if (*(uint *)(param_1 + 0x5a4) < (uVar2 & 0xff)) {
        uVar1 = *(uint *)(param_1 + 0x5a4);
      }
      uVar1 = uVar1 * *(byte *)(param_1 + 0x5a1);
      if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
          (uint)*(byte *)(param_1 + 0x5a1) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x2d688c);
        (*pcVar3)();
      }
      lVar6 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar1 * 8);
      uVar1 = *(uint *)(lVar6 + 0x10);
      if ((uVar1 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0xd & 1) != 0)) {
        uVar8 = FUN_002f9ac0((ulong)uVar1,*(undefined8 *)(lVar6 + 0x18));
        cVar4 = FUN_002f9f20(uVar8,0);
        if (cVar4 != '\0') goto LAB_002d669c;
      }
    }
    lVar9 = FUN_002cc5a0(lVar10,iVar12,param_1);
  }
LAB_002d669c:
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 1;
  }
  if (param_4 == (undefined1 *)0x0) {
    return lVar9;
  }
  *param_4 = (uVar5 & 0x10) != 0;
  return lVar9;
}

