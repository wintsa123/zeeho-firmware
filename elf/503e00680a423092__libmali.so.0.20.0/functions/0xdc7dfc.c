// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dc7dfc
// address: 0xdc7dfc
// body: available
// range: 0xdc7dfc-0xdc8047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00dc7dfc(byte *param_1,long param_2,undefined8 *param_3,long param_4,undefined8 param_5)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  lVar7 = *(long *)(param_2 + 0x48);
  cVar1 = *(char *)(param_4 + 0x10);
  if ((cVar1 == 'O') || (cVar1 == '\x1d')) {
    if ((*(char *)(lVar7 + 0x10) != 'O') || (lVar6 = *(long *)(lVar7 + -0x18), lVar6 == 0))
    goto LAB_00dc7eb0;
  }
  else {
    if (*(char *)(lVar7 + 0x10) != 'O') {
      if ((*(char *)(lVar7 + 0x10) == '7') && (cVar1 == '7')) {
        uVar2 = *(ushort *)(lVar7 + 0x12) & *(ushort *)(param_4 + 0x12);
        bVar4 = (byte)uVar2 & 1;
        if ((uVar2 & 1) == 0) {
          bVar4 = (*(ushort *)(param_4 + 0x12) >> 7 & 7) != 7 &
                  ((&DAT_01210c44)[((ulong)(*(ushort *)(lVar7 + 0x12) >> 7) & 7) * 8] ^ 1) ^ 1;
        }
        *param_1 = bVar4;
        param_1[2] = 1;
        param_1[1] = 1;
        return param_1;
      }
      goto LAB_00dc7f68;
    }
    lVar6 = *(long *)(lVar7 + -0x18);
    param_4 = 0;
    if (lVar6 == 0) goto LAB_00dc7f68;
  }
  if ((*(char *)(lVar6 + 0x10) == '\0') && ((*(byte *)(lVar6 + 0x21) >> 5 & 1) != 0)) {
    uVar5 = *(uint *)(lVar6 + 0x24);
    if (uVar5 < 0x7a) {
      if ((0x77 < uVar5) || (uVar5 == 4)) goto LAB_00dc7f38;
    }
    else {
      if (uVar5 == 0x7c) {
LAB_00dc7f38:
        *param_1 = 0;
        param_1[2] = 1;
        param_1[1] = 0;
        return param_1;
      }
      if (uVar5 == 0x7d) {
        if (param_4 == 0) {
          local_30 = *(undefined8 *)
                      (lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          local_28 = 0xffffffffffffffff;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          bVar4 = FUN_00d3bde0(param_5,&local_30,param_3);
          *param_1 = bVar4 != 0;
          param_1[2] = 1;
          param_1[1] = bVar4;
          return param_1;
        }
        goto LAB_00dc7f38;
      }
    }
  }
  if (param_4 != 0) {
LAB_00dc7eb0:
    uVar5 = FUN_00d3c9a8(param_5,lVar7);
    bVar4 = 3;
    if ((uVar5 & 4) != 0) {
      bVar4 = 1;
    }
    *param_1 = (uVar5 & 3) != 0;
    param_1[2] = 1;
    param_1[1] = bVar4;
    return param_1;
  }
LAB_00dc7f68:
  local_30 = *param_3;
  local_28 = param_3[1];
  local_20 = param_3[2];
  local_18 = param_3[3];
  local_10 = param_3[4];
  local_8 = 1;
  bVar3 = FUN_00dbe090(param_5,lVar7,&local_30);
  *param_1 = bVar3 >> 1 & 1;
  bVar4 = 3;
  if ((bVar3 & 4) != 0) {
    bVar4 = 1;
  }
  param_1[2] = 1;
  param_1[1] = bVar4;
  return param_1;
}

