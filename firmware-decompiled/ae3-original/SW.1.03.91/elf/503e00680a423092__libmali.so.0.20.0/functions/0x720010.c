// 功能：功能未能确认；函数体调用了 FUN_00b2e448、FUN_00b2e5a4。
// rea decompile_all
// name: FUN_00720010
// address: 0x720010
// body: available
// range: 0x720010-0x720167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00720010(undefined8 *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  
  lVar11 = param_1[2];
  uVar2 = FUN_00b2e448(lVar11);
  uVar6 = FUN_00b2e5a4(lVar11,*param_1,param_3);
  uVar9 = uVar6 >> 0x20 & 0xff;
  cVar1 = *(char *)(param_3 + 8);
  cVar7 = cVar1;
  if (cVar1 == '\x10') {
    cVar7 = *(char *)(**(long **)(param_3 + 0x10) + 8);
  }
  iVar5 = 2;
  if (5 < (byte)(cVar7 - 1U)) {
    iVar5 = 1;
  }
  iVar8 = (int)uVar9;
  uVar3 = (uint)uVar6;
  if (iVar8 == 1) {
LAB_00720090:
    if ((uVar2 < 0x113) && (iVar8 != 0)) {
      if (*(byte *)(lVar11 + uVar9 * 0x113 + (ulong)uVar2 + 0xa20) < 2) {
        if (1 < uVar3) {
LAB_007200c0:
          uVar6 = (ulong)(uVar3 * 2);
        }
LAB_007200c4:
        iVar5 = iVar5 * (int)uVar6;
        goto LAB_007200c8;
      }
LAB_0072012c:
      if (*(long *)(lVar11 + ((long)iVar8 + 0xe) * 8) != 0) {
        if (0x112 < uVar2) goto LAB_007200c0;
        if (*(char *)(lVar11 + uVar9 * 0x113 + (ulong)uVar2 + 0xa20) != '\x02') {
          uVar6 = (ulong)(uVar3 * 2);
          goto LAB_007200c4;
        }
      }
    }
    else {
LAB_007200f0:
      if (iVar8 != 0) goto LAB_0072012c;
    }
  }
  else if (iVar8 != 0) {
    if (*(long *)(lVar11 + ((long)iVar8 + 0xe) * 8) != 0) goto LAB_00720090;
    goto LAB_007200f0;
  }
  if (cVar1 == '\x10') {
    uVar10 = *(undefined8 *)(param_3 + 0x20);
    iVar5 = FUN_00720010(param_1,param_2,**(undefined8 **)(param_3 + 0x10));
    iVar5 = iVar5 * (int)uVar10;
  }
LAB_007200c8:
  iVar4 = FUN_00f04d88(param_3);
  iVar8 = iVar5 * 2;
  if (iVar4 != 0x40) {
    iVar8 = iVar5;
  }
  return iVar8;
}

