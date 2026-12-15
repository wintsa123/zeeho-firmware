// 功能：功能未能确认；可见对 builtin_strncpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0083d4a0
// address: 0x83d4a0
// body: available
// range: 0x83d4a0-0x83d893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0083d7bc) */
/* WARNING: Removing unreachable block (ram,0x0083d86c) */

string * FUN_0083d4a0(string *param_1,long param_2,long *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined2 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 *local_a0;
  long local_98;
  undefined **local_90;
  char *local_88;
  long local_80;
  char *local_78;
  undefined4 local_70;
  string *local_68;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  long *local_8;
  
  local_a0 = &DAT_0140e830;
  local_90 = &PTR_FUN_01396850;
  local_68 = (string *)&local_a0;
  local_70 = 1;
  local_78 = (char *)0x0;
  local_80 = 0;
  local_88 = (char *)0x0;
  uVar5 = FUN_0101f278(&local_90,&DAT_01286a70,3);
  lVar6 = FUN_0101f034(uVar5,(int)param_3[0x1b]);
  puVar9 = *(undefined2 **)(lVar6 + 0x18);
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)puVar9) < 3) {
    FUN_0101f278(lVar6,&DAT_01286a78,3);
  }
  else {
    *puVar9 = 0x3a29;
    *(undefined1 *)(puVar9 + 1) = 0x20;
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 3;
  }
  ppuVar8 = (undefined **)*param_3;
  if (ppuVar8 == (undefined **)0x0) {
    if ((ulong)(local_80 - (long)local_78) < 0xd) {
      FUN_0101f278(&local_90,"CROSS RC COPY",0xd);
    }
    else {
      builtin_strncpy(local_78,"CROSS RC COPY",0xd);
      local_78 = local_78 + 0xd;
    }
  }
  else {
    local_58 = 0;
    uVar10 = 0;
    local_54 = 4;
    local_60 = local_50;
    local_30 = ppuVar8;
    while( true ) {
      *(undefined ***)(local_60 + uVar10 * 8) = local_30;
      local_58 = local_58 + 1;
      uVar10 = (ulong)local_58;
      lVar6 = (ulong)(*(ushort *)(ppuVar8 + 7) - 1) * 0x28;
      if ((*(ushort *)(ppuVar8 + 7) == 0) ||
         (ppuVar1 = ppuVar8 + 4, ppuVar8 = *(undefined ***)(*ppuVar1 + lVar6),
         ppuVar8[5][(ulong)*(uint *)(*ppuVar1 + lVar6 + 8) * 0x10] != 'x')) break;
      local_30 = ppuVar8;
      if (local_54 <= local_58) {
        FUN_00ffe354(&local_60,local_50,0,8);
        uVar10 = (ulong)local_58;
      }
    }
    while (local_58 != 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x2a0);
      uVar11 = *(undefined8 *)(local_60 + (ulong)local_58 * 8 + -8);
      FUN_0091d100(&local_98,uVar11,uVar5);
      local_10 = 1;
      local_18 = 0;
      local_30 = &PTR_FUN_01396850;
      local_20 = 0;
      local_28 = 0;
      local_8 = &local_98;
      FUN_0091f7d0(uVar11,&local_30,uVar5);
      FUN_0101eb04(&local_30);
      FUN_0101f278(&local_90,local_98,*(undefined8 *)(local_98 + -0x18));
      if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar7 = (int *)(local_98 + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
        }
      }
      local_58 = local_58 - 1;
      if (local_58 == 0) break;
      if ((ulong)(local_80 - (long)local_78) < 5) {
        FUN_0101f278(&local_90,"\n    ",5);
      }
      else {
        builtin_strncpy(local_78,"\n    ",5);
        local_78 = local_78 + 5;
      }
    }
    if (local_60 != local_50) {
      free(local_60);
    }
  }
  if (local_88 != local_78) {
    FUN_0101f120(&local_90);
  }
  std::string::string(param_1,local_68);
  FUN_0101eb04(&local_90);
  if ((allocator *)(local_a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_a0 + -8);
    do {
      iVar2 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0x18));
    }
  }
  return param_1;
}

