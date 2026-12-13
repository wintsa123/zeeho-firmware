// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_0002f970
// address: 0x2f970
// body: available
// range: 0x2f970-0x2fbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0002f970(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [20];
  
  if (param_1 < 2) {
    cVar5 = *(char *)(DAT_0002fbd8 + param_1 * 0x14 + 0x21);
    if (cVar5 == '\0') {
      iVar3 = FUN_0001a898();
      iVar1 = DAT_0002fbd8;
      iVar7 = param_1 * 0x14 + 0x11;
      iVar6 = DAT_0002fbd8 + iVar7;
      if (param_1 == 0) {
        FUN_000581a0(0x95,iVar6);
        FUN_000581a0(0x96,iVar6 + 1);
        FUN_000581a0(0x97,iVar6 + 2);
        FUN_000581a0(0x98,iVar6 + 3);
        FUN_000581a0(0x99,iVar6 + 4);
        FUN_000581a0(0x9a,iVar6 + 5);
        FUN_000581a0(0x9b,iVar6 + 6);
        FUN_000581a0(0x9c,iVar6 + 7);
      }
      else {
        FUN_000581a0(0x117,iVar6);
        FUN_000581a0(0x118,iVar6 + 1);
        FUN_000581a0(0x119,iVar6 + 2);
        FUN_000581a0(0x11a,iVar6 + 3);
        FUN_000581a0(0x11b,iVar6 + 4);
        FUN_000581a0(0x11c,iVar6 + 5);
        FUN_000581a0(0x11d,iVar6 + 6);
        FUN_000581a0(0x11e,iVar6 + 7);
      }
      iVar2 = DAT_0002fbd8;
      if (*(char *)(DAT_0002fbd8 + param_1 * 0x14 + 0x20) == '\0') {
        pcVar4 = (char *)(iVar6 + -1);
        do {
          pcVar4 = pcVar4 + 1;
          if (*pcVar4 != '\0') {
            *(undefined1 *)(DAT_0002fbd8 + param_1 * 0x14 + 0x20) = 1;
            FUN_00040c88(3,PTR_s_NO_TAG_0002fbe4,PTR_s____Application_src_middleware_mi_0002fbe0,
                         0xf9,PTR_s_Auth__Controller__d_response_rec_0002fbf0,param_1);
            if ((uint)(iVar3 - *(int *)(iVar2 + 0xc)) < 1000) {
              if (*(char *)(DAT_0002fbd8 + param_1 * 0x14 + 0x20) == '\0') {
                return '\0';
              }
              goto LAB_0002faac;
            }
            if (*(char *)(DAT_0002fbd8 + param_1 * 0x14 + 0x20) != '\0') goto LAB_0002faac;
            goto LAB_0002fa84;
          }
        } while (pcVar4 != (char *)(iVar6 + 7));
        if ((uint)(iVar3 - *(int *)(DAT_0002fbd8 + 0xc)) < 1000) {
          cVar5 = '\0';
        }
        else {
LAB_0002fa84:
          *(undefined1 *)(DAT_0002fbd8 + param_1 * 0x14 + 0x21) = 2;
          FUN_00040c88(1,PTR_s_NO_TAG_0002fbe4,PTR_s____Application_src_middleware_mi_0002fbe0,0x103
                       ,PTR_s_Auth__Controller__d_FAILED__time_0002fbdc,param_1);
          cVar5 = '\0';
        }
      }
      else {
LAB_0002faac:
        if (*(char *)(DAT_0002fbd8 + param_1 * 0x14 + 0x21) == '\0') {
          FUN_00041fcc(auStack_38);
          local_40 = (uint)*(byte *)(DAT_0002fbd8 + 2) << 0x10 |
                     (uint)*(byte *)(DAT_0002fbd8 + 1) << 0x18 | (uint)*(byte *)(DAT_0002fbd8 + 4) |
                     (uint)*(byte *)(DAT_0002fbd8 + 3) << 8;
          local_3c = (uint)*(byte *)(DAT_0002fbd8 + 6) << 0x10 |
                     (uint)*(byte *)(DAT_0002fbd8 + 5) << 0x18 | (uint)*(byte *)(DAT_0002fbd8 + 8) |
                     (uint)*(byte *)(DAT_0002fbd8 + 7) << 8;
          FUN_0002f7c4(0x20,&local_40,auStack_38);
          if ((local_40 ==
               ((uint)*(byte *)(iVar6 + 1) << 0x10 | (uint)*(byte *)(iVar1 + iVar7) << 0x18 |
                (uint)*(byte *)(iVar6 + 3) | (uint)*(byte *)(iVar6 + 2) << 8)) &&
             (local_3c ==
              ((uint)*(byte *)(iVar6 + 5) << 0x10 | (uint)*(byte *)(iVar6 + 4) << 0x18 |
               (uint)*(byte *)(iVar6 + 7) | (uint)*(byte *)(iVar6 + 6) << 8))) {
            cVar5 = '\x01';
            *(undefined1 *)(DAT_0002fbd8 + param_1 * 0x14 + 0x21) = 1;
            FUN_00040c88(3,PTR_s_NO_TAG_0002fbe4,PTR_s____Application_src_middleware_mi_0002fbe0,
                         0x10e,PTR_s_Auth__Controller__d_verification_0002fbec,param_1);
          }
          else {
            *(undefined1 *)(DAT_0002fbd8 + param_1 * 0x14 + 0x21) = 2;
            FUN_00040c88(1,PTR_s_NO_TAG_0002fbe4,PTR_s____Application_src_middleware_mi_0002fbe0,
                         0x114,PTR_s_Auth__Controller__d_verification_0002fbe8,param_1);
            cVar5 = '\0';
          }
        }
      }
    }
  }
  else {
    cVar5 = '\0';
  }
  return cVar5;
}

