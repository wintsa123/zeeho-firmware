// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_003800c0
// address: 0x3800c0
// body: available
// range: 0x3800c0-0x380277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003800c0(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_4;
  
  if (*param_1 == 0) {
    iVar13 = -1;
  }
  else {
    iVar13 = -1;
    iVar14 = 0;
    uVar11 = 0;
    do {
      lVar10 = *(long *)(*(long *)(param_1 + 2) + uVar11 * 8);
      uVar4 = FUN_0053e920(*(undefined8 *)(lVar10 + 0x50),0xffffffff);
      iVar3 = FUN_0053e6a0(param_2,*(undefined8 *)(lVar10 + 0x50),uVar4 & 0xffffffff);
      if (iVar3 == 0) {
        iVar3 = 0;
        pbVar5 = (byte *)(param_2 + (uVar4 & 0xffffffff));
        lVar9 = lVar10;
        iVar12 = iVar13;
        do {
          while( true ) {
            if (*(int *)(lVar9 + 0x3c) != 8) goto LAB_00380224;
            iVar13 = iVar12;
            if (pbVar5 == (byte *)0x0) goto LAB_00380238;
            uVar1 = *(uint *)(lVar9 + 0x20);
            iVar3 = iVar3 * uVar1;
            if (*pbVar5 == 0x5b) break;
            iVar12 = iVar14;
LAB_00380164:
            pbVar5 = (byte *)0x0;
            lVar9 = *(long *)(lVar9 + 0x18);
            if (lVar9 == 0) goto LAB_00380224;
          }
          uVar8 = (uint)pbVar5[1];
          if ((uVar8 - 0x30 & 0xff) < 10) {
            iVar13 = 0;
            uVar7 = 0;
            pbVar6 = pbVar5 + 1;
            do {
              iVar2 = uVar8 + uVar7 * 10;
              uVar8 = (uint)pbVar6[1];
              iVar13 = iVar13 + 1;
              uVar7 = iVar2 - 0x30;
              if (uVar8 == 0x5d) {
                pbVar6 = pbVar6 + 2;
                if (((pbVar6 != pbVar5 + 2) && ((iVar13 == 1 || (uVar7 != 0)))) &&
                   ((uVar7 == 0 || (pbVar5[1] != 0x30)))) {
                  if (uVar1 <= uVar7) goto LAB_00380164;
                  goto LAB_00380218;
                }
                break;
              }
              pbVar6 = pbVar6 + 1;
            } while ((uVar8 - 0x30 & 0xff) < 10);
          }
          uVar7 = 0;
          pbVar6 = (byte *)0x0;
          if (uVar1 == 0) goto LAB_00380164;
LAB_00380218:
          lVar9 = *(long *)(lVar9 + 0x18);
          iVar3 = iVar3 + uVar7;
          pbVar5 = pbVar6;
        } while (lVar9 != 0);
LAB_00380224:
        iVar13 = iVar12;
        if ((pbVar5 != (byte *)0x0) && (iVar13 = iVar3 + iVar14, *pbVar5 != 0)) {
          iVar13 = iVar12;
        }
LAB_00380238:
        if (-1 < iVar13) {
          return iVar13;
        }
      }
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar1;
      FUN_00385540(lVar10,&local_4);
      iVar14 = iVar14 + local_4;
    } while (uVar1 < *param_1);
  }
  return iVar13;
}

