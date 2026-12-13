// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1001b1d8
// address: 0x1001b1d8
// body: available
// range: 0x1001b1d8-0x1001b3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b1d8(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  puVar5 = DAT_1001b3ac;
  if (param_1 == DAT_1001b3a4) {
    puVar5 = DAT_1001b3a8;
  }
  uVar6 = *param_2;
  puVar8 = DAT_1001b3b8;
  puVar1 = DAT_1001b3b4;
  puVar2 = DAT_1001b3b0;
  if (param_1 != DAT_1001b3a4) {
    puVar8 = DAT_1001b3bc;
    puVar1 = DAT_1001b3c4;
    puVar2 = DAT_1001b3c0;
  }
  if (uVar6 != 0) {
    uVar7 = 0xffffffe0;
    uVar3 = 0;
    do {
      while (uVar4 = 1 << (uVar3 & 0xff) & uVar6, uVar4 != 0) {
        uVar6 = param_2[1];
        if (uVar6 == 0x1001) {
          uVar6 = *param_1 & ~uVar4;
LAB_1001b262:
          *param_1 = uVar6;
          param_1[5] = param_1[5] & ~uVar4;
          param_1[6] = param_1[6] & ~uVar4;
LAB_1001b274:
          if (7 < uVar3) {
LAB_1001b316:
            uVar6 = 0xf << (uVar7 & 0xff);
            goto LAB_1001b31e;
          }
LAB_1001b278:
          uVar6 = 0xf << ((uVar3 & 0x3f) << 2);
LAB_1001b284:
          *puVar1 = *puVar1 & ~uVar6;
        }
        else {
          if (0x1001 < uVar6) {
            if (3 < uVar6 - 0x1100) {
LAB_1001b328:
              if (-1 < (int)(uVar6 << 0x13)) goto LAB_1001b290;
              goto LAB_1001b274;
            }
            param_1[8] = param_1[8] & ~(3 << (uVar3 << 1 & 0xff)) |
                         (uVar6 & 3) << (uVar3 << 1 & 0xff);
            *param_1 = *param_1 | uVar4;
            param_1[5] = param_1[5] | uVar4;
            param_1[6] = param_1[6] & ~uVar4;
            if (uVar3 < 8) goto LAB_1001b278;
            goto LAB_1001b316;
          }
          if (uVar6 != 2) {
            if (uVar6 != 0x1000) goto LAB_1001b328;
            uVar6 = *param_1 | uVar4;
            goto LAB_1001b262;
          }
          if (uVar3 < 8) {
            uVar6 = 0xf << (uVar3 << 2 & 0xff);
            *puVar1 = param_2[3] << (uVar3 << 2 & 0xff) | *puVar1 & ~uVar6;
            if ((int)(param_2[1] << 0x13) < 0) goto LAB_1001b284;
            goto LAB_1001b290;
          }
          uVar6 = 0xf << (uVar7 & 0xff);
          *puVar2 = param_2[3] << (uVar7 & 0xff) | *puVar2 & ~uVar6;
          if (-1 < (int)(param_2[1] << 0x13)) goto LAB_1001b290;
LAB_1001b31e:
          *puVar2 = *puVar2 & ~uVar6;
        }
LAB_1001b290:
        uVar6 = param_2[2];
        if (uVar6 == 0) {
          *puVar8 = *puVar8 & ~uVar4;
          uVar6 = *param_2;
          break;
        }
        if (uVar6 == 1) {
          *puVar8 = *puVar8 | uVar4;
          *puVar5 = uVar4 | *puVar5;
          uVar6 = *param_2;
          break;
        }
        if (uVar6 == 2) {
          *puVar8 = *puVar8 | uVar4;
          *puVar5 = *puVar5 & ~uVar4;
        }
        uVar6 = *param_2;
        uVar3 = uVar3 + 1;
        uVar7 = uVar7 + 4;
        if (uVar6 >> (uVar3 & 0xff) == 0) {
          return;
        }
      }
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + 4;
    } while (uVar6 >> (uVar3 & 0xff) != 0);
  }
  return;
}

