// 功能：功能未能确认；检查 local_240 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005415c0
// address: 0x5415c0
// body: available
// range: 0x5415c0-0x5418e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005415c0(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  ulong local_268;
  undefined1 *local_260;
  ulong local_258;
  undefined1 *local_250;
  ulong local_248;
  uint local_240;
  undefined1 auStack_238 [568];
  
  lVar11 = *param_1;
  iVar9 = 0;
  lVar1 = lVar11 + 0xa0;
  uVar5 = *(undefined4 *)(lVar11 + 0x98);
  puVar12 = *(undefined1 **)param_1[1];
  local_268 = param_2;
  FUN_005422c0(puVar12,uVar5,&local_268);
  local_248 = local_268;
  FUN_00542b60(puVar12,uVar5,&local_248);
  uVar6 = *(uint *)(lVar11 + 0x1c0);
  uVar7 = *(uint *)(lVar11 + 0xa4);
  uVar2 = local_248 + 1;
  local_240 = 0;
  local_250 = puVar12;
  local_248 = uVar2;
  if (((uVar7 | uVar6) & DAT_013dec20) != 0) {
    uVar3 = DAT_013dec20 & uVar6;
    uVar4 = DAT_013dec20 & uVar7;
    if (*(int *)(lVar11 + 0x1c4) == 0) {
      local_260 = auStack_238;
      local_258 = 0x233;
      if ((int)uVar2 == 0) {
        iVar9 = 3;
      }
      else {
        iVar9 = FUN_00540b40(*(undefined8 *)(lVar11 + 0x1b8),uVar3,puVar12,uVar2 & 0xffffffff);
        iVar8 = FUN_00540b40(lVar1,uVar4,puVar12,uVar2 & 0xffffffff);
        if (iVar9 == 0) {
          iVar9 = iVar8;
        }
      }
    }
    else {
      puVar12 = (undefined1 *)FUN_005421e0(lVar11);
      local_258 = (ulong)*(uint *)(lVar11 + 0x1c4);
      uVar13 = *(undefined8 *)(lVar11 + 0x1b8);
      local_260 = puVar12;
      if ((local_240 & 3) == 0) {
        puVar12 = local_250;
        iVar8 = (int)local_248;
      }
      else {
        iVar8 = FUN_00541bc0(&local_260);
      }
      if (iVar8 == 0) {
        iVar9 = 3;
      }
      else {
        iVar9 = FUN_00540b40(uVar13,uVar3,puVar12,iVar8);
        iVar8 = FUN_00540b40(lVar1,uVar4,puVar12,iVar8);
        if (iVar9 == 0) {
          iVar9 = iVar8;
        }
      }
      FUN_00542200(lVar11);
    }
  }
  local_240 = 1;
  if ((DAT_013dec24 & (uVar7 | uVar6)) != 0) {
    uVar6 = DAT_013dec24 & uVar6;
    uVar7 = DAT_013dec24 & uVar7;
    if (*(int *)(lVar11 + 0x1c4) == 0) {
      local_258 = 0x233;
      iVar10 = 3;
      uVar13 = *(undefined8 *)(lVar11 + 0x1b8);
      local_260 = auStack_238;
      iVar8 = FUN_00541bc0(&local_260);
      if (iVar8 != 0) {
        iVar10 = FUN_00540b40(uVar13,uVar6,auStack_238,iVar8);
        iVar8 = FUN_00540b40(lVar1,uVar7,auStack_238,iVar8);
        if (iVar10 == 0) {
          iVar10 = iVar8;
        }
      }
    }
    else {
      puVar12 = (undefined1 *)FUN_005421e0(lVar11);
      local_258 = (ulong)*(uint *)(lVar11 + 0x1c4);
      uVar13 = *(undefined8 *)(lVar11 + 0x1b8);
      local_260 = puVar12;
      if ((local_240 & 3) == 0) {
        puVar12 = local_250;
        iVar8 = (int)local_248;
      }
      else {
        iVar8 = FUN_00541bc0(&local_260);
      }
      iVar10 = 3;
      if (iVar8 != 0) {
        iVar10 = FUN_00540b40(uVar13,uVar6,puVar12,iVar8);
        iVar8 = FUN_00540b40(lVar1,uVar7,puVar12,iVar8);
        if (iVar10 == 0) {
          iVar10 = iVar8;
        }
      }
      FUN_00542200(lVar11);
    }
    if (iVar9 == 0) {
      iVar9 = iVar10;
    }
  }
  thunk_FUN_00542f20(lVar11,param_1[1]);
  return iVar9;
}

