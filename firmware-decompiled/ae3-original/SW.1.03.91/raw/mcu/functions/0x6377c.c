// 功能：功能未能确认；可见将 0xff 写入 *DAT_00063a5c 的操作。
// rea decompile_all
// name: FUN_0006377c
// address: 0x6377c
// body: available
// range: 0x6377c-0x63a3b inclusive
// range: 0x63a90-0x63b0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006377c(void)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  short local_16;
  char local_13 [7];
  
  local_13[2] = '\0';
  local_13[1] = 0;
  local_13[0] = '\0';
  local_16 = 0;
  bVar1 = *DAT_00063a3c;
  cVar2 = *(char *)(DAT_00063a40 + 0x468);
  FUN_0002e098(8,local_13,local_13 + 1);
  if ((*DAT_00063a44 & 1) != 0) {
    FUN_0002e1a0(0,0,1);
    FUN_0002e1a0(1,0xf);
    FUN_0002e1a0(2,0xff,1);
    FUN_0002e1a0(4,0xff,1);
    FUN_0002e1a0(5,0xff,1);
    return;
  }
  FUN_000581a0(0x7f,local_13 + 2);
  uVar4 = FUN_000584d0(0x87,&local_16,local_13 + 1);
  if (*DAT_00063a48 == cVar2) {
LAB_0006387c:
    if (*DAT_00063a6c != local_13[0]) {
      if (*DAT_00063a48 == '\0') {
        return;
      }
      uVar4 = FUN_00040c88(1,PTR_s_NO_TAG_00063a58,PTR_s____Application_src_App_DASH_DASH_00063a54,
                           0x629,DAT_00063a80,*DAT_00063a6c,local_13[0]);
      *DAT_00063a6c = local_13[0];
      if ((local_13[2] == '\x01') && (local_13[0] == -0x56)) {
        uVar4 = FUN_0002e23c(bVar1 >> 4,1);
      }
    }
  }
  else {
    if (cVar2 != '\0') {
      FUN_0005b304(0x24,1);
      iVar5 = FUN_0002dbf8();
      if (iVar5 == 0) {
        FUN_0002dbec(1);
      }
      if ((local_13[0] == -0x56) && (local_13[2] == '\x01')) {
        FUN_0002e1a0(8,0,1);
        local_13[0] = '\0';
      }
      FUN_0002e23c(bVar1 >> 4,0);
      *DAT_00063a5c = 0xff;
      FUN_0002d684(DAT_00063a60);
      *DAT_00063a48 = cVar2;
      *DAT_00063a64 = 0;
      *DAT_00063a4c = 0;
      *DAT_00063a68 = 0;
      *DAT_00063a6c = '\0';
      *DAT_00063a70 = '\0';
      *DAT_00063a74 = 0;
      *DAT_00063a78 = '\0';
      uVar4 = FUN_00040c88(1,PTR_s_NO_TAG_00063a58,PTR_s____Application_src_App_DASH_DASH_00063a54,
                           0x619,DAT_00063a7c,cVar2,0);
      goto LAB_0006387c;
    }
    if (*DAT_00063a48 != '\0') {
      iVar5 = FUN_0002dbf8();
      if (iVar5 != 0) {
        FUN_0002dbec(0);
      }
      FUN_0005b304(0x24,0);
      *DAT_00063a48 = '\0';
      uVar4 = FUN_00040c88(1,PTR_s_NO_TAG_00063a58,PTR_s____Application_src_App_DASH_DASH_00063a54,
                           0x626,PTR_s_LABMS_ForwardPacket_MMI1_5_labms_00063a50,0,*DAT_00063a4c);
      goto LAB_0006387c;
    }
    if (*DAT_00063b24 != local_13[0]) {
      return;
    }
  }
  if (*DAT_00063a48 == '\0') {
    return;
  }
  uVar7 = *DAT_00063a64 + 1;
  *DAT_00063a64 = uVar7;
  lVar3 = (ulonglong)DAT_00063a84 * (ulonglong)(uint)uVar7;
  uVar6 = (undefined4)lVar3;
  if (((uint)uVar7 + (uint)((ulonglong)lVar3 >> 0x23) * -10 & 0xffff) != 0) {
    return;
  }
  if ((ushort)(local_16 + 0xd8f4U) < 9) {
    *DAT_00063a4c = *DAT_00063a4c + 1;
    *DAT_00063a68 = 0;
  }
  else {
    *DAT_00063a68 = *DAT_00063a68 + 1;
    *DAT_00063a4c = 0;
  }
  if ((*DAT_00063a78 == '\0') && (local_13[2] == '\x01')) {
    if ((local_13[0] == -0x56) || (99 < *DAT_00063a74)) {
      if (local_13[0] == -0x56) {
        *DAT_00063a74 = 0;
        *DAT_00063a78 = '\x01';
        goto LAB_00063910;
      }
    }
    else {
      *DAT_00063a74 = *DAT_00063a74 + 1;
    }
    if ((99 < *DAT_00063b10) && (0x59 < *DAT_00063b14)) {
      if (*DAT_00063b18 != '\0') {
        return;
      }
      *DAT_00063b18 = '\x01';
      iVar5 = FUN_0002dbf8(uVar4,uVar6);
      if (iVar5 != 0) {
        FUN_0002dbec(0);
      }
      FUN_0005b304(0x24,0);
      iVar5 = FUN_0007c0dc();
      if (iVar5 == 2) {
        return;
      }
      FUN_0002d61c(DAT_00063b1c,60000);
      *DAT_00063b20 = 0;
      FUN_00040c88(1,PTR_s_NO_TAG_00063b34,PTR_s____Application_src_App_DASH_DASH_00063b30,0x64e,
                   PTR_s_LABMS_ForwardPacket_timer__d_no_r_00063b2c,*DAT_00063b28,*DAT_00063b24);
      return;
    }
  }
LAB_00063910:
  if ((5999 < *DAT_00063a4c) && (*DAT_00063a70 == '\0')) {
    *DAT_00063a70 = '\x01';
    iVar5 = FUN_0002dbf8(uVar4,uVar6);
    if (iVar5 != 0) {
      FUN_0002dbec(0);
    }
    FUN_0005b304(0x24,0);
    iVar5 = FUN_0007c0dc();
    if (iVar5 == 2) {
      FUN_00040c88(1,PTR_s_NO_TAG_00063a58,PTR_s____Application_src_App_DASH_DASH_00063a54,0x672,
                   DAT_00063a8c,*DAT_00063a48,*DAT_00063a4c);
    }
    else {
      FUN_00040c88(1,PTR_s_NO_TAG_00063a58,PTR_s____Application_src_App_DASH_DASH_00063a54,0x66e,
                   DAT_00063a88,*DAT_00063a4c);
      FUN_0007c214(0);
    }
  }
  return;
}

