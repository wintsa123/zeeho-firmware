// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00804804
// address: 0x804804
// body: available
// range: 0x804804-0x804a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00804804(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 uVar6;
  undefined8 extraout_x1;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong unaff_x28;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined8 *local_10;
  undefined8 local_8;
  
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  puVar7 = (undefined8 *)*param_2;
  if (*(char *)(puVar7 + 1) != '\x0f') {
    if (*(char *)(puVar7 + 1) == '\x10') {
      lVar8 = puVar7[3];
      if (*(char *)(lVar8 + 8) == '\x0f') {
        iVar3 = FUN_00e9f3a8(uVar4,*(uint *)(lVar8 + 8) >> 8);
        uVar1 = iVar3 * 8;
        if (uVar1 == 0x10) {
          uVar6 = 4;
        }
        else if (uVar1 < 0x11) {
          uVar6 = 2;
          if ((uVar1 != 1) && (uVar6 = 3, uVar1 != 8)) {
            uVar6 = 0;
          }
        }
        else if (uVar1 == 0x40) {
          uVar6 = 6;
        }
        else {
          uVar6 = 7;
          if ((uVar1 != 0x80) && (uVar6 = 5, uVar1 != 0x20)) {
            uVar6 = 0;
          }
        }
        local_10 = (undefined8 *)CONCAT71(local_10._1_7_,uVar6);
        local_8 = 0;
        lVar8 = FUN_00b44b98(&local_10,*puVar7);
      }
      uVar4 = *puVar7;
      auVar10 = FUN_00b4550c(lVar8,0);
      uVar9 = puVar7[4];
      bVar2 = FUN_005c820c(auVar10._0_8_,uVar9 & 0xffffffff);
      uVar5 = (ulong)bVar2;
      if (bVar2 == 0) {
        bVar2 = FUN_00b45044(uVar4,auVar10._0_8_,auVar10._8_8_,uVar9 & 0xffffffff);
        uVar5 = (ulong)bVar2;
        uVar4 = extraout_x1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      auVar10 = FUN_00b4550c(puVar7,1);
      uVar4 = auVar10._8_8_;
      unaff_x28 = auVar10._0_8_;
      uVar5 = unaff_x28 & 0xff;
    }
    goto LAB_00804870;
  }
  iVar3 = FUN_00e9f3a8(uVar4,*(uint *)(puVar7 + 1) >> 8);
  uVar1 = iVar3 * 8;
  if (uVar1 == 0x10) {
    uVar5 = 4;
  }
  else if (uVar1 < 0x11) {
    uVar5 = 2;
    if ((uVar1 != 1) && (uVar5 = 3, uVar1 != 8)) {
LAB_00804940:
      uVar5 = 0;
    }
  }
  else if (uVar1 == 0x40) {
    uVar5 = 6;
  }
  else {
    uVar5 = 7;
    if ((uVar1 != 0x80) && (uVar5 = 5, uVar1 != 0x20)) goto LAB_00804940;
  }
  uVar4 = 0;
LAB_00804870:
  local_10 = (undefined8 *)0x0;
  local_8 = CONCAT44(local_8._4_4_,(int)param_1[0x3f]);
  lVar8 = param_1[0x41];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_10,*param_1 + 0x30);
  }
  auVar11 = FUN_007e06b4(lVar8,param_3,param_4,&local_10,unaff_x28 & 0xffffffffffffff00 | uVar5,
                         uVar4);
  if (local_10 != (undefined8 *)0x0) {
    FUN_00ef1b74(&local_10);
  }
  local_10 = param_2;
  lVar8 = FUN_00803a94(param_1 + 1,&local_10);
  *(undefined1 (*) [12])(lVar8 + 8) = auVar11;
  return;
}

