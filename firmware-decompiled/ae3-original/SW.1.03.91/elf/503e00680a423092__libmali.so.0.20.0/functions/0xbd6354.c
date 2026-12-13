// 功能：功能未能确认；函数体调用了 FUN_0075cbe8、FUN_00db1a10。
// rea decompile_all
// name: FUN_00bd6354
// address: 0xbd6354
// body: available
// range: 0xbd6354-0xbd652b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00bd6354(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,char param_5,
            long param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  FUN_0075cbe8(&local_48,param_6,0,0,0);
  uVar7 = *(ulong *)(param_6 + 0x28);
  iVar9 = (int)((long *)*param_1)[2];
  lVar8 = *(long *)*param_1;
  if (iVar9 != 0) {
    uVar2 = iVar9 - 1;
    uVar5 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
    lVar3 = uVar5 * 0x10;
    if (uVar7 == *(ulong *)(lVar8 + lVar3)) {
LAB_00bd63d0:
      plVar10 = *(long **)(lVar8 + lVar3 + 8);
      while (((plVar10 != (long *)0x0 && (lVar8 = FUN_00db1a10(plVar10), lVar8 != 0)) &&
             ((*(byte *)(param_3 + 0x10) < 0x18 ||
              (cVar4 = FUN_00eb6c30(*param_2,*(undefined8 *)(param_3 + 0x28),
                                    *(undefined8 *)plVar10[4]), cVar4 != '\0'))))) {
        FUN_00db1a10(plVar10);
        lVar8 = FUN_00e7d0bc();
        local_38 = lVar8 + 0x18;
        local_40 = *(undefined8 *)(lVar8 + 0x28);
        local_60[0] = *(long *)(lVar8 + 0x30);
        if (local_60[0] == 0) {
          if (local_48 != 0) goto LAB_00bd64a0;
        }
        else {
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != 0) {
LAB_00bd64a0:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != 0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        plVar10 = (long *)*plVar10;
      }
    }
    else if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar1 = (int)uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar5 * 0x10;
        if (uVar7 == *(ulong *)(lVar8 + lVar3)) goto LAB_00bd63d0;
      } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8);
    }
  }
  if (param_5 == '\0') {
    uVar6 = 0x26;
  }
  else {
    uVar6 = 0x27;
  }
  local_50 = 1;
  local_4f = 1;
  uVar6 = FUN_003c55a0(&local_48,uVar6,param_3,param_4,local_60);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return uVar6;
}

