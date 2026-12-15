// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00630428
// address: 0x630428
// body: available
// range: 0x630428-0x630aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00630428(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined4 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  if ((char)param_3 == '\0') {
    cVar2 = FUN_00b44b3c(&local_30);
    if (cVar2 == '\0') goto LAB_00630468;
    uVar4 = FUN_00b44b50(&local_30);
  }
  else if ((byte)((char)param_3 - 0xeU) < 0x69) {
    uVar4 = FUN_005c80c4(&local_30);
  }
  else {
LAB_00630468:
    uVar4 = 1;
  }
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  switch(uVar1) {
  case 0x86:
  case 0x87:
  case 0x88:
    param_5 = (long *)*param_5;
    FUN_007e07e0(param_1,*(undefined1 *)
                          (*(long *)(*param_5 + 0x28) + (ulong)*(uint *)(param_5 + 1) * 0x10),
                 *(undefined8 *)
                  (*(long *)(*param_5 + 0x28) + (ulong)*(uint *)(param_5 + 1) * 0x10 + 8),param_5[2]
                 ,param_5[3]);
    auVar10 = FUN_007e3d8c(param_1,uVar1,&local_20,local_30,uStack_28,*param_5,param_5[1]);
    break;
  default:
    auVar10 = FUN_007e1d48(param_1,uVar1,&local_20,local_30,uStack_28,*param_5,(int)param_5[1],0);
    break;
  case 0x97:
    auVar11 = FUN_007e1d48(param_1,uVar1,&local_20,local_30,uStack_28,*param_5,(int)param_5[1],0);
    uVar8 = auVar11._8_8_;
    uVar7 = uVar8 & 0xffffffff;
    if ((char)local_30 == '\0') {
      cVar2 = FUN_00b44b3c(&local_30);
      uVar8 = uVar8 & 0xffffffff;
    }
    else {
      cVar2 = (byte)((char)local_30 - 0xeU) < 0x69;
    }
    auVar10._8_8_ = uVar8;
    auVar10._0_8_ = auVar11._0_8_;
    if (cVar2 == '\0') {
      auVar10 = FUN_007df47c(param_1,0x12d,&local_20,local_30,uStack_28,auVar11._0_8_,uVar7,0);
    }
    break;
  case 0xa2:
  case 0xaa:
    lVar5 = *(long *)(*param_5 + (ulong)*(uint *)(param_5 + 1) * 0x10 + -0x10);
    local_10[0] = *(byte *)(lVar5 + 0x50);
    uVar7 = (ulong)local_10[0];
    uVar9 = *(undefined8 *)(lVar5 + 0x58);
    local_8 = uVar9;
    if (local_10[0] == 0) {
      cVar2 = FUN_00b44b3c(local_10);
      if (cVar2 != '\0') {
        bVar3 = FUN_00b45f20(local_10);
        uVar7 = (ulong)bVar3;
        uVar9 = extraout_x1;
      }
    }
    else if ((byte)(local_10[0] - 0xe) < 0x69) {
      uVar9 = 0;
      bVar3 = FUN_0062d624(local_10);
      uVar7 = (ulong)bVar3;
    }
    uVar8 = uVar7;
    if (1 < uVar4) {
      switch((char)uVar7) {
      case '\x02':
        if (uVar4 == 2) {
          uVar8 = 0xf;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x11;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x12;
          uVar9 = 0;
        }
        else if (uVar4 == 0x10) {
          uVar8 = 0x13;
          uVar9 = 0;
        }
        else if (uVar4 == 0x20) {
          uVar8 = 0x14;
          uVar9 = 0;
        }
        else if (uVar4 == 0x40) {
          uVar8 = 0x15;
          uVar9 = 0;
        }
        else if (uVar4 == 0x80) {
          uVar8 = 0x16;
          uVar9 = 0;
        }
        else if (uVar4 == 0x200) {
          uVar8 = 0x17;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x400) goto switchD_00630728_caseD_7;
          uVar8 = 0x18;
          uVar9 = 0;
        }
        break;
      case '\x03':
        if (uVar4 == 2) {
          uVar8 = 0x1a;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x1c;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x1d;
          uVar9 = 0;
        }
        else if (uVar4 == 0x10) {
          uVar8 = 0x1e;
          uVar9 = 0;
        }
        else if (uVar4 == 0x20) {
          uVar8 = 0x1f;
          uVar9 = 0;
        }
        else if (uVar4 == 0x40) {
          uVar8 = 0x20;
          uVar9 = 0;
        }
        else if (uVar4 == 0x80) {
          uVar8 = 0x21;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x100) goto switchD_00630728_caseD_7;
          uVar8 = 0x22;
          uVar9 = 0;
        }
        break;
      case '\x04':
        if (uVar4 == 2) {
          uVar8 = 0x24;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x26;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x27;
          uVar9 = 0;
        }
        else if (uVar4 == 0x10) {
          uVar8 = 0x28;
          uVar9 = 0;
        }
        else if (uVar4 == 0x20) {
          uVar8 = 0x29;
          uVar9 = 0;
        }
        else if (uVar4 == 0x40) {
          uVar8 = 0x2a;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x80) goto switchD_00630728_caseD_7;
          uVar8 = 0x2b;
          uVar9 = 0;
        }
        break;
      case '\x05':
        if (uVar4 == 2) {
          uVar8 = 0x2d;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x2f;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x30;
          uVar9 = 0;
        }
        else if (uVar4 == 0x10) {
          uVar8 = 0x31;
          uVar9 = 0;
        }
        else if (uVar4 == 0x20) {
          uVar8 = 0x32;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x40) goto switchD_00630728_caseD_7;
          uVar8 = 0x33;
          uVar9 = 0;
        }
        break;
      case '\x06':
        if (uVar4 == 2) {
          uVar8 = 0x35;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x37;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x38;
          uVar9 = 0;
        }
        else if (uVar4 == 0x10) {
          uVar8 = 0x39;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x20) goto switchD_00630728_caseD_7;
          uVar8 = 0x3a;
          uVar9 = 0;
        }
        break;
      default:
