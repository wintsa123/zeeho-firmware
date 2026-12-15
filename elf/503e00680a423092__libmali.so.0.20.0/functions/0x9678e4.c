// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_009678e4
// address: 0x9678e4
// body: available
// range: 0x9678e4-0x967d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009678e4(long param_1,char *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  long extraout_x1;
  char *pcVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  allocator aaStack_20 [8];
  undefined1 *local_18;
  char *local_10;
  undefined1 *local_8;
  
  lVar1 = param_3 + 8;
  if (*param_2 == '\x0f') {
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8) != 0) goto LAB_00967940;
LAB_00967c64:
    auVar9 = ZEXT816(0);
LAB_0096794c:
    uVar7 = (ulong)*(uint *)(param_2 + 8);
    auVar10 = auVar9;
    if (*(long *)(param_2 + uVar7 * -8 + 8) != 0) goto LAB_00967960;
LAB_00967d28:
    auVar9 = auVar10;
    lVar4 = uVar7 * 8;
    auVar10 = ZEXT816(0);
  }
  else {
    uVar7 = (ulong)*(uint *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + uVar7 * -8);
    if (lVar4 != 0) {
      if (*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) == 0) goto LAB_00967c64;
LAB_00967940:
      auVar9 = FUN_00ef0c6c();
      goto LAB_0096794c;
    }
    auVar9 = ZEXT816(0x1295138);
    auVar10 = ZEXT816(0x1295138);
    if (*(long *)(param_2 + uVar7 * -8 + 8) == 0) goto LAB_00967d28;
LAB_00967960:
    auVar10 = FUN_00ef0c6c();
    lVar4 = (ulong)*(uint *)(param_2 + 8) << 3;
  }
  pcVar8 = auVar10._0_8_;
  if (*(long *)(param_2 + (0x10 - lVar4)) == 0) {
LAB_00967998:
    FUN_009813d8(param_3,lVar1,0x25,pcVar8,auVar10._8_8_);
  }
  else {
    auVar11 = FUN_00ef0c6c();
    if ((auVar11._8_8_ == 0) || (*(char *)(param_1 + 0xedc) != '\0')) goto LAB_00967998;
    if (pcVar8 == (char *)0x0) {
      local_18 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_18,pcVar8,auVar10._8_8_,(allocator *)&local_8);
    }
    puVar5 = (undefined8 *)std::string::append((string *)&local_18," ",1);
    local_10 = (char *)*puVar5;
    *puVar5 = &DAT_0140e830;
    if (auVar11._0_8_ == (char *)0x0) {
      local_8 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_8,auVar11._0_8_,auVar11._8_8_,aaStack_20);
    }
    uVar7 = *(ulong *)(local_10 + -0x18) + *(long *)(local_8 + -0x18);
    if ((*(ulong *)(local_10 + -0x10) < uVar7) && (uVar7 <= *(ulong *)(local_8 + -0x10))) {
      plVar6 = (long *)std::string::insert((string *)&local_8,0,local_10,
                                           *(ulong *)(local_10 + -0x18));
    }
    else {
      plVar6 = (long *)std::string::append((string *)&local_10,(string *)&local_8);
    }
    lVar4 = *plVar6;
    *plVar6 = (long)&DAT_0140e830;
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0096372c(local_8 + -0x18,aaStack_20);
    }
    if (local_10 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_0096372c(local_10 + -0x18,(string *)&local_8);
    }
    if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0096372c(local_18 + -0x18,(string *)&local_8);
    }
    FUN_009813d8(param_3,lVar1,0x25,lVar4,*(undefined8 *)(lVar4 + -0x18));
    if ((undefined8 *)(lVar4 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0096372c((undefined8 *)(lVar4 + -0x18),(string *)&local_8);
    }
  }
  lVar4 = param_3 + 0x10;
  local_8 = (undefined1 *)CONCAT53(local_8._3_5_,0x10000);
  local_8 = (undefined1 *)CONCAT62(local_8._2_6_,5);
  FUN_0097e9e0(param_3,lVar4,0x13,&local_8,*(undefined4 *)(param_2 + 0x18));
  FUN_009813d8(param_3,lVar1,3,auVar9._0_8_,auVar9._8_8_);
  if (*(char *)(param_1 + 0xede) == '\0') {
LAB_00967a64:
    if (*(char *)(param_1 + 0xedd) == '\0') {
      FUN_0099ee1c(param_3);
      if (*(long *)(param_1 + 0xc98) != 0) {
        FUN_009813d8(param_3,lVar1,0x1b,*(undefined8 *)(param_1 + 0xc90),
                     *(undefined8 *)(param_1 + 0xc98));
      }
      cVar3 = FUN_0099ef78(param_3);
      if (cVar3 != '\0') {
        FUN_00980090(param_3,lVar1,0x2134);
      }
    }
  }
  else if (*(char *)(param_1 + 0xedd) == '\0') {
    FUN_00980598(param_3);
    goto LAB_00967a64;
  }
  if (*(char *)(param_1 + 0xedc) == '\0') goto LAB_00967a38;
  if (param_2[0x1c] == '\0') {
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) == 0) goto LAB_00967a30;
LAB_00967a28:
    auVar9 = FUN_00ef0c6c();
    if (auVar9._8_8_ == 0) goto LAB_00967a30;
    FUN_009813d8(param_3,lVar1,0x3fe2,auVar9._0_8_,auVar9._8_8_);
    iVar2 = *(int *)(param_2 + 0x20);
  }
  else {
    FUN_00980090(param_3,lVar1,0x3fe1);
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) != 0) goto LAB_00967a28;
LAB_00967a30:
    iVar2 = *(int *)(param_2 + 0x20);
  }
  if (iVar2 != 0) {
    local_8._3_5_ = (undefined5)((ulong)local_8 >> 0x18);
    local_8 = (undefined1 *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (undefined1 *)CONCAT62(local_8._2_6_,0xb);
    FUN_0097e9e0(param_3,lVar4,0x3fe5,&local_8,iVar2);
  }
LAB_00967a38:
  if (*(long *)(param_2 + 0x28) != 0) {
    local_8 = (undefined1 *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (undefined1 *)CONCAT62(local_8._2_6_,7);
    FUN_0097e9e0(param_3,lVar4,0x2131,&local_8);
    if ((*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18) != 0) &&
       (FUN_00ef0c6c(), extraout_x1 != 0)) {
      if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18) == 0) {
        auVar9 = ZEXT816(0);
      }
      else {
        auVar9 = FUN_00ef0c6c();
      }
      FUN_009813d8(param_3,lVar1,0x2130,auVar9._0_8_,auVar9._8_8_);
      return;
    }
  }
  return;
}

