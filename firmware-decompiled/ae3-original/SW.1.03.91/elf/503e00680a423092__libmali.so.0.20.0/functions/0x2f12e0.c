// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x6ed38 处的操作。
// rea decompile_all
// name: FUN_002f12e0
// address: 0x2f12e0
// body: available
// range: 0x2f12e0-0x2f155f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f12e0(long param_1,byte param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_1 + 0x208);
  if (*(long *)(lVar8 + 0x6ed30) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (*(char *)(lVar8 + 0x6ed38) != '\0') {
      iVar4 = FUN_002f0fa0(lVar8);
      iVar5 = FUN_0032fa00(*(undefined8 *)(lVar8 + 0x6ed30),0,0,0);
      *(undefined1 *)(lVar8 + 0x6ed38) = 0;
      if (iVar4 != 0) {
        iVar5 = iVar4;
      }
    }
  }
  if (*(long *)(param_1 + 0x278) == 0) {
    return iVar5;
  }
  bVar2 = FUN_00328a80();
  bVar3 = FUN_00328660(*(undefined8 *)(param_1 + 0x278),param_2);
  if (*(char *)(param_1 + 0x220) != '\0') {
    return iVar5;
  }
  lVar6 = *(long *)(lVar8 + 0xcb8);
  bVar2 = param_2 & (bVar3 & bVar2 ^ 1);
  if (lVar6 == param_1) {
    if (*(char *)(lVar8 + 0x13a1) == '\0') {
      return iVar5;
    }
    lVar9 = *(long *)(lVar8 + 0xcc8);
    if (param_1 == lVar9) {
      if (bVar2 == 0) goto LAB_002f14a4;
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    pcVar7 = *(code **)(lVar6 + 0x210);
    if ((param_3 != '\0') && (pcVar7 != (code *)0x0)) {
LAB_002f14f0:
      iVar4 = (*pcVar7)(*(undefined8 *)(lVar6 + 0x218));
      *(undefined1 *)(lVar8 + 0x13a2) = 1;
      goto LAB_002f13cc;
    }
    if (bVar2 != 0) goto LAB_002f1490;
    lVar6 = *(long *)(param_1 + 0x278);
LAB_002f1394:
    iVar4 = FUN_0032fa00(lVar6,0,param_2,0);
  }
  else {
    lVar9 = *(long *)(lVar8 + 0xcc8);
    if (lVar9 == param_1) {
      if (bVar2 == 0) {
LAB_002f14a4:
        if (param_2 != 0) {
          iVar5 = FUN_002f0fa0(lVar8,*(undefined8 *)(lVar9 + 0x278));
        }
        if (*(int *)(lVar8 + 0x10) == 1) {
          iVar4 = FUN_0029b500(lVar8,lVar9);
          lVar6 = *(long *)(lVar8 + 0xcb8);
          if (iVar5 == 0) {
            iVar5 = iVar4;
          }
        }
        else {
          lVar6 = *(long *)(lVar8 + 0xcb8);
        }
        if (lVar6 == param_1) {
          pcVar7 = *(code **)(param_1 + 0x210);
          if ((param_3 == '\0') || (pcVar7 == (code *)0x0)) {
            bVar1 = true;
            lVar6 = *(long *)(param_1 + 0x278);
            goto LAB_002f1394;
          }
          lVar6 = param_1;
          goto LAB_002f14f0;
        }
        goto LAB_002f1370;
      }
      bVar1 = false;
    }
    else {
      if (bVar2 == 0) {
LAB_002f1370:
        lVar6 = *(long *)(lVar6 + 0x278);
        if (*(long *)(param_1 + 0x278) == lVar6) {
          bVar1 = true;
        }
        else {
          bVar1 = true;
          FUN_003312e0(*(long *)(param_1 + 0x278),lVar6);
          lVar6 = *(long *)(param_1 + 0x278);
        }
        goto LAB_002f1394;
      }
      bVar1 = true;
    }
LAB_002f1490:
    iVar4 = FUN_00328ae0(*(undefined8 *)(param_1 + 0x278));
  }
  if (((iVar4 == 0) && (bVar1)) && (*(int *)(lVar8 + 0x10) == 1)) {
    iVar4 = FUN_0029b5a0(lVar8,param_1);
  }
  *(byte *)(lVar8 + 0x13a2) = param_2 & (bVar2 ^ 1);
LAB_002f13cc:
  if (((iVar5 == 0) && (iVar5 = iVar4, iVar4 == 0)) && (param_2 != 0)) {
    FUN_002821a0(param_1);
    return 0;
  }
  return iVar5;
}

