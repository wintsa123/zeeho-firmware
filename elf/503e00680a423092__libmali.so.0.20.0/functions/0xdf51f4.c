// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00df51f4
// address: 0xdf51f4
// body: available
// range: 0xdf51f4-0xdf53e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df51f4(uint *param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5,
                 undefined8 param_6,ulong *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  ulong *puVar4;
  ulong uVar5;
  int iVar6;
  ulong *puVar7;
  ulong *local_68;
  ulong local_60;
  ulong local_58;
  ulong uStack_50;
  undefined1 local_48;
  void *local_40;
  void *local_38;
  undefined1 auStack_20 [32];
  
  local_60 = (param_5 & 0xff) << 2 | param_3 & 0xfffffffffffffffb;
  uStack_50 = param_7[1];
  local_58 = *param_7;
  local_48 = (undefined1)param_7[2];
  FUN_00ffe074(&local_40,auStack_20,param_7 + 3);
  puVar3 = param_1 + 2;
  if ((*param_1 & 1) == 0) {
    puVar3 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar2 = param_1[4] - 1;
      goto LAB_00df524c;
    }
    uVar5 = (ulong)*param_1;
    uVar2 = 0;
    puVar4 = (ulong *)0x0;
    iVar6 = (*param_1 >> 1) + 1;
LAB_00df52b4:
    uVar1 = uVar2 * 3;
  }
  else {
    uVar2 = 3;
LAB_00df524c:
    uVar1 = uVar2 & ((uint)(local_60 >> 9) ^ (uint)local_60);
    puVar4 = (ulong *)(puVar3 + (ulong)uVar1 * 0x18);
    uVar5 = *(ulong *)(puVar3 + (ulong)uVar1 * 0x18);
    if (local_60 == uVar5) goto LAB_00df5274;
    if (uVar5 != 0xfffffffffffffffc) {
      iVar6 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar1 = uVar1 + iVar6 & uVar2;
        if ((puVar7 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
          puVar7 = puVar4;
        }
        iVar6 = iVar6 + 1;
        puVar4 = (ulong *)(puVar3 + (ulong)uVar1 * 0x18);
        uVar5 = *(ulong *)(puVar3 + (ulong)uVar1 * 0x18);
        if (local_60 == uVar5) goto LAB_00df5274;
      } while (uVar5 != 0xfffffffffffffffc);
      if (puVar7 != (ulong *)0x0) {
        puVar4 = puVar7;
      }
    }
    uVar5 = (ulong)*param_1;
    iVar6 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar2 = param_1[4];
      goto LAB_00df52b4;
    }
    uVar1 = 0xc;
    uVar2 = 4;
  }
  if ((uint)(iVar6 * 4) < uVar1) {
    if ((uVar2 - param_1[1]) - iVar6 <= uVar2 >> 3) goto LAB_00df5370;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00df5370:
    FUN_00df4ee0(param_1,uVar2);
    FUN_00de7c98(param_1,&local_60,&local_68);
    uVar5 = (ulong)*param_1;
    puVar4 = local_68;
  }
  *param_1 = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
  if (*puVar4 != 0xfffffffffffffffc) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar4 = local_60;
  puVar4[1] = local_58;
  puVar4[2] = uStack_50;
  *(undefined1 *)(puVar4 + 3) = local_48;
  FUN_00ffe140(puVar4 + 4,puVar4 + 8,4,&local_40);
LAB_00df5274:
  if (local_40 != local_38) {
    free(local_38);
  }
  return;
}

