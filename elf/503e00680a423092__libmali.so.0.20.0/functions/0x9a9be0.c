// 功能：功能未能确认；根据 auVar9[0] 分派处理分支。
// rea decompile_all
// name: FUN_009a9be0
// address: 0x9a9be0
// body: available
// range: 0x9a9be0-0x9a9daf inclusive
// range: 0x9aa004-0x9aa5bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a9be0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4,
                 long *param_5,long param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined1 local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  cVar1 = *(char *)(param_3 + 1);
  if (cVar1 == '\r') {
    lVar4 = FUN_00ea0920(param_2,param_3);
    uVar2 = *(uint *)((long)param_3 + 0xc);
    puVar6 = (undefined8 *)param_3[2];
    puVar7 = puVar6;
    if (puVar6 == puVar6 + uVar2) {
      return;
    }
    do {
      puVar8 = puVar7 + 1;
      FUN_009a9be0(param_1,param_2,*puVar7,param_4,param_5,
                   param_6 + *(long *)(lVar4 + (((ulong)((long)puVar7 - (long)puVar6) >> 3 &
                                                0xffffffff) + 2) * 8));
      puVar7 = puVar8;
    } while (puVar8 != puVar6 + uVar2);
    return;
  }
  if (cVar1 == '\x0e') {
                    /* WARNING: Could not recover jumptable at 0x009a9cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)(char)(&DAT_01291b48)[*(byte *)(param_3[3] + 8) - 1] * 4 + 0x9a9cf4))();
    return;
  }
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 != '\x0f') {
    if (cVar1 != '\x10') {
      local_10 = FUN_00b4550c(param_3,0);
      local_8 = extraout_x1_00;
      goto LAB_009a9d48;
    }
    lVar4 = param_3[3];
    if (*(char *)(lVar4 + 8) == '\x0f') {
      iVar3 = FUN_00e9f3a8(param_2,*(uint *)(lVar4 + 8) >> 8);
      uVar2 = iVar3 * 8;
      if (uVar2 == 0x10) {
        local_10 = 4;
      }
      else if (uVar2 < 0x11) {
        local_10 = 2;
        if ((uVar2 != 1) && (local_10 = 3, uVar2 != 8)) {
LAB_009aa350:
          local_10 = 0;
        }
      }
      else if (uVar2 == 0x40) {
        local_10 = 6;
      }
      else {
        local_10 = 7;
        if ((uVar2 != 0x80) && (local_10 = 5, uVar2 != 0x20)) goto LAB_009aa350;
      }
      local_8 = 0;
      lVar4 = FUN_00b44b98(&local_10,*param_3);
    }
    uVar5 = *param_3;
    auVar9 = FUN_00b4550c(lVar4,0);
    iVar3 = (int)param_3[4];
    switch(auVar9[0]) {
    case '\x02':
      if (iVar3 == 1) {
        local_10 = 0xe;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0xf;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x11;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x12;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x13;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x20) {
        local_10 = 0x14;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x40) {
        local_10 = 0x15;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x80) {
        local_10 = 0x16;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x200) {
        local_10 = 0x17;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x400) {
        local_10 = 0x18;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\x03':
      if (iVar3 == 1) {
        local_10 = 0x19;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x1a;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x1c;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x1d;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x1e;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x20) {
        local_10 = 0x1f;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x40) {
        local_10 = 0x20;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x80) {
        local_10 = 0x21;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x100) {
        local_10 = 0x22;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\x04':
      if (iVar3 == 1) {
        local_10 = 0x23;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x24;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x26;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x27;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x28;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x20) {
        local_10 = 0x29;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x40) {
        local_10 = 0x2a;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x80) {
        local_10 = 0x2b;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\x05':
      if (iVar3 == 1) {
        local_10 = 0x2c;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x2d;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x2f;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x30;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x31;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x20) {
        local_10 = 0x32;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x40) {
        local_10 = 0x33;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\x06':
      if (iVar3 == 1) {
        local_10 = 0x34;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x35;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x37;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x38;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x39;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x20) {
        local_10 = 0x3a;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\a':
      if (iVar3 == 1) {
        local_10 = 0x3b;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\b':
      if (iVar3 == 2) {
        local_10 = 0x5a;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x5c;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x5d;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x5e;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\t':
      if (iVar3 == 1) {
        local_10 = 0x5f;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x60;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x62;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 99;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 100;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      break;
    case '\n':
      if (iVar3 == 1) {
        local_10 = 0x65;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 2) {
        local_10 = 0x66;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 4) {
        local_10 = 0x68;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 8) {
        local_10 = 0x69;
        local_8 = 0;
        goto LAB_009a9d48;
      }
      if (iVar3 == 0x10) {
        local_10 = 0x6a;
        local_8 = 0;
        goto LAB_009a9d48;
      }
    }
    local_10 = FUN_00b45044(uVar5,auVar9._0_8_,auVar9._8_8_);
    local_8 = extraout_x1;
    goto LAB_009a9d48;
  }
  iVar3 = FUN_00e9f3a8(param_2,*(uint *)(param_3 + 1) >> 8);
  uVar2 = iVar3 * 8;
  if (uVar2 == 0x10) {
    local_10 = 4;
    local_8 = 0;
    goto LAB_009a9d48;
  }
  if (uVar2 < 0x11) {
    local_10 = 2;
    if (uVar2 != 1) {
      local_10 = 3;
      if (uVar2 == 8) {
        local_8 = 0;
        goto LAB_009a9d48;
      }
LAB_009aa044:
      local_10 = 0;
    }
  }
  else {
    if (uVar2 == 0x40) {
      local_10 = 6;
      local_8 = 0;
      goto LAB_009a9d48;
    }
    local_10 = 7;
    if ((uVar2 != 0x80) && (local_10 = 5, uVar2 != 0x20)) goto LAB_009aa044;
  }
  local_8 = 0;
LAB_009a9d48:
  uVar2 = *(uint *)(param_4 + 1);
  if (*(uint *)((long)param_4 + 0xc) <= uVar2) {
    FUN_00ffe354(param_4,param_4 + 2,0);
    uVar2 = *(uint *)(param_4 + 1);
  }
  puVar7 = (undefined8 *)(*param_4 + (ulong)uVar2 * 0x10);
  *puVar7 = CONCAT71(uStack_f,local_10);
  puVar7[1] = local_8;
  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
  if (param_5 != (long *)0x0) {
    uVar2 = *(uint *)(param_5 + 1);
    if (*(uint *)((long)param_5 + 0xc) <= uVar2) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar2 = *(uint *)(param_5 + 1);
    }
    *(long *)(*param_5 + (ulong)uVar2 * 8) = param_6;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
  }
  return;
}

