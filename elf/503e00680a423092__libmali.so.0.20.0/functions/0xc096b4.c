// 功能：功能未能确认；可见对 std::string::swap、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00c096b4
// address: 0xc096b4
// body: available
// range: 0xc096b4-0xc099ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c09994) */

void FUN_00c096b4(long param_1,ulong *param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  long local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  char *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 auStack_78 [24];
  long local_60;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [3];
  
  uVar12 = *param_2;
  *(ulong *)(param_1 + 0x60) = uVar12;
  uVar11 = *(ulong *)(param_1 + 0x28);
  uVar5 = param_2[1];
  *(ulong *)(param_1 + 0x68) = uVar5;
  *(byte *)(param_1 + 0x88) = (byte)(param_2[2] >> 2) & 1;
  uVar9 = *(ulong *)(param_1 + 0x30);
  if (uVar12 < uVar11) {
    *(undefined1 *)(param_1 + 0x89) = 1;
  }
  else {
    *(bool *)(param_1 + 0x89) = uVar9 < uVar5;
    uVar11 = uVar12;
  }
  *(ulong *)(param_1 + 0x70) = uVar11;
  if (uVar5 < uVar9) {
    uVar9 = uVar5;
  }
  *(ulong *)(param_1 + 0x78) = uVar9;
  *(ulong *)(param_1 + 0x80) = uVar9 - uVar11;
  plVar1 = (long *)(param_1 + 0xb0);
  puVar8 = (undefined8 *)(param_2[2] & 0xfffffffffffffff8);
  *(undefined8 **)(param_1 + 0x90) = puVar8;
  *(undefined8 *)(param_1 + 0x98) = *puVar8;
  lVar6 = FUN_00f0b6b8(puVar8);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar6 + 0x28);
  *(long *)(param_1 + 0xc0) = lVar6 + 0x18;
  local_c8 = *(long *)(lVar6 + 0x30);
  if (local_c8 == 0) {
    if (plVar1 != &local_c8) goto LAB_00c0977c;
    local_18[0] = 0;
  }
  else {
    FUN_00ef4498(&local_c8,local_c8,2);
    if (plVar1 == &local_c8) {
      if (local_c8 == 0) goto LAB_00c099a4;
      FUN_00ef1b74(plVar1);
      local_18[0] = *(long *)(lVar6 + 0x30);
      if (local_18[0] != 0) {
        FUN_00ef4498(local_18,local_18[0],2);
        goto LAB_00c097c8;
      }
    }
    else {
LAB_00c0977c:
      if (*(long *)(param_1 + 0xb0) != 0) {
        FUN_00ef1b74(plVar1);
      }
      *(long *)(param_1 + 0xb0) = local_c8;
      if (local_c8 == 0) {
LAB_00c099a4:
        local_18[0] = *(long *)(lVar6 + 0x30);
      }
      else {
        FUN_00ef4ba0(&local_c8,local_c8,plVar1);
        local_18[0] = *(long *)(lVar6 + 0x30);
      }
      if (local_18[0] != 0) {
        FUN_00ef4498(local_18,local_18[0],2);
        if (plVar1 == local_18) {
          if (local_18[0] != 0) {
            FUN_00ef1b74(local_18);
          }
          goto LAB_00c097f0;
        }
        goto LAB_00c097c8;
      }
    }
    if (plVar1 == local_18) goto LAB_00c097f0;
  }
LAB_00c097c8:
  if (*(long *)(param_1 + 0xb0) != 0) {
    FUN_00ef1b74(plVar1);
  }
  *(long *)(param_1 + 0xb0) = local_18[0];
  if (local_18[0] != 0) {
    FUN_00ef4ba0(local_18,local_18[0],plVar1);
  }
LAB_00c097f0:
  local_b8 = FUN_00f0c9c8(*(undefined8 *)(param_1 + 0x20));
  local_97 = 1;
  local_7f = 1;
  local_90[0] = ".";
  local_98 = 5;
  local_a8[0] = (undefined8 *)local_b8;
  local_80 = 3;
  FUN_00711e40(auStack_78,local_a8,local_90);
  local_4f = 1;
  local_50 = 0xb;
  local_60 = param_1 + 0x60;
  FUN_00711e40(auStack_48,auStack_78);
  local_1f = 1;
  local_30[0] = ".";
  local_20 = 3;
  FUN_00711e40(local_18,auStack_48,local_30);
  FUN_01010fb4((string *)&local_c0,local_18);
  std::string::swap((string *)(param_1 + 0xf0),(string *)&local_c0);
  if ((allocator *)(local_c0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_c0 + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_c0 + -0x18));
    }
  }
  uVar7 = FUN_00f0b6b8(*(undefined8 *)(param_1 + 0x90));
  FUN_00c09174(param_1,uVar7);
  return;
}