switchD_00630728_caseD_7:
        auVar10 = FUN_00b45044(*(undefined8 *)(param_1 + 0x30),uVar7,uVar9,uVar4);
        uVar9 = auVar10._8_8_;
        unaff_x24 = auVar10._0_8_;
        uVar8 = unaff_x24 & 0xff;
        break;
      case '\b':
        if (uVar4 == 2) {
          uVar8 = 0x5a;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x5c;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x5d;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x10) goto switchD_00630728_caseD_7;
          uVar8 = 0x5e;
          uVar9 = 0;
        }
        break;
      case '\t':
        if (uVar4 == 2) {
          uVar8 = 0x60;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x62;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 99;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x10) goto switchD_00630728_caseD_7;
          uVar8 = 100;
          uVar9 = 0;
        }
        break;
      case '\n':
        if (uVar4 == 2) {
          uVar8 = 0x66;
          uVar9 = 0;
        }
        else if (uVar4 == 4) {
          uVar8 = 0x68;
          uVar9 = 0;
        }
        else if (uVar4 == 8) {
          uVar8 = 0x69;
          uVar9 = 0;
        }
        else {
          if (uVar4 != 0x10) goto switchD_00630728_caseD_7;
          uVar8 = 0x6a;
          uVar9 = 0;
        }
      }
      uVar7 = unaff_x24 & 0xffffffffffffff00;
    }
    puVar6 = (undefined8 *)*param_5;
    uVar1 = *(undefined2 *)(param_2 + 0x18);
    FUN_007dcf54(param_1,uVar7 & 0xffffffffffffff00 | uVar8,uVar9);
    auVar10 = FUN_007e3d8c(param_1,uVar1,&local_20,local_30,uStack_28,*puVar6,puVar6[1]);
  }
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20,local_20);
  }
  auVar11._8_8_ = auVar10._8_8_ & 0xffffffff;
  auVar11._0_8_ = auVar10._0_8_;
  return auVar11;
}

