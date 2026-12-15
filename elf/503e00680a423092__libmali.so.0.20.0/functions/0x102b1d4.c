// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0102b1d4
// address: 0x102b1d4
// body: available
// range: 0x102b1d4-0x102b373 inclusive
// range: 0x102b4c0-0x102b50f inclusive
// range: 0x102b51c-0x102b533 inclusive
// range: 0x102b544-0x102b563 inclusive
// range: 0x102b594-0x102b5e3 inclusive
// range: 0x102b5f4-0x102b5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0102b1d4(undefined8 *param_1,byte *param_2,undefined8 *param_3,undefined4 *param_4,int param_5,
            char param_6)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (undefined4 *)*param_3;
  pbVar4 = (byte *)*param_1;
  puVar7 = puVar6;
  if (pbVar4 < param_2) {
    uVar3 = 0;
    pbVar5 = pbVar4;
    do {
      puVar7 = puVar7 + 1;
      bVar1 = *pbVar5;
      bVar2 = (&DAT_013106b0)[(int)(uint)bVar1];
      if ((long)(ulong)bVar2 < (long)param_2 - (long)pbVar5) {
        if (param_4 <= puVar6) {
          *param_1 = pbVar5;
          *param_3 = puVar6;
          return 2;
        }
        if (bVar2 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0102b370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*(code *)(&UNK_0102b374 + (long)(char)(&DAT_0131065c)[(uint)bVar2] * 4))(uVar3);
          return uVar3;
        }
        if (param_5 == 0) {
          *param_1 = pbVar5;
          *param_3 = puVar6;
          return 3;
        }
      }
      else if (param_5 == 0 || param_6 != '\0') {
        *param_1 = pbVar5;
        *param_3 = puVar6;
        return 1;
      }
      pbVar4 = pbVar5;
      if (((pbVar5 != param_2) && (pbVar4 = pbVar5 + 1, 0x1d < (bVar1 + 0x3e & 0xff))) &&
         (param_2 != pbVar4)) {
        bVar2 = pbVar5[1];
        if (bVar1 == 0xe0) {
          if ((byte)(bVar2 + 0x60) < 0x20) {
            pbVar4 = pbVar5 + 2;
          }
        }
        else if ((byte)(bVar1 + 0x1f) < 0xc) {
LAB_0102b4e0:
          if ((byte)(bVar2 + 0x80) < 0x40) {
            pbVar4 = pbVar5 + 2;
          }
        }
        else if (bVar1 == 0xed) {
          if ((byte)(bVar2 + 0x80) < 0x20) {
            pbVar4 = pbVar5 + 2;
          }
        }
        else {
          if ((byte)(bVar1 + 0x12) < 2) goto LAB_0102b4e0;
          if (bVar1 == 0xf0) {
            if ((byte)(bVar2 + 0x70) < 0x30) goto joined_r0x0102b558;
          }
          else if ((byte)(bVar1 + 0xf) < 3) {
            if ((byte)(bVar2 + 0x80) < 0x40) goto joined_r0x0102b558;
          }
          else if ((bVar1 == 0xf4) && ((byte)(bVar2 + 0x80) < 0x10)) {
joined_r0x0102b558:
            if (param_2 == pbVar5 + 2) {
              pbVar4 = param_2;
            }
            else {
              pbVar4 = pbVar5 + 2;
              if ((byte)(pbVar5[2] + 0x80) < 0x40) {
                pbVar4 = pbVar5 + 3;
              }
            }
          }
        }
      }
      *puVar6 = 0xfffd;
      uVar3 = 3;
      puVar6 = puVar6 + 1;
      pbVar5 = pbVar4;
    } while (pbVar4 < param_2);
  }
  else {
    uVar3 = 0;
  }
  *param_1 = pbVar4;
  *param_3 = puVar7;
  return uVar3;
}

