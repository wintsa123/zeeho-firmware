// 功能：功能未能确认。
// rea decompile_all
// name: std::__copy_streambufs_eof<char,std::char_traits<char>>
// address: 0x104aa90
// body: available
// range: 0x104aa90-0x104ac1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long std::__copy_streambufs_eof<char, std::char_traits<char> >(std::streambuf*, std::streambuf*,
   bool&) */

long std::__copy_streambufs_eof<char,std::char_traits<char>>
               (streambuf *param_1,streambuf *param_2,bool *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  
  pbVar6 = *(byte **)(param_1 + 0x18);
  pbVar5 = *(byte **)(param_1 + 0x10);
  *param_3 = true;
  if (pbVar5 < pbVar6) {
    uVar2 = (uint)*pbVar5;
  }
  else {
    uVar2 = (**(code **)(*(long *)param_1 + 0x48))();
    if (uVar2 == 0xffffffff) {
      return 0;
    }
    pbVar5 = *(byte **)(param_1 + 0x10);
    pbVar6 = *(byte **)(param_1 + 0x18);
  }
  uVar1 = (undefined1)uVar2;
  lVar7 = (long)pbVar6 - (long)pbVar5;
  lVar8 = 0;
  if (lVar7 < 2) goto LAB_0104ab34;
LAB_0104aadc:
  lVar4 = (**(code **)(*(long *)param_2 + 0x60))(param_2,pbVar5,lVar7);
  lVar8 = lVar8 + lVar4;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar4;
  if (lVar4 < lVar7) {
LAB_0104abc0:
    *param_3 = false;
    return lVar8;
  }
  do {
    uVar2 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    if (uVar2 == 0xffffffff) {
      return lVar8;
    }
    pbVar6 = *(byte **)(param_1 + 0x18);
    pbVar5 = *(byte **)(param_1 + 0x10);
    while( true ) {
      uVar1 = (undefined1)uVar2;
      lVar7 = (long)pbVar6 - (long)pbVar5;
      if (1 < lVar7) goto LAB_0104aadc;
LAB_0104ab34:
      if (*(undefined1 **)(param_2 + 0x28) < *(undefined1 **)(param_2 + 0x30)) {
        **(undefined1 **)(param_2 + 0x28) = uVar1;
        *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + 1;
      }
      else {
        iVar3 = (**(code **)(*(long *)param_2 + 0x68))(param_2,uVar1);
        if (iVar3 == -1) goto LAB_0104abc0;
      }
      lVar8 = lVar8 + 1;
      pbVar6 = *(byte **)(param_1 + 0x18);
      if (*(byte **)(param_1 + 0x10) < pbVar6) {
        pbVar5 = *(byte **)(param_1 + 0x10) + 1;
        *(byte **)(param_1 + 0x10) = pbVar5;
      }
      else {
        iVar3 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
        if (iVar3 == -1) {
          return lVar8;
        }
        pbVar5 = *(byte **)(param_1 + 0x10);
        pbVar6 = *(byte **)(param_1 + 0x18);
      }
      if (pbVar6 <= pbVar5) break;
      uVar2 = (uint)*pbVar5;
      pbVar5 = *(byte **)(param_1 + 0x10);
    }
  } while( true );
}

