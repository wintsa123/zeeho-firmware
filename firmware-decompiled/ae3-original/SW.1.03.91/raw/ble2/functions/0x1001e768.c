// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_1001e768
// address: 0x1001e768
// body: available
// range: 0x1001e768-0x1001e92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1001e768(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int *param_6
            )

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  
  iVar6 = FUN_1001de78(param_3 * 4);
  if (iVar6 == 0) {
    uVar8 = 0xffffffff;
  }
  else {
    puVar7 = (undefined4 *)FUN_1001de78(0x54);
    if (puVar7 == (undefined4 *)0x0) {
      thunk_EXT_FUN_20003010(iVar6);
      uVar8 = 0xffffffff;
    }
    else {
      puVar7[0xc] = iVar6;
      if (param_2 == 0) {
        *(undefined1 *)(puVar7 + 0xd) = 0;
      }
      else {
        pcVar16 = (char *)(param_2 + -1);
        pcVar10 = (char *)((int)puVar7 + 0x33);
        do {
          pcVar16 = pcVar16 + 1;
          cVar1 = *pcVar16;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = cVar1;
          if (cVar1 == '\0') break;
        } while (pcVar16 != (char *)(param_2 + 0xf));
        *(undefined1 *)((int)puVar7 + 0x43) = 0;
      }
      if (5 < param_5) {
        param_5 = 6;
      }
      puVar13 = puVar7 + 1;
      puVar7[0x11] = param_5;
      puVar7[0x12] = 0;
      puVar7[0xb] = param_5;
      FUN_10020ecc(puVar13);
      FUN_10020ecc(puVar7 + 6);
      puVar7[6] = 7 - param_5;
      puVar7[4] = puVar7;
      puVar7[9] = puVar7;
      puVar7[0x13] = 0;
      *(undefined1 *)(puVar7 + 0x14) = 0;
      uVar8 = FUN_1001dccc(param_3 * 4 + -4 + iVar6 & 0xfffffff8,param_1,param_4);
      *puVar7 = uVar8;
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar7;
      }
      FUN_1001dd14();
      piVar3 = DAT_1001e934;
      piVar2 = DAT_1001e930;
      *DAT_1001e930 = *DAT_1001e930 + 1;
      iVar6 = DAT_1001e93c;
      piVar14 = DAT_1001e938;
      if (*piVar3 == 0) {
        *piVar3 = (int)puVar7;
        iVar6 = DAT_1001e93c;
        if (*piVar2 == 1) {
          iVar12 = DAT_1001e93c + 0x8c;
          iVar9 = DAT_1001e93c;
          do {
            iVar17 = iVar9 + 0x14;
            FUN_10020eb4(iVar9);
            uVar5 = DAT_1001e94c;
            uVar8 = DAT_1001e948;
            iVar9 = iVar17;
          } while (iVar12 != iVar17);
          FUN_10020eb4(DAT_1001e948);
          FUN_10020eb4(uVar5);
          FUN_10020eb4(DAT_1001e950);
          FUN_10020eb4(DAT_1001e954);
          FUN_10020eb4(DAT_1001e958);
          *DAT_1001e95c = uVar8;
          piVar14 = DAT_1001e938;
          *DAT_1001e960 = uVar5;
          uVar11 = puVar7[0xb];
        }
        else {
          uVar11 = puVar7[0xb];
          piVar14 = DAT_1001e938;
        }
      }
      else if (*DAT_1001e938 == 0) {
        uVar11 = puVar7[0xb];
        if (*(uint *)(*piVar3 + 0x2c) <= uVar11) {
          *piVar3 = (int)puVar7;
        }
      }
      else {
        uVar11 = puVar7[0xb];
      }
      puVar4 = DAT_1001e940;
      iVar17 = iVar6 + uVar11 * 0x14;
      iVar9 = *(int *)(iVar17 + 4);
      uVar15 = *DAT_1001e940;
      puVar7[3] = *(undefined4 *)(iVar9 + 8);
      *puVar4 = 1 << (uVar11 & 0xff) | uVar15;
      piVar2 = DAT_1001e944;
      iVar12 = *(int *)(iVar9 + 8);
      puVar7[2] = iVar9;
      *(undefined4 **)(iVar12 + 4) = puVar13;
      *piVar2 = *piVar2 + 1;
      iVar12 = *(int *)(iVar6 + uVar11 * 0x14);
      *(undefined4 **)(iVar9 + 8) = puVar13;
      puVar7[5] = iVar17;
      *(int *)(iVar6 + uVar11 * 0x14) = iVar12 + 1;
      FUN_1001dd34();
      if ((*piVar14 == 0) || ((uint)puVar7[0xb] <= *(uint *)(*piVar3 + 0x2c))) {
        return 1;
      }
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      uVar8 = 1;
    }
  }
  return uVar8;
}

