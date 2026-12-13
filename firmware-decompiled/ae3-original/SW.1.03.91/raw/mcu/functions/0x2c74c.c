// 功能：功能未能确认；可见将 1 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0002c74c
// address: 0x2c74c
// body: available
// range: 0x2c74c-0x2c901 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002c74c(int param_1,short *param_2,int *param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort local_1a;
  
  local_1a = 0;
  if (*(char *)(param_1 + 6) == '\0') {
    if ((uint)*(byte *)*param_3 != **(uint **)(param_1 + 0x1c)) {
      return;
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if ((char)param_2[8] == '\x03') {
    if ((*(byte *)(*param_3 + iVar3) & 0xf) == (param_2[1] & 0xfU)) {
      uVar5 = (uint)(ushort)param_2[10] - (uint)(ushort)param_2[0xb] & 0xffff;
      uVar4 = 7U - iVar3 & 0xffff;
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      iVar3 = FUN_0002c508(param_1,param_2,*param_3 + iVar3 + 1,uVar4,&local_1a);
      if (iVar3 == 1) {
        FUN_000279c8(*(undefined2 *)(param_1 + 4),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar3 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          bVar1 = 7 < uVar5;
        }
        else if (uVar5 < 7) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((*param_2 == 1) && (bVar1)) {
          uVar5 = (uint)local_1a;
          uVar4 = uVar4 - uVar5 & 0xffff;
          if (*(char *)(param_1 + 6) == '\x01') {
            iVar3 = FUN_0002c580(param_2,*param_3 + uVar5 + 1,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          else {
            iVar3 = FUN_0002c580(param_2,*param_3 + uVar5 + 2,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          param_2[1] = param_2[1] + 1;
          *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
          *(undefined1 *)(param_2 + 8) = 5;
          *(undefined1 *)(param_2 + 0x12) = 1;
          FUN_0002c640(param_1,param_2,2);
        }
        else {
          FUN_000279c8(*(undefined2 *)(param_1 + 4),1);
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
        }
      }
      else if (iVar3 == 0) {
        if (param_2[10] == param_2[0xb]) {
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
          FUN_000279c8(*(undefined2 *)(param_1 + 4));
        }
        else {
          param_2[1] = param_2[1] + 1;
          sVar2 = *param_2;
          if (((sVar2 == 0) || (*param_2 = sVar2 + -1, sVar2 == 1)) && ((char)param_2[5] != '\0')) {
            FUN_0002c640(param_1,param_2,0);
          }
          else {
            *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
          }
        }
      }
    }
    else {
      FUN_000279c8(*(undefined2 *)(param_1 + 4),5);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}

