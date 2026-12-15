// 功能：功能未能确认；函数体调用了 FUN_00c2440c、FUN_00f0c064。
// rea decompile_all
// name: FUN_00c8bbf4
// address: 0xc8bbf4
// body: available
// range: 0xc8bbf4-0xc8be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c8bbf4(long *param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 local_10;
  
  local_10 = param_2;
  cVar3 = FUN_00c2440c(&local_10,param_1);
  if (cVar3 != '\0') {
    bVar4 = FUN_00f0c064(param_1,3);
    *param_3 = bVar4 ^ 1 | *param_3;
    return cVar3;
  }
  cVar3 = FUN_00f0c064(param_1,3);
  bVar4 = *(byte *)(param_1 + 2);
  uVar8 = (uint)bVar4;
  if (bVar4 == 0x35) {
    cVar5 = FUN_00802a30((long)&local_10 + 1,param_1[-3]);
    if (cVar5 != '\0') goto LAB_00c8bcb8;
    cVar5 = FUN_00802a30((long)&local_10 + 1,param_1[-6]);
joined_r0x00c8bd50:
    if (cVar5 != '\0') goto LAB_00c8bcb8;
    uVar8 = (uint)*(byte *)(param_1 + 2);
LAB_00c8bc50:
    if (uVar8 == 0xd) goto LAB_00c8bcb8;
  }
  else {
    if (bVar4 != 5) goto LAB_00c8bc50;
    if (*(short *)((long)param_1 + 0x12) == 0x1d) {
      cVar5 = FUN_00802bd4((long)&local_10 + 1,
                           param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3]);
      if (cVar5 != '\0') goto LAB_00c8bcb8;
      cVar5 = FUN_00802bd4((long)&local_10 + 1,
                           param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]);
      goto joined_r0x00c8bd50;
    }
  }
  if (uVar8 < 0x11 && *(char *)(*param_1 + 8) == '\x10') {
    iVar2 = (int)*(undefined8 *)(*param_1 + 0x20);
    iVar9 = 0;
    if (iVar2 != 0) {
      do {
        iVar1 = iVar9 + 1;
        lVar6 = FUN_00e98888(param_1,iVar9);
        if (lVar6 == 0) {
          return '\0';
        }
        if ((*(byte *)(lVar6 + 0x10) & 0xfb) != 9) {
          return '\0';
        }
        iVar9 = iVar1;
      } while (iVar2 != iVar1);
    }
  }
  else {
    if (uVar8 < 0x18) {
      return '\0';
    }
    if ((1 < (uVar8 - 0x4c & 0xff)) &&
       (((0x11 < uVar8 - 0x24 || ((*(byte *)(param_1 + 2) & 0xfd) != 0x24)) ||
        ((0x10 < *(byte *)(param_1[-6] + 0x10) && (0x10 < *(byte *)(param_1[-3] + 0x10))))))) {
      if (uVar8 != 0x50) {
        return '\0';
      }
      uVar7 = FUN_00c89228(param_1);
      cVar5 = FUN_00c24534((long)&local_10 + 1,uVar7);
      if (cVar5 == '\0') {
        return '\0';
      }
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_1 = (long *)param_1[-1];
      }
      cVar5 = FUN_00c24534((long)&local_10 + 3,param_1[6]);
      if (cVar5 == '\0') {
        return '\0';
      }
    }
    if (cVar3 != '\0') {
      return '\0';
    }
  }
LAB_00c8bcb8:
  *param_2 = 0;
  return '\x01';
}

