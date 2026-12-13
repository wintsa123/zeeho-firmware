// 功能：功能未能确认；可见将 0xa0 写入 *DAT_00067718 的操作。
// rea decompile_all
// name: FUN_0006746c
// address: 0x6746c
// body: available
// range: 0x6746c-0x676f7 inclusive
// range: 0x67748-0x67799 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006746c(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ulonglong uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char local_23;
  char local_22 [2];
  uint local_20;
  int local_1c [2];
  
  local_1c[0] = 0;
  local_20 = 0;
  local_22[1] = 0;
  bVar1 = *(byte *)(DAT_000676f8 + 0xdd);
  uVar7 = bVar1 & 3;
  if (uVar7 == 1) goto LAB_00067490;
  if ((bVar1 & 3) != 0) {
    if (uVar7 != 2) goto LAB_00067490;
    *DAT_00067718 = 0xa0;
    *DAT_0006771c = 0xf3;
    local_20 = FUN_0005e304();
    local_1c[0] = FUN_0005e310();
    if (*DAT_00067730 == '\x01') {
      if ((local_1c[0] - 0x4fff6U < 10) || (iVar6 = FUN_0005d88c(), iVar6 == 1)) {
        *(undefined4 *)(DAT_000676fc + 4) = 0xffffffff;
      }
      else {
        if (*(uint *)(DAT_0006773c + 0x40) < 100) {
          uVar7 = (uint)*DAT_0006771c;
        }
        else {
          uVar7 = *(uint *)(DAT_0006773c + 0x58);
        }
        uVar7 = (uint)(local_1c[0] * 10) / uVar7;
        *(uint *)(DAT_000676fc + 4) = uVar7;
        *(short *)(DAT_00067738 + 5) = (short)uVar7;
        if (uVar7 != 0xffffffff) goto LAB_000676b6;
      }
LAB_000676ec:
      FUN_0004718c(0x42,0x3ff);
    }
    else {
      iVar6 = FUN_0005d88c();
      if ((iVar6 != 0) || (uVar7 = FUN_0005e304(), 1000 < uVar7)) {
        *(undefined4 *)(DAT_000676fc + 4) = 0xffffffff;
        goto LAB_000676ec;
      }
      uVar4 = (ulonglong)DAT_000677a4 *
              (ulonglong)
              ((uint)*DAT_000677a0 * (uint)((ulonglong)DAT_0006779c * (ulonglong)local_20 >> 0x23))
              >> 0x25;
      *(uint *)(DAT_000677a8 + 4) = (uint)uVar4;
      *(short *)(DAT_000677ac + 5) = (short)uVar4;
LAB_000676b6:
      FUN_0004718c(0x42);
    }
    if ((9 < local_1c[0] - 0x4fff6U) && (iVar6 = FUN_0005d88c(), iVar6 == 0)) {
      *(char *)(DAT_00067738 + 2) = (char)local_1c[0];
    }
    goto LAB_00067490;
  }
  local_23 = (char)uVar7;
  cVar2 = *(char *)(DAT_000676f8 + 0xdc);
  uVar7 = (bVar1 & 0x3f) >> 2;
  local_22[0] = local_23;
  FUN_000581a0(0x7f,&local_23);
  FUN_000581a0(0x81,local_22);
  if ((((*DAT_00067704 != cVar2) || (*DAT_00067708 != uVar7)) || (local_22[0] != *DAT_00067710)) ||
     (local_23 != *DAT_0006770c)) {
    *DAT_00067704 = cVar2;
    *DAT_00067708 = (byte)uVar7;
    *DAT_0006770c = local_23;
    *DAT_00067710 = local_22[0];
    pcVar5 = DAT_00067714;
    iVar6 = 0;
    pcVar8 = DAT_00067714;
    do {
      if (((*pcVar8 == cVar2) && ((byte)pcVar8[1] == uVar7)) &&
         ((pcVar8[2] == local_23 && (pcVar8[3] == local_22[0])))) {
        bVar1 = DAT_00067714[iVar6 * 8 + 4];
        *DAT_00067718 = bVar1;
        uVar3 = *(ushort *)(pcVar5 + iVar6 * 8 + 6);
        *DAT_0006771c = uVar3;
        FUN_00040c88(3,PTR_s_DATA_HANDLE_00067728,PTR_s____Application_src_App_DASH_DASH_00067724,
                     0x25b6,PTR_s_Battery_matched_vehicleCode__d__v_00067720,cVar2,uVar7,local_23,
                     local_22[0],bVar1,uVar3);
        goto LAB_0006758e;
      }
      iVar6 = iVar6 + 1;
      pcVar8 = pcVar8 + 8;
    } while (iVar6 != 0x80);
    FUN_00040c88(2,PTR_s_DATA_HANDLE_00067728,PTR_s____Application_src_App_DASH_DASH_00067724,0x25bf
                 ,PTR_s_Battery_NOT_matched__vehicleCode_0006772c,cVar2,uVar7,local_23,local_22[0]);
    *DAT_00067718 = 0x30;
    *DAT_0006771c = 0x14d;
  }
LAB_0006758e:
  FUN_000581a0(0x7d,local_1c);
  FUN_000584d0(0x7c,&local_20,local_22 + 1);
  if (*DAT_00067730 == '\x01') {
    if ((local_1c[0] - 0x4fff6U < 10) || ((*DAT_00067734 & 1) != 0)) {
      *(undefined4 *)(DAT_000676fc + 4) = 0xffffffff;
      goto LAB_000675c6;
    }
    if (*(uint *)(DAT_0006773c + 0x40) < 100) {
      uVar7 = (uint)*DAT_0006771c;
    }
    else {
      uVar7 = *(uint *)(DAT_0006773c + 0x58);
    }
    uVar7 = (uint)(local_1c[0] * 10) / uVar7;
    *(uint *)(DAT_000676fc + 4) = uVar7;
    *(short *)(DAT_00067738 + 5) = (short)uVar7;
  }
  else {
    if ((local_20 == 0x3ff) || ((*DAT_00067734 & 1) != 0)) {
      *(undefined4 *)(DAT_000676fc + 4) = 0xffffffff;
    }
    else {
      uVar4 = (ulonglong)DAT_00067744 *
              (ulonglong)
              ((uint)*DAT_00067718 * (uint)((ulonglong)DAT_00067740 * (ulonglong)local_20 >> 0x23))
              >> 0x25;
      *(uint *)(DAT_000676fc + 4) = (uint)uVar4;
      *(short *)(DAT_00067738 + 5) = (short)uVar4;
    }
LAB_000675c6:
    if (local_1c[0] - 0x4fff6U < 10) goto LAB_00067490;
  }
  *(char *)(DAT_00067738 + 2) = (char)local_1c[0];
LAB_00067490:
  if (*(int *)(DAT_000676fc + 4) != *DAT_00067700) {
    FUN_00040c88(3,PTR_s_DATA_HANDLE_000677b8,PTR_s____Application_src_App_DASH_DASH_000677b4,0x2791
                 ,PTR_s_remainMiles__d_HiUBattSOE__d_000677b0,*(int *)(DAT_000676fc + 4),local_1c[0]
                );
    *DAT_000677bc = *(undefined4 *)(DAT_000677a8 + 4);
  }
  return;
}

