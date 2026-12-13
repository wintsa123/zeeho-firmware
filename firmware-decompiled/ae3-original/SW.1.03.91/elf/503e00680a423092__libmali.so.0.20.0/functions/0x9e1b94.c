// 功能：功能未能确认；根据 auVar12[0] 分派处理分支。
// rea decompile_all
// name: FUN_009e1b94
// address: 0x9e1b94
// body: available
// range: 0x9e1b94-0x9e2323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e1b94(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  plVar8 = *(long **)(param_1 + 0x18);
  if (*(char *)(param_2 + 2) == '?') {
LAB_009e1cb8:
    lVar6 = *plVar8;
  }
  else {
    if (*(char *)(param_2 + 2) == 'E') {
      pcVar10 = *(code **)(*plVar8 + 0x3c0);
      auVar12 = FUN_00b4550c(*param_2,0);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar7 = (undefined8 *)param_2[-1];
      }
      auVar11 = FUN_00b4550c(*(undefined8 *)*puVar7,0);
      if (pcVar10 != (code *)&LAB_005c52e4) {
        cVar2 = (*pcVar10)(plVar8,auVar12._0_8_,auVar12._8_8_,auVar11._0_8_,auVar11._8_8_);
        goto joined_r0x009e1cb4;
      }
      goto LAB_009e1cb8;
    }
    lVar6 = *plVar8;
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar7 = (undefined8 *)param_2[-1];
    }
    if (*(code **)(lVar6 + 0x378) != (code *)&LAB_005c52d4) {
      cVar2 = (**(code **)(lVar6 + 0x378))(plVar8,*(undefined8 *)*puVar7,*param_2);
joined_r0x009e1cb4:
      if (cVar2 != '\0') {
        return false;
      }
      goto LAB_009e1cb8;
    }
  }
  if ((*(code **)(lVar6 + 0x428) != (code *)&LAB_005c52ec) &&
     (cVar2 = (**(code **)(lVar6 + 0x428))(plVar8,param_2), cVar2 != '\0')) {
    return false;
  }
  if (1 < (byte)(*(char *)(param_2 + 2) - 0x3eU)) {
    return true;
  }
  if (*(char *)(param_3 + 2) != '7') {
    return true;
  }
  uVar9 = *(undefined8 *)(param_1 + 8);
  plVar8 = *(long **)(param_1 + 0x18);
  uVar3 = FUN_009dfc2c(uVar9,*param_2);
  puVar7 = (undefined8 *)*param_3;
  if (*(char *)(puVar7 + 1) == '\x0f') {
    iVar5 = FUN_00e9f3a8(uVar9,*(uint *)(puVar7 + 1) >> 8);
    uVar1 = iVar5 * 8;
    if (uVar1 == 0x10) {
      uVar4 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar4 = 2;
      if ((uVar1 != 1) && (uVar4 = 3, uVar1 != 8)) {
        uVar4 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar4 = 6;
    }
    else {
      uVar4 = 7;
      if ((uVar1 != 0x80) && (uVar4 = 5, uVar1 != 0x20)) {
        uVar4 = 0;
      }
    }
    goto LAB_009e1d80;
  }
  if (*(char *)(puVar7 + 1) != '\x10') {
    uVar4 = FUN_00b4550c(puVar7,0);
    uVar4 = uVar4 & 0xff;
    goto LAB_009e1d80;
  }
  lVar6 = puVar7[3];
  if (*(char *)(lVar6 + 8) == '\x0f') {
    iVar5 = FUN_00e9f3a8(uVar9,*(uint *)(lVar6 + 8) >> 8);
    uVar1 = iVar5 * 8;
    if (uVar1 == 0x10) {
      local_10[0] = 4;
    }
    else if (uVar1 < 0x11) {
      local_10[0] = 2;
      if ((uVar1 != 1) && (local_10[0] = 3, uVar1 != 8)) {
LAB_009e1ed0:
        local_10[0] = 0;
      }
    }
    else if (uVar1 == 0x40) {
      local_10[0] = 6;
    }
    else {
      local_10[0] = 7;
      if ((uVar1 != 0x80) && (local_10[0] = 5, uVar1 != 0x20)) goto LAB_009e1ed0;
    }
    local_8 = 0;
    lVar6 = FUN_00b44b98(local_10,*puVar7);
  }
  uVar9 = *puVar7;
  auVar12 = FUN_00b4550c(lVar6,0);
  iVar5 = (int)puVar7[4];
  switch(auVar12[0]) {
  case '\x02':
    if (iVar5 == 1) {
      uVar4 = 0xe;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0xf;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x11;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x12;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x13;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x20) {
      uVar4 = 0x14;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x40) {
      uVar4 = 0x15;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x80) {
      uVar4 = 0x16;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x200) {
      uVar4 = 0x17;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x400) {
      uVar4 = 0x18;
      goto LAB_009e1d80;
    }
    break;
  case '\x03':
    if (iVar5 == 1) {
      uVar4 = 0x19;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x1a;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x1c;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x1d;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x1e;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x20) {
      uVar4 = 0x1f;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x40) {
      uVar4 = 0x20;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x80) {
      uVar4 = 0x21;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x100) {
      uVar4 = 0x22;
      goto LAB_009e1d80;
    }
    break;
  case '\x04':
    if (iVar5 == 1) {
      uVar4 = 0x23;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x24;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x26;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x27;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x28;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x20) {
      uVar4 = 0x29;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x40) {
      uVar4 = 0x2a;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x80) {
      uVar4 = 0x2b;
      goto LAB_009e1d80;
    }
    break;
  case '\x05':
    if (iVar5 == 1) {
      uVar4 = 0x2c;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x2d;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x2f;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x30;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x31;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x20) {
      uVar4 = 0x32;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x40) {
      uVar4 = 0x33;
      goto LAB_009e1d80;
    }
    break;
  case '\x06':
    if (iVar5 == 1) {
      uVar4 = 0x34;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x35;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x37;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x38;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x39;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x20) {
      uVar4 = 0x3a;
      goto LAB_009e1d80;
    }
    break;
  case '\a':
    if (iVar5 == 1) {
      uVar4 = 0x3b;
      goto LAB_009e1d80;
    }
    break;
  case '\b':
    if (iVar5 == 2) {
      uVar4 = 0x5a;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x5c;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x5d;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x5e;
      goto LAB_009e1d80;
    }
    break;
  case '\t':
    if (iVar5 == 1) {
      uVar4 = 0x5f;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x60;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x62;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 99;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 100;
      goto LAB_009e1d80;
    }
    break;
  case '\n':
    if (iVar5 == 1) {
      uVar4 = 0x65;
      goto LAB_009e1d80;
    }
    if (iVar5 == 2) {
      uVar4 = 0x66;
      goto LAB_009e1d80;
    }
    if (iVar5 == 4) {
      uVar4 = 0x68;
      goto LAB_009e1d80;
    }
    if (iVar5 == 8) {
      uVar4 = 0x69;
      goto LAB_009e1d80;
    }
    if (iVar5 == 0x10) {
      uVar4 = 0x6a;
      goto LAB_009e1d80;
    }
  }
  uVar4 = FUN_00b45044(uVar9,auVar12._0_8_,auVar12._8_8_);
  uVar4 = uVar4 & 0xff;
LAB_009e1d80:
  if (((param_3[1] == 0) || (*(long *)(param_3[1] + 8) != 0)) &&
     (((uVar4 != 0 && (plVar8[(long)(int)uVar4 + 0xe] != 0)) ||
      (((uVar3 & 0xff) == 0 || (plVar8[(long)(int)(uVar3 & 0xff) + 0xe] == 0)))))) {
    if (*(code **)(*plVar8 + 0x358) == (code *)&LAB_005c52bc) {
      return true;
    }
    cVar2 = (**(code **)(*plVar8 + 0x358))(plVar8,*param_2,*param_3);
    if (cVar2 == '\0') {
      return true;
    }
  }
  iVar5 = 0xc;
  if (*(char *)(param_2 + 2) != '>') {
    iVar5 = 8;
  }
  if ((uVar4 == 0) || ((uVar3 & 0xff) == 0)) {
    return true;
  }
  return ((int)(uint)*(ushort *)
                      ((long)plVar8 + ((ulong)(uVar3 & 0xff) * 0x7c + (ulong)uVar4 + 0x47a8) * 2 + 4
                      ) >> iVar5 & 0xfU) != 0;
}

