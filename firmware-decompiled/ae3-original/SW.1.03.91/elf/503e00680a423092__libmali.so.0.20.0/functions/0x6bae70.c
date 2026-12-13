// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_006bae70
// address: 0x6bae70
// body: available
// range: 0x6bae70-0x6bb3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006bb390) */
/* WARNING: Removing unreachable block (ram,0x006baf70) */
/* WARNING: Removing unreachable block (ram,0x006baf7c) */
/* WARNING: Removing unreachable block (ram,0x006baf88) */
/* WARNING: Removing unreachable block (ram,0x006baf94) */
/* WARNING: Removing unreachable block (ram,0x006bafdc) */

void FUN_006bae70(undefined8 param_1,undefined4 *param_2,int param_3,undefined8 param_4)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  ushort *local_30;
  undefined8 local_28;
  long local_20;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  int local_8;
  
  FUN_006b9820();
  lVar5 = *(long *)(param_2 + 4);
  FUN_006d1eec(&local_30,*param_2);
  if ((param_3 < 0) || ((int)(uint)local_30[1] <= param_3)) {
    iVar7 = 0xe;
    goto LAB_006baec8;
  }
  local_c = 6;
  local_18 = local_30;
  local_8 = 1;
  if (local_30[1] == 0) {
LAB_006bafec:
    local_10 = 0;
    local_c = 7;
    local_8 = 0x10;
    if (param_3 == 0) {
LAB_006bb004:
      iVar7 = local_8 + 0xe;
      goto LAB_006baec8;
    }
  }
  else {
    local_10 = 0;
    if ((char)local_30[2] != '\0') {
LAB_006bb0c8:
      if (param_3 != 0) goto LAB_006bb0d0;
LAB_006bb114:
      iVar7 = local_8 + 6;
      if (local_8 - 3U < 6) goto LAB_006baec8;
      goto LAB_006bb004;
    }
    bVar1 = (byte)local_30[2];
    if (local_30[1] == (ushort)bVar1) goto LAB_006bafec;
    local_8 = 3;
    if (*local_30 - 0x141 < 0x672) {
      local_8 = 3;
      local_10 = (ushort)bVar1;
      if ((int)(uint)local_10 < (int)(local_30[1] - 1)) goto LAB_006bb0c8;
      local_8 = 0xf;
      local_10 = local_30[1] - 1;
      if (0x671 < *local_30 - 0x141) {
        FUN_006d1fac(&local_18);
        goto LAB_006bafc0;
      }
      if (param_3 != 0) goto LAB_006bb0d0;
      goto LAB_006bb004;
    }
    local_10 = (ushort)bVar1;
    FUN_006d21d8(&local_18);
LAB_006bafc0:
    if (param_3 == 0) goto LAB_006bb114;
    if (local_8 != 0x10) {
LAB_006bb0d0:
      iVar7 = 0;
LAB_006bb0dc:
      iVar7 = iVar7 + 1;
      if (local_8 - 1U < 2) goto LAB_006bb1c8;
LAB_006bb0ec:
      if (0xb < local_8 - 3U) goto LAB_006bb0f8;
      if (0x671 < *local_18 - 0x141) {
        FUN_006d2644(&local_18);
        goto LAB_006bb318;
      }
      if (local_c == 6) {
        local_10 = local_10 + 1;
        if (local_18[1] - 1 == (uint)local_10 || (int)(local_18[1] - 1) < (int)(uint)local_10)
        goto LAB_006bb34c;
        if (local_8 - 3U < 6) {
          local_8 = local_8 + 6;
        }
        else if (local_8 == 0xe) {
          local_8 = 0xf;
        }
        else {
          local_8 = local_8 + -5;
        }
      }
      else {
        local_10 = local_10 + 2;
        if ((int)(local_18[1] - 1) <= (int)(uint)local_10) {
          if (((local_c - 3 < 2) || (local_c < 2)) || (local_c == 2)) goto LAB_006bb0f8;
LAB_006bb34c:
          uVar2 = local_18[1];
          if ((uVar2 == 0) || ((byte)local_18[2] == uVar2)) goto LAB_006bb0f8;
          local_10 = uVar2 - 1;
          if (*local_18 - 0x141 < 0x672) goto LAB_006bb2d8;
LAB_006bb37c:
          local_8 = 0xf;
          FUN_006d1fac(&local_18,0xf);
LAB_006bb318:
          if (iVar7 == param_3) goto LAB_006bb114;
          if (local_8 == 0x10) {
            iVar7 = 0x1e;
            goto LAB_006baec8;
          }
          goto LAB_006bb0dc;
        }
        local_8 = local_8 + 1;
        if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) goto LAB_006bb108;
      }
      while( true ) {
        if (iVar7 == param_3) goto LAB_006bb114;
        iVar7 = iVar7 + 1;
        if (1 < local_8 - 1U) break;
LAB_006bb1c8:
        local_10 = local_10 + 1;
        if ((byte)local_18[2] == local_10) {
          if (((local_c - 3 < 2) || (local_c < 2)) ||
             ((local_18[1] == 0 || (bVar1 = (byte)local_18[2], (ushort)bVar1 == local_18[1]))))
          goto LAB_006bb0f8;
          local_10 = (ushort)bVar1;
          local_8 = 3;
          if (0x671 < *local_18 - 0x141) {
            FUN_006d21d8(&local_18,3);
            goto LAB_006bb318;
          }
          local_10 = (ushort)bVar1;
          if ((int)(local_18[1] - 1) <= (int)(uint)bVar1) {
            if (local_c == 2) goto LAB_006bb0f8;
            local_10 = local_18[1] - 1;
            if (0x671 < *local_18 - 0x141) goto LAB_006bb37c;
            goto LAB_006bb2d8;
          }
        }
        else if (local_c == 6) {
          local_8 = local_8 + 1;
        }
        else {
          local_8 = local_8 + 1;
          if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) goto LAB_006bb108;
        }
      }
      goto LAB_006bb0ec;
    }
  }
LAB_006bafcc:
  iVar7 = 0x1e;
LAB_006baec8:
  local_28 = *(undefined8 *)(lVar5 + (ulong)(param_3 + 1) * 0x10 + 8);
  FUN_006d33e0(&local_18,*param_2,iVar7);
  FUN_006d812c(&local_20,&local_28,&local_18);
  FUN_0101f278(param_4,local_20,*(undefined8 *)(local_20 + -0x18));
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_20 + -8);
    do {
      iVar7 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  return;
LAB_006bb0f8:
  local_c = 7;
LAB_006bb108:
  local_8 = 0x10;
  if (iVar7 != param_3) goto LAB_006bafcc;
  goto LAB_006bb114;
LAB_006bb2d8:
  local_8 = 0xf;
  if (iVar7 == param_3) goto LAB_006bb114;
  goto LAB_006bb0dc;
}

