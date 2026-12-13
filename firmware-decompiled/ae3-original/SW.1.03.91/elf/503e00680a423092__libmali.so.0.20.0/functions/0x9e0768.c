// 功能：功能未能确认；根据 auVar6[0] 分派处理分支。
// rea decompile_all
// name: FUN_009e0768
// address: 0x9e0768
// body: available
// range: 0x9e0768-0x9e07cb inclusive
// range: 0x9e0808-0x9e0897 inclusive
// range: 0x9e08b8-0x9e0cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e0768(long param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_3 + 1) == '\x0f') {
    iVar3 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(param_3 + 1) >> 8);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      uVar2 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar2 = 2;
      if ((uVar1 != 1) && (uVar2 = 3, uVar1 != 8)) {
        uVar2 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar2 = 6;
    }
    else {
      uVar2 = 7;
      if ((uVar1 != 0x80) && (uVar2 = 5, uVar1 != 0x20)) {
        uVar2 = 0;
      }
    }
  }
  else if (*(char *)(param_3 + 1) == '\x10') {
    lVar4 = param_3[3];
    if (*(char *)(lVar4 + 8) == '\x0f') {
      iVar3 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 8),*(uint *)(lVar4 + 8) >> 8);
      uVar1 = iVar3 * 8;
      if (uVar1 == 0x10) {
        local_10[0] = 4;
      }
      else if (uVar1 < 0x11) {
        local_10[0] = 2;
        if ((uVar1 != 1) && (local_10[0] = 3, uVar1 != 8)) {
          local_10[0] = 0;
        }
      }
      else if (uVar1 == 0x40) {
        local_10[0] = 6;
      }
      else {
        local_10[0] = 7;
        if ((uVar1 != 0x80) && (local_10[0] = 5, uVar1 != 0x20)) {
          local_10[0] = 0;
        }
      }
      local_8 = 0;
      lVar4 = FUN_00b44b98(local_10,*param_3);
    }
    uVar5 = *param_3;
    auVar6 = FUN_00b4550c(lVar4,0);
    iVar3 = (int)param_3[4];
    switch(auVar6[0]) {
    case '\x02':
      if (iVar3 == 1) {
        uVar2 = 0xe;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0xf;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x11;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x12;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x13;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x20) {
        uVar2 = 0x14;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x40) {
        uVar2 = 0x15;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x80) {
        uVar2 = 0x16;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x200) {
        uVar2 = 0x17;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x400) {
        uVar2 = 0x18;
        goto LAB_009e07a8;
      }
      break;
    case '\x03':
      if (iVar3 == 1) {
        uVar2 = 0x19;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x1a;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x1c;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x1d;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x1e;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x20) {
        uVar2 = 0x1f;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x40) {
        uVar2 = 0x20;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x80) {
        uVar2 = 0x21;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x100) {
        uVar2 = 0x22;
        goto LAB_009e07a8;
      }
      break;
    case '\x04':
      if (iVar3 == 1) {
        uVar2 = 0x23;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x24;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x26;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x27;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x28;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x20) {
        uVar2 = 0x29;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x40) {
        uVar2 = 0x2a;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x80) {
        uVar2 = 0x2b;
        goto LAB_009e07a8;
      }
      break;
    case '\x05':
      if (iVar3 == 1) {
        uVar2 = 0x2c;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x2d;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x2f;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x30;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x31;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x20) {
        uVar2 = 0x32;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x40) {
        uVar2 = 0x33;
        goto LAB_009e07a8;
      }
      break;
    case '\x06':
      if (iVar3 == 1) {
        uVar2 = 0x34;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x35;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x37;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x38;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x39;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x20) {
        uVar2 = 0x3a;
        goto LAB_009e07a8;
      }
      break;
    case '\a':
      if (iVar3 == 1) {
        uVar2 = 0x3b;
        goto LAB_009e07a8;
      }
      break;
    case '\b':
      if (iVar3 == 2) {
        uVar2 = 0x5a;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x5c;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x5d;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x5e;
        goto LAB_009e07a8;
      }
      break;
    case '\t':
      if (iVar3 == 1) {
        uVar2 = 0x5f;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x60;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x62;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 99;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 100;
        goto LAB_009e07a8;
      }
      break;
    case '\n':
      if (iVar3 == 1) {
        uVar2 = 0x65;
        goto LAB_009e07a8;
      }
      if (iVar3 == 2) {
        uVar2 = 0x66;
        goto LAB_009e07a8;
      }
      if (iVar3 == 4) {
        uVar2 = 0x68;
        goto LAB_009e07a8;
      }
      if (iVar3 == 8) {
        uVar2 = 0x69;
        goto LAB_009e07a8;
      }
      if (iVar3 == 0x10) {
        uVar2 = 0x6a;
        goto LAB_009e07a8;
      }
    }
    uVar2 = FUN_00b45044(uVar5,auVar6._0_8_,auVar6._8_8_);
  }
  else {
    uVar2 = FUN_00b4550c(param_3,0);
  }
LAB_009e07a8:
                    /* WARNING: Could not recover jumptable at 0x009e07c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_009e07cc + (long)(char)(&LAB_01293348)[param_2] * 4))
            (&UNK_009e07cc + (long)(char)(&LAB_01293348)[param_2] * 4,uVar2,&UNK_009e07cc,
             *(undefined8 *)(param_1 + 0x18));
  return;
}

