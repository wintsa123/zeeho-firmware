// 功能：功能未能确认；根据 local_8 分派处理分支。
// rea decompile_all
// name: FUN_006f3414
// address: 0x6f3414
// body: available
// range: 0x6f3414-0x6f3717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006f3414(long param_1,ushort *param_2,int param_3)

{
  long lVar1;
  ushort *extraout_x1;
  ushort *extraout_x1_00;
  ushort *extraout_x1_01;
  undefined8 uVar2;
  ushort *extraout_x1_02;
  int iVar3;
  long lVar4;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  uint local_8;
  
  lVar1 = ((ulong)param_2 & 0xffffffff) * 8;
  lVar4 = *(long *)(param_1 + 0x28);
  if (-1 < param_3) {
    param_2 = *(ushort **)(*(long *)(param_1 + 8) + ((ulong)param_2 & 0xffffffff) * 8);
  }
switchD_006f34ec_default:
  do {
    local_10 = 0;
    local_c = 6;
    local_8 = 1;
    local_18 = param_2;
    FUN_005d06a8(&local_18);
    param_2 = extraout_x1;
    if (param_3 != 0) {
      iVar3 = 0;
      if (local_8 != 0x10) {
LAB_006f3494:
        iVar3 = iVar3 + 1;
        if (local_8 - 1 < 2) goto LAB_006f35e4;
        do {
          if (0xb < local_8 - 3) {
            param_2 = (ushort *)0x7;
LAB_006f34c0:
            local_8 = 0x10;
            if (iVar3 != param_3) break;
            goto LAB_006f34cc;
          }
          if (0x671 < *local_18 - 0x141) {
            FUN_006d2644(&local_18);
            param_2 = extraout_x1_01;
            goto LAB_006f369c;
          }
          if (local_c == 6) {
            local_10 = local_10 + 1;
            param_2 = (ushort *)(ulong)local_10;
            if (local_18[1] - 1 == (uint)local_10 || (int)(local_18[1] - 1) < (int)(uint)local_10)
            goto LAB_006f36e0;
            if (local_8 - 3 < 6) {
              local_8 = local_8 + 6;
            }
            else if (local_8 == 0xe) {
              local_8 = 0xf;
            }
            else {
              local_8 = local_8 - 5;
            }
          }
          else {
            local_10 = local_10 + 2;
            if ((int)(local_18[1] - 1) <= (int)(uint)local_10) goto LAB_006f36d8;
            local_8 = local_8 + 1;
            param_2 = (ushort *)(ulong)*(uint *)(&DAT_01254894 + (ulong)local_c * 8);
            if (local_8 == *(uint *)(&DAT_01254894 + (ulong)local_c * 8)) goto LAB_006f34c0;
          }
          while( true ) {
            if (iVar3 == param_3) goto LAB_006f34cc;
            iVar3 = iVar3 + 1;
            if (1 < local_8 - 1) break;
LAB_006f35e4:
            local_10 = local_10 + 1;
            if ((byte)local_18[2] == local_10) {
              if ((local_c - 3 < 2) || (local_c < 2)) {
                local_8 = 0x10;
              }
              else {
                local_8 = 3;
              }
              FUN_005d06a8(&local_18,local_8);
              param_2 = extraout_x1_00;
              goto LAB_006f369c;
            }
            if (local_c == 6) {
              local_8 = local_8 + 1;
              param_2 = (ushort *)&DAT_00000006;
            }
            else {
              local_8 = local_8 + 1;
              param_2 = (ushort *)(ulong)*(uint *)(&DAT_01254894 + (ulong)local_c * 8);
              if (local_8 == *(uint *)(&DAT_01254894 + (ulong)local_c * 8)) goto LAB_006f34c0;
            }
          }
        } while( true );
      }
      goto switchD_006f34ec_default;
    }
LAB_006f34cc:
    switch(local_8) {
    case 3:
      return *(uint *)(lVar4 + lVar1) & 7;
    case 4:
      return *(uint *)(lVar4 + lVar1) >> 3 & 7;
    case 5:
      return *(uint *)(lVar4 + lVar1) >> 6 & 7;
    case 6:
      return *(uint *)(lVar4 + lVar1) >> 9 & 7;
    }
  } while( true );
LAB_006f36d8:
  if (local_c < 5) {
    local_8 = 0x10;
    uVar2 = 0x10;
  }
  else {
LAB_006f36e0:
    local_8 = 0xf;
    uVar2 = 0xf;
  }
  FUN_005d06a8(&local_18,uVar2);
  param_2 = extraout_x1_02;
LAB_006f369c:
  if (iVar3 == param_3) goto LAB_006f34cc;
  goto LAB_006f3494;
}

