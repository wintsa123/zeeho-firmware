// 功能：功能未能确认；检查条件 param_2 < 8。
// rea decompile_all
// name: FUN_10032320
// address: 0x10032320
// body: available
// range: 0x10032320-0x1003247d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032320(uint param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte local_2c [8];
  
  uVar4 = *DAT_10032480;
  if (uVar4 == DAT_10032484) {
    if (0x1ff < param_2) {
      param_2 = 0x200;
    }
    param_1 = param_1 & 0x3000;
  }
  else {
    if (DAT_10032484 < uVar4) {
      if (uVar4 != DAT_10032488) {
        if (uVar4 != DAT_10032488 + 0x504) goto LAB_1003240c;
        if ((int)(param_1 << 0x12) < 0) {
          param_1 = 0;
        }
        else {
          param_1 = param_1 & 0x3000;
        }
        if (0x3ff < param_2) {
          param_2 = 0x400;
        }
        goto LAB_10032358;
      }
    }
    else if ((uVar4 != DAT_100324a0) && (uVar4 != DAT_100324a0 + 4)) {
LAB_1003240c:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (0xff < param_2) {
      param_2 = 0x100;
    }
    param_1 = (param_1 & 0x3000) - 0x1000 >> 4;
  }
LAB_10032358:
  uVar3 = FUN_1002d9f0(0x20);
  puVar2 = DAT_10032494;
  puVar1 = DAT_10032490;
  if (param_2 < 8) {
    uVar4 = 0;
  }
  else {
    uVar6 = *DAT_1003248c;
    iVar5 = param_3 - param_1;
    uVar4 = 8;
    while( true ) {
      FUN_10033cd8(uVar6,3,0);
      *(uint *)(DAT_10032498 + 0x94) = param_1;
      FUN_10033cd8(*puVar1,2,8,iVar5 + param_1);
      do {
        FUN_1003268c(5);
        FUN_10033cd8(*puVar2,0,1,local_2c);
      } while ((local_2c[0] & 1) != 0);
      FUN_10033cd8(*DAT_1003249c,3,local_2c[0] & 1);
      param_1 = param_1 + 8;
      if (param_2 < uVar4 + 8) break;
      uVar4 = uVar4 + 8;
    }
  }
  if (param_2 <= uVar4) {
    FUN_1002d9fe(uVar3);
    return;
  }
  FUN_10033cd8(*DAT_1003248c,3,0);
  *(uint *)(DAT_10032498 + 0x94) = param_1;
  puVar1 = DAT_10032494;
  FUN_10033cd8(*DAT_10032490,2,param_2 - uVar4,param_3 + uVar4);
  do {
    FUN_1003268c(5);
    FUN_10033cd8(*puVar1,0,1,local_2c);
  } while ((local_2c[0] & 1) != 0);
  FUN_10033cd8(*DAT_1003249c,3,local_2c[0] & 1);
  FUN_1002d9fe(uVar3);
  return;
}

