// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00bc184c
// address: 0xbc184c
// body: available
// range: 0xbc184c-0xbc1b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00bc184c(undefined1 *param_1,long param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 *local_128;
  undefined1 *local_120;
  long *local_118;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  if (DAT_013f21c8 < param_3) {
    return false;
  }
  local_108 = CONCAT31(local_108._1_3_,2);
  local_128 = param_1;
  local_110 = param_1;
  cVar3 = FUN_00bbf960(param_2,&local_110,&local_118);
  if (cVar3 != '\0') {
    if ((char)local_118[1] == '\x02') {
      *(undefined1 *)(local_118 + 1) = 3;
      return true;
    }
    return (char)local_118[1] != '\0';
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 8) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_2 + 0xc)) - iVar4) goto LAB_00bc1958;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00bc1580(param_2,uVar2);
  FUN_00bbf960(param_2,&local_110,&local_118);
  iVar4 = *(int *)(param_2 + 8) + 1;
LAB_00bc1958:
  *(int *)(param_2 + 8) = iVar4;
  if (*local_118 == -8) {
    *local_118 = (long)local_110;
  }
  else {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
    *local_118 = (long)local_110;
  }
  *(undefined1 *)(local_118 + 1) = (undefined1)local_108;
  local_110 = *(undefined1 **)(local_128 + 8);
  FUN_009bb0e4(&local_110);
  local_120 = local_110;
  if (local_110 == (undefined1 *)0x0) {
LAB_00bc19e8:
    lVar5 = FUN_00bc171c(param_2,&local_128);
    if (*(char *)(lVar5 + 8) == '\x02') {
      *(undefined1 *)(lVar5 + 8) = 0;
      cVar3 = '\0';
    }
    else {
      local_104 = 0x20;
      local_108 = 0;
      local_110 = auStack_100;
      FUN_00bbdcf8(&local_110,&local_128);
      do {
        uVar7 = (ulong)local_108;
        local_108 = local_108 - 1;
        local_118 = *(long **)(local_110 + uVar7 * 8 + -8);
        lVar5 = FUN_00bc171c(param_2,&local_118);
        if (*(char *)(lVar5 + 8) != '\0') {
          *(undefined1 *)(lVar5 + 8) = 0;
          lVar5 = FUN_00e7d0bc(local_118);
          if (lVar5 == 0) {
            uVar7 = (ulong)local_108;
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_00ecef9c();
            uVar7 = (ulong)local_108;
            if (local_104 - uVar7 < (ulong)(long)iVar4) {
              FUN_00ffe354(&local_110,auStack_100,(long)iVar4 + uVar7,8);
              uVar7 = (ulong)local_108;
            }
            puVar9 = (undefined8 *)(local_110 + uVar7 * 8);
            if (iVar4 != 0) {
              iVar8 = 0;
              do {
                iVar1 = iVar8 + 1;
                uVar6 = FUN_00ecf01c(lVar5,iVar8);
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = uVar6;
                }
                puVar9 = puVar9 + 1;
                iVar8 = iVar1;
              } while (iVar4 != iVar1);
              uVar7 = (ulong)local_108;
            }
          }
          local_108 = (int)uVar7 + iVar4;
        }
      } while (local_108 != 0);
      if (local_110 != auStack_100) {
        free(local_110);
      }
      cVar3 = '\0';
    }
  }
  else {
    do {
      lVar5 = FUN_00f0b6b8();
      cVar3 = FUN_00bc184c(*(undefined8 *)(lVar5 + 0x28),param_2,param_3 + 1);
      if (cVar3 == '\0') goto LAB_00bc19e8;
      local_120 = *(undefined1 **)(local_120 + 8);
      FUN_009bb0e4(&local_120);
    } while (local_120 != (undefined1 *)0x0);
  }
  return cVar3;
}

