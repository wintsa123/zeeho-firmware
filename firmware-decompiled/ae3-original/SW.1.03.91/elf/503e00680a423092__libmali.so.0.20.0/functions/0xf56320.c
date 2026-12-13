// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_00f56320
// address: 0xf56320
// body: available
// range: 0xf56320-0xf56723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf56644 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f56320(long param_1,int param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  puVar3 = *(undefined1 **)(param_3 + 0x18);
  if (puVar3 < *(undefined1 **)(param_3 + 0x10)) {
    *(undefined1 **)(param_3 + 0x18) = puVar3 + 1;
    *puVar3 = 0x22;
  }
  else {
    FUN_0101f140(param_3,0x22);
  }
  if (param_2 == 0) {
    pbVar6 = *(byte **)(param_3 + 0x18);
  }
  else {
    pbVar6 = *(byte **)(param_3 + 0x18);
    lVar9 = 0;
    do {
      bVar1 = *(byte *)(lVar9 + param_1);
      uVar7 = (uint)bVar1;
      uVar8 = (uint)bVar1;
      if ((bVar1 == 0x5c) || (bVar1 == 0x22)) {
        if (pbVar6 < *(byte **)(param_3 + 0x10)) {
          *(byte **)(param_3 + 0x18) = pbVar6 + 1;
          *pbVar6 = 0x5c;
          lVar5 = param_3;
        }
        else {
          lVar5 = FUN_0101f140(param_3,0x5c);
        }
        pbVar6 = *(byte **)(lVar5 + 0x18);
        if (pbVar6 < *(byte **)(lVar5 + 0x10)) {
          *(byte **)(lVar5 + 0x18) = pbVar6 + 1;
          *pbVar6 = bVar1;
          pbVar6 = *(byte **)(param_3 + 0x18);
        }
        else {
          FUN_0101f140(lVar5,uVar7);
          pbVar6 = *(byte **)(param_3 + 0x18);
        }
        goto joined_r0x00f56490;
      }
      if ((byte)(bVar1 - 0x20) < 0x5f) {
        if (pbVar6 < *(byte **)(param_3 + 0x10)) {
          *(byte **)(param_3 + 0x18) = pbVar6 + 1;
          *pbVar6 = bVar1;
          pbVar6 = *(byte **)(param_3 + 0x18);
          goto joined_r0x00f56490;
        }
LAB_00f56604:
        FUN_0101f140(param_3,uVar7);
        pbVar6 = *(byte **)(param_3 + 0x18);
      }
      else {
        switch(uVar8) {
        case 8:
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pbVar6) < 2) {
            FUN_0101f278(param_3,&DAT_013070b8,2);
            pbVar6 = *(byte **)(param_3 + 0x18);
          }
          else {
            pbVar6[0] = 0x5c;
            pbVar6[1] = 0x62;
            pbVar6 = (byte *)(*(long *)(param_3 + 0x18) + 2);
            *(byte **)(param_3 + 0x18) = pbVar6;
          }
          break;
        case 9:
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pbVar6) < 2) {
            FUN_0101f278(param_3,&DAT_013070d8,2);
            pbVar6 = *(byte **)(param_3 + 0x18);
          }
          else {
            pbVar6[0] = 0x5c;
            pbVar6[1] = 0x74;
            pbVar6 = (byte *)(*(long *)(param_3 + 0x18) + 2);
            *(byte **)(param_3 + 0x18) = pbVar6;
          }
          break;
        case 10:
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pbVar6) < 2) {
            FUN_0101f278(param_3,&DAT_013070c8,2);
            pbVar6 = *(byte **)(param_3 + 0x18);
          }
          else {
            pbVar6[0] = 0x5c;
            pbVar6[1] = 0x6e;
            pbVar6 = (byte *)(*(long *)(param_3 + 0x18) + 2);
            *(byte **)(param_3 + 0x18) = pbVar6;
          }
          break;
        default:
          if (pbVar6 < *(byte **)(param_3 + 0x10)) {
            *(byte **)(param_3 + 0x18) = pbVar6 + 1;
            *pbVar6 = 0x5c;
            pcVar4 = *(char **)(param_3 + 0x18);
            if (*(char **)(param_3 + 0x10) <= pcVar4) goto LAB_00f56688;
LAB_00f563c0:
            *(char **)(param_3 + 0x18) = pcVar4 + 1;
            *pcVar4 = (char)((int)uVar8 >> 6) + '0';
            pcVar4 = *(char **)(param_3 + 0x18);
            if (*(char **)(param_3 + 0x10) <= pcVar4) goto LAB_00f566a8;
LAB_00f563e4:
            *(char **)(param_3 + 0x18) = pcVar4 + 1;
            *pcVar4 = (bVar1 >> 3 & 7) + 0x30;
          }
          else {
            FUN_0101f140(param_3,0x5c);
            pcVar4 = *(char **)(param_3 + 0x18);
            if (pcVar4 < *(char **)(param_3 + 0x10)) goto LAB_00f563c0;
LAB_00f56688:
            FUN_0101f140(param_3);
            pcVar4 = *(char **)(param_3 + 0x18);
            if (pcVar4 < *(char **)(param_3 + 0x10)) goto LAB_00f563e4;
LAB_00f566a8:
            FUN_0101f140(param_3);
          }
          puVar3 = *(undefined1 **)(param_3 + 0x18);
          uVar7 = (uVar8 & 7) + 0x30;
          if (*(undefined1 **)(param_3 + 0x10) <= puVar3) goto LAB_00f56604;
          *(undefined1 **)(param_3 + 0x18) = puVar3 + 1;
          *puVar3 = (char)uVar7;
          pbVar6 = *(byte **)(param_3 + 0x18);
          break;
        case 0xc:
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pbVar6) < 2) {
            FUN_0101f278(param_3,&DAT_013070c0,2);
            pbVar6 = *(byte **)(param_3 + 0x18);
          }
          else {
            pbVar6[0] = 0x5c;
            pbVar6[1] = 0x66;
            pbVar6 = (byte *)(*(long *)(param_3 + 0x18) + 2);
            *(byte **)(param_3 + 0x18) = pbVar6;
          }
          break;
        case 0xd:
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pbVar6) < 2) {
            FUN_0101f278(param_3,&DAT_013070d0,2);
            pbVar6 = *(byte **)(param_3 + 0x18);
          }
          else {
            pbVar6[0] = 0x5c;
            pbVar6[1] = 0x72;
            pbVar6 = (byte *)(*(long *)(param_3 + 0x18) + 2);
            *(byte **)(param_3 + 0x18) = pbVar6;
          }
        }
      }
joined_r0x00f56490:
      iVar2 = (int)lVar9;
      lVar9 = lVar9 + 1;
    } while (param_2 != iVar2 + 1);
  }
  if (pbVar6 < *(byte **)(param_3 + 0x10)) {
    *(byte **)(param_3 + 0x18) = pbVar6 + 1;
    *pbVar6 = 0x22;
    return;
  }
  FUN_0101f140(param_3,0x22);
  return;
}

