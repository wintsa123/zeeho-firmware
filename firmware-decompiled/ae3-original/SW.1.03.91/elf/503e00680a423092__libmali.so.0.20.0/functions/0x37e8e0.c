// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0037e8e0
// address: 0x37e8e0
// body: available
// range: 0x37e8e0-0x37eb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037e8e0(long param_1,long *param_2,char *param_3,int *param_4,int *param_5,int param_6,
                 char param_7)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  
  if ((((param_7 != '\0') && (pcVar5 = (char *)*param_2, pcVar5 != (char *)0x0)) &&
      (pcVar5 < param_3)) && (*pcVar5 == '[')) {
    uVar7 = (uint)(byte)pcVar5[1];
    if ((uVar7 - 0x30 & 0xff) < 10) {
      iVar4 = 0;
      uVar9 = 0;
      pbVar10 = (byte *)(pcVar5 + 1);
      do {
        iVar1 = uVar7 + uVar9 * 10;
        uVar7 = (uint)pbVar10[1];
        iVar4 = iVar4 + 1;
        uVar9 = iVar1 - 0x30;
        if (uVar7 == 0x5d) {
          if (((pbVar10 + 2 != (byte *)(pcVar5 + 2)) && ((iVar4 == 1 || (uVar9 != 0)))) &&
             ((uVar9 == 0 || (pcVar5[1] != 0x30)))) {
            *param_2 = (long)(pbVar10 + 2);
            bVar3 = true;
            if (uVar9 == 0) goto LAB_0037e904;
            goto LAB_0037e90c;
          }
          break;
        }
        pbVar10 = pbVar10 + 1;
      } while ((uVar7 - 0x30 & 0xff) < 10);
    }
    *param_2 = 0;
  }
LAB_0037e904:
  uVar9 = 0;
  bVar3 = false;
LAB_0037e90c:
  bVar2 = true;
  *param_4 = 1;
  *param_5 = 0;
  uVar7 = 1;
  iVar4 = *(int *)(param_1 + 0x3c);
  while (iVar4 == 8) {
    *param_4 = *param_4 * uVar7;
    *param_5 = uVar9 + uVar7 * *param_5;
    uVar7 = *(uint *)(param_1 + 0x20);
    param_1 = *(long *)(param_1 + 0x18);
    if ((bVar2) && ((uVar7 == 0 || (param_6 == 5)))) {
      uVar7 = 1;
    }
    pcVar5 = (char *)*param_2;
    if (pcVar5 == (char *)0x0) {
LAB_0037e9b4:
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    else if ((pcVar5 < param_3) && (*pcVar5 == '[')) {
      uVar8 = (uint)(byte)pcVar5[1];
      if ((uVar8 - 0x30 & 0xff) < 10) {
        iVar4 = 0;
        uVar6 = 0;
        pbVar10 = (byte *)(pcVar5 + 1);
        do {
          iVar1 = uVar8 + uVar6 * 10;
          uVar8 = (uint)pbVar10[1];
          iVar4 = iVar4 + 1;
          uVar6 = iVar1 - 0x30;
          if (uVar8 == 0x5d) {
            pbVar10 = pbVar10 + 2;
            if (((pbVar10 != (byte *)(pcVar5 + 2)) && ((iVar4 == 1 || (uVar6 != 0)))) &&
               ((uVar6 == 0 || (pcVar5[1] != 0x30)))) {
              uVar9 = uVar6;
              goto LAB_0037ea68;
            }
            break;
          }
          pbVar10 = pbVar10 + 1;
        } while ((uVar8 - 0x30 & 0xff) < 10);
      }
      pbVar10 = (byte *)0x0;
LAB_0037ea68:
      *param_2 = (long)pbVar10;
      iVar4 = *(int *)(param_1 + 0x3c);
      if (uVar7 <= uVar9) {
        bVar3 = true;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x3c);
      if ((iVar4 - 6U & 0xfffffffd) == 0) {
        *param_2 = 0;
        goto LAB_0037e9b4;
      }
      uVar9 = 0;
    }
    bVar2 = false;
  }
  if (iVar4 != 6) {
    if (uVar9 != 0) {
      iVar4 = *param_4;
      goto LAB_0037e9a8;
    }
    uVar7 = 1;
  }
  iVar4 = uVar7 * *param_4;
  *param_4 = iVar4;
  if (!bVar3) {
    *param_5 = uVar9 + uVar7 * *param_5;
    return;
  }
LAB_0037e9a8:
  *param_5 = iVar4;
  return;
}

