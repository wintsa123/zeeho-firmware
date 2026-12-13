// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: thunk_FUN_0008c48c
// address: 0x8c5fc
// body: available
// range: 0x8c5fc-0x8c5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_0008c48c(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  uint uStack_30;
  
  pbVar7 = param_2;
  do {
    pbVar6 = pbVar7;
    pbVar7 = pbVar6 + 1;
    uVar5 = (uint)*pbVar6;
    uVar8 = *(byte *)(DAT_0008c5f8 + uVar5) & 8;
  } while ((*(byte *)(DAT_0008c5f8 + uVar5) & 8) != 0);
  if (uVar5 == 0x2d) {
    uVar5 = (uint)*pbVar7;
    uStack_30 = 1;
    pbVar7 = pbVar6 + 2;
    uVar11 = 0x80000000;
    uVar9 = uVar8;
  }
  else {
    if (uVar5 == 0x2b) {
      uVar5 = (uint)*pbVar7;
      pbVar7 = pbVar6 + 2;
    }
    uVar11 = 0x7fffffff;
    uVar9 = 0xffffffff;
    uStack_30 = uVar8;
  }
  if (param_4 == 0) {
    iVar10 = 0;
    if (uVar5 != 0x30) {
      param_4 = 10;
      goto LAB_0008c4de;
    }
    if ((*pbVar7 & 0xdf) != 0x58) {
      param_4 = 8;
      goto LAB_0008c4de;
    }
  }
  else {
    if (param_4 != 0x10) {
      iVar10 = (int)param_4 >> 0x1f;
      goto LAB_0008c4de;
    }
    if ((uVar5 != 0x30) || ((*pbVar7 & 0xdf) != 0x58)) {
      iVar10 = 0;
      goto LAB_0008c4de;
    }
  }
  param_4 = 0x10;
  uVar5 = (uint)pbVar7[1];
  iVar10 = 0;
  pbVar7 = pbVar7 + 2;
LAB_0008c4de:
  lVar14 = FUN_00018f80(uVar9,uVar11,param_4,iVar10);
  uVar2 = (uint)((ulonglong)lVar14 >> 0x20);
  iVar4 = 0;
  uVar8 = 0;
  uVar3 = 0;
  do {
    uVar12 = uVar5 - 0x30;
    if (9 < uVar12) {
      if (uVar5 - 0x41 < 0x1a) {
        uVar12 = uVar5 - 0x37;
      }
      else {
        if (0x19 < uVar5 - 0x61) break;
        uVar12 = uVar5 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar12) break;
    if (iVar4 != -1) {
      if (uVar3 < uVar2 || uVar2 - uVar3 < (uint)(uVar8 <= (uint)lVar14)) {
        if ((lVar14 == CONCAT44(uVar3,uVar8)) && (extraout_r2 < (int)uVar12)) {
          iVar4 = -1;
        }
        else {
          iVar4 = uVar8 * iVar10;
          uVar1 = (ulonglong)uVar8;
          uVar5 = (uint)(uVar1 * param_4);
          uVar8 = uVar12 + uVar5;
          uVar3 = param_4 * uVar3 + iVar4 + (int)(uVar1 * param_4 >> 0x20) +
                  ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar5);
          iVar4 = 1;
        }
      }
      else {
        iVar4 = -1;
      }
    }
    uVar5 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
  if (iVar4 == -1) {
    *param_1 = 0x22;
    uVar8 = uVar9;
    uVar3 = uVar11;
    if (param_3 == (undefined4 *)0x0) {
      return CONCAT44(uVar11,uVar9);
    }
LAB_0008c594:
    param_2 = pbVar7 + -1;
  }
  else {
    if (uStack_30 != 0) {
      bVar13 = uVar8 != 0;
      uVar8 = -uVar8;
      uVar3 = -uVar3 - (uint)bVar13;
    }
    if (param_3 == (undefined4 *)0x0) goto LAB_0008c578;
    if (iVar4 != 0) {
      goto LAB_0008c594;
    }
  }
  *param_3 = param_2;
LAB_0008c578:
  return CONCAT44(uVar3,uVar8);
}

