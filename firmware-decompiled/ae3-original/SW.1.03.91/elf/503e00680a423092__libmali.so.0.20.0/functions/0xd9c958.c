// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d9c958
// address: 0xd9c958
// body: available
// range: 0xd9c958-0xd9cbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9c958(ulong param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  param_1 = param_1 & 0xfffffffffffffff8;
  bVar5 = *(byte *)(param_1 + 0x10);
  if (bVar5 < 0x18) {
LAB_00d9c98c:
    bVar5 = DAT_00000010;
    if (0x17 < DAT_00000010) {
      param_1 = 0;
      bVar3 = false;
      goto LAB_00d9c9b8;
    }
    param_1 = 0;
    uVar8 = uRamffffffffffffffe8;
LAB_00d9c9d4:
    uVar7 = 0;
    uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    if (bVar5 != 0x1d) {
LAB_00d9c9e4:
      lVar10 = -0x18;
      goto LAB_00d9c9e8;
    }
    cVar2 = *(char *)(param_1 + 0x17);
    lVar10 = -0x48;
  }
  else {
    if (bVar5 == 0x4f) {
      bVar3 = true;
    }
    else {
      if (bVar5 != 0x1d) goto LAB_00d9c98c;
      bVar3 = false;
    }
    bVar5 = *(byte *)(param_1 + 0x10);
    if (bVar5 < 0x18) {
LAB_00d9c9c8:
      uVar7 = 0;
      uVar8 = *(undefined8 *)(param_1 - 0x18);
      if (bVar3) {
        uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        if (bVar5 == 0x1d) {
          cVar2 = *(char *)(param_1 + 0x17);
          lVar10 = -0x48;
        }
        else {
LAB_00d9ca34:
          lVar10 = -0x18;
LAB_00d9ca38:
          cVar2 = *(char *)(param_1 + 0x17);
        }
        if (cVar2 < '\0') {
          lVar6 = FUN_00f0bbd4(param_1);
          if (*(char *)(param_1 + 0x17) < '\0') {
            auVar11 = FUN_00f0bbd4(param_1);
            if ((int)((auVar11._0_8_ + auVar11._8_8_) - lVar6 >> 4) != 0) {
              if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00d9cb08;
              lVar6 = FUN_00f0bbd4(param_1);
              iVar1 = *(int *)(lVar6 + 8);
              if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00d9cba8;
              auVar11 = FUN_00f0bbd4(param_1);
              lVar10 = lVar10 + (ulong)(uint)(*(int *)(auVar11._0_8_ + auVar11._8_8_ + -4) - iVar1)
                                * -0x18;
            }
          }
          else if ((int)(-lVar6 >> 4) != 0) goto LAB_00d9cb08;
        }
        lVar10 = param_1 + lVar10;
        lVar6 = param_1 + uVar9 * -0x18;
        goto LAB_00d9ca00;
      }
      goto LAB_00d9c9d4;
    }
LAB_00d9c9b8:
    if (bVar5 == 0x4f) {
      uVar7 = param_1 | 4;
      uVar8 = *(undefined8 *)(param_1 - 0x18);
      if (bVar3) {
        uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        goto LAB_00d9ca34;
      }
      uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      goto LAB_00d9c9e4;
    }
    if (bVar5 != 0x1d) goto LAB_00d9c9c8;
    uVar8 = *(undefined8 *)(param_1 - 0x18);
    uVar7 = param_1;
    if (bVar3) {
      lVar10 = -0x48;
      uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      goto LAB_00d9ca38;
    }
    lVar10 = -0x48;
    uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
LAB_00d9c9e8:
    cVar2 = *(char *)(param_1 + 0x17);
  }
  if (cVar2 < '\0') {
    lVar6 = FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar11 = FUN_00f0bbd4(param_1);
      if ((int)((auVar11._0_8_ + auVar11._8_8_) - lVar6 >> 4) != 0) {
        if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00d9cb08;
        lVar6 = FUN_00f0bbd4(param_1);
        iVar1 = *(int *)(lVar6 + 8);
        if (-1 < *(char *)(param_1 + 0x17)) {
LAB_00d9cba8:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd9cbb4);
          (*pcVar4)();
        }
        auVar11 = FUN_00f0bbd4(param_1);
        lVar10 = lVar10 + (ulong)(uint)(*(int *)(auVar11._0_8_ + auVar11._8_8_ + -4) - iVar1) *
                          -0x18;
      }
    }
    else if ((int)(-lVar6 >> 4) != 0) {
LAB_00d9cb08:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xd9cb14);
      (*pcVar4)();
    }
  }
  lVar10 = param_1 + lVar10;
  lVar6 = param_1 + uVar9 * -0x18;
LAB_00d9ca00:
  FUN_00d9c570(uVar7,uVar8,lVar6,lVar10,param_2);
  return;
}

