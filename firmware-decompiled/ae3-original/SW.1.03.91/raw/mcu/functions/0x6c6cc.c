// 功能：功能未能确认；可见将 3 写入 *DAT_0006cfe0 的操作。
// rea decompile_all
// name: FUN_0006c6cc
// address: 0x6c6cc
// body: available
// range: 0x6c6cc-0x6c98f inclusive
// range: 0x6c9b0-0x6cc8f inclusive
// range: 0x6cccc-0x6cfaf inclusive
// range: 0x6cff4-0x6d111 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006c6cc(void)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ushort local_12 [3];
  
  if ((*DAT_0006c990 & 1) == 0) {
    FUN_000651b8();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xb5,local_12);
    if ((*DAT_0006c99c & 4) == 0) {
      cVar2 = (char)local_12[0] + -1;
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006c9a0 == cVar2) {
      FUN_000651b8();
    }
  }
  if ((DAT_0006c990[1] & 1) != 0) {
    local_12[0] = 0;
    FUN_000581a0(0xb7,local_12);
    if (((*DAT_0006c99c & 4) == 0) && (local_12[0] == 1)) {
      DAT_0006c990[1] = DAT_0006c990[1] & 0xfe;
      FUN_000763a4(*(undefined1 *)(DAT_0006c9a4 + 9),0);
      FUN_00079da0(*(undefined1 *)(DAT_0006c9a8 + 0x142),*(undefined1 *)(DAT_0006c9a8 + 0x143),
                   *(undefined2 *)(DAT_0006c9a8 + 0x144));
      FUN_00046e10(1,DAT_0006c9ac,0x2146);
    }
  }
  if ((DAT_0006c990[1] & 2) == 0) {
    FUN_0006547c();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xca,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (3 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cc94 == bVar4) {
      FUN_0006547c();
    }
  }
  if ((DAT_0006c990[1] & 4) == 0) {
    FUN_000655f0();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xba,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cc98 == bVar4) {
      FUN_000655f0();
    }
  }
  if ((DAT_0006c990[1] & 8) == 0) {
    FUN_00065754();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xbd,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cc9c == bVar4) {
      FUN_00065754();
    }
  }
  if ((DAT_0006c990[1] & 0x10) == 0) {
    FUN_000658cc();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xbe,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cca0 == bVar4) {
      FUN_000658cc();
    }
  }
  if ((DAT_0006c990[1] & 0x20) == 0) {
    FUN_00065a44();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xbb,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cca4 == bVar4) {
      FUN_00065a44();
    }
  }
  if ((DAT_0006c990[1] & 0xc0) == 0) {
    FUN_00064d80();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xbc,local_12);
  }
  if ((DAT_0006c990[2] & 2) == 0) {
    FUN_000653a4();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(200,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cca8 == bVar4) {
      FUN_000653a4();
    }
  }
  if ((DAT_0006c990[2] & 0x10) == 0) {
    FUN_00065b80();
  }
  else {
    iVar3 = FUN_0005d820();
    if (iVar3 == 0) {
      cVar2 = *(char *)(DAT_0006ccac + 0x174);
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006ccb0 == cVar2) {
      FUN_00065b80();
    }
  }
  if ((DAT_0006c990[2] & 0x20) == 0) {
    FUN_00065c7c();
  }
  else {
    iVar3 = FUN_0005d820();
    if (iVar3 == 0) {
      cVar2 = *(char *)(DAT_0006ccac + 0x175);
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006ccb4 == cVar2) {
      FUN_00065c7c();
    }
  }
  if ((DAT_0006c990[2] & 0x40) == 0) {
    FUN_00065d78();
  }
  else {
    iVar3 = FUN_0005d820();
    if (iVar3 == 0) {
      cVar2 = *(char *)(DAT_0006ccac + 0x176);
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006ccb8 == cVar2) {
      FUN_00065d78();
    }
  }
  if ((char)DAT_0006c990[2] < '\0') {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xee,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (4 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006ccbc == bVar4) {
      FUN_00065e74();
    }
  }
  else {
    FUN_00065e74();
  }
  if ((DAT_0006c990[3] & 1) == 0) {
    FUN_00064a4c();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xe4,local_12);
    if (((*DAT_0006cc90 & 4) == 0) && ((char)local_12[0] == '\x01')) {
      FUN_00064a4c();
    }
  }
  if ((DAT_0006c990[3] & 2) == 0) {
    FUN_00065f98();
  }
  else {
    local_12[0] = 0;
    FUN_000581a0(0xf2,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      uVar5 = local_12[0];
    }
    else {
      uVar5 = 0xffff;
    }
    if (*DAT_0006ccc0 == uVar5) {
      FUN_00065f98();
    }
  }
  if ((DAT_0006c990[3] & 4) == 0) {
    FUN_0006604c();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf1,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      cVar2 = (char)local_12[0];
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006ccc4 == cVar2) {
      FUN_0006604c();
    }
  }
  if ((DAT_0006c990[3] & 8) == 0) {
    FUN_000660fc();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf5,local_12);
    if ((*DAT_0006cc90 & 4) == 0) {
      cVar2 = (char)local_12[0];
      if (4 < (byte)((char)local_12[0] - 1U)) {
        cVar2 = -1;
      }
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006ccc8 == cVar2) {
      FUN_000660fc();
    }
  }
  if ((DAT_0006c990[3] & 0x10) == 0) {
    FUN_000661f0();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf7,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cfb4 == bVar4) {
      FUN_000661f0();
    }
  }
  if ((DAT_0006c990[3] & 0x20) == 0) {
    FUN_000662e4();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf9,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cfb8 == bVar4) {
      FUN_000662e4();
    }
  }
  if ((char)DAT_0006c990[3] < '\0') {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xef,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (4 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cfbc == bVar4) {
      FUN_0006640c();
    }
  }
  else {
    FUN_0006640c();
  }
  if ((DAT_0006c990[4] & 1) == 0) {
    FUN_00064ae8();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xe5,local_12);
    if (((*DAT_0006cfb0 & 4) == 0) && ((char)local_12[0] == '\x01')) {
      FUN_00064ae8();
    }
  }
  if ((DAT_0006c990[4] & 2) == 0) {
    FUN_00066534();
  }
  else {
    local_12[0] = 0;
    FUN_000581a0(0xf4,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      uVar5 = local_12[0];
    }
    else {
      uVar5 = 0xffff;
    }
    if (*DAT_0006cfc0 == uVar5) {
      FUN_00066534();
    }
  }
  if ((DAT_0006c990[4] & 4) == 0) {
    FUN_000665e8();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf3,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      cVar2 = (char)local_12[0];
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006cfc4 == cVar2) {
      FUN_000665e8();
    }
  }
  if ((DAT_0006c990[4] & 8) == 0) {
    FUN_00066698();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf6,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      cVar2 = (char)local_12[0];
      if (4 < (byte)((char)local_12[0] - 1U)) {
        cVar2 = -1;
      }
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006cfc8 == cVar2) {
      FUN_00066698();
    }
  }
  if ((DAT_0006c990[4] & 0x10) == 0) {
    FUN_0006678c();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xf8,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cfcc == bVar4) {
      FUN_0006678c();
    }
  }
  if ((DAT_0006c990[4] & 0x20) == 0) {
    FUN_00066880();
  }
  else {
    local_12[0] = local_12[0] & 0xff00;
    FUN_000581a0(0xfa,local_12);
    if ((*DAT_0006cfb0 & 4) == 0) {
      bVar4 = (char)local_12[0] - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006cfd0 == bVar4) {
      FUN_00066880();
    }
  }
  if ((char)DAT_0006c990[4] < '\0') {
    cVar2 = FUN_0005d8b8();
    if (cVar2 == '\0' && *(char *)(DAT_0006cfd4 + 0xc3) == '\0') {
      FUN_000669a8();
    }
  }
  else {
    FUN_000669a8();
  }
  bVar4 = *(byte *)(DAT_0006c994 + 0xc4);
  iVar3 = FUN_0005d8b8();
  if (iVar3 == 0) {
    if (3 < bVar4) {
      bVar4 = 0xff;
      goto LAB_0006cf78;
    }
    if (bVar4 == 3) {
      if (((*(byte *)(DAT_0006cfd8 + 5) & 1) != 0) && (*DAT_0006cfdc == '\x01')) {
        *DAT_0006cfe0 = 3;
        FUN_00046a30(0x119);
        *DAT_0006cfdc = '\0';
        goto LAB_0006c8ac;
      }
    }
    else if (bVar4 == 1) {
      if ((*(byte *)(DAT_0006cfd8 + 5) & 1) != 0) {
        *(byte *)(DAT_0006cfd8 + 5) = *(byte *)(DAT_0006cfd8 + 5) & 0xfe;
        *DAT_0006cfdc = '\x01';
        if (*(byte *)(DAT_0006cfe4 + 0x2e) < 2) {
          *DAT_0006cfe0 = 1;
          FUN_00046a30(0x119);
          FUN_0007745c(*(undefined1 *)(DAT_0006cfe4 + 0x2e),0);
          FUN_0006c600();
          FUN_00040c00(DAT_0006cfe8);
          FUN_00040c00(DAT_0006cfec);
          FUN_00046e10(1,DAT_0006cff0,0x1e29);
        }
        else {
          *DAT_0006cfe0 = 1;
          FUN_00046a30(0x119);
        }
        goto LAB_0006c8ac;
      }
    }
    else if (bVar4 == 2) goto LAB_0006cf78;
  }
  else {
    bVar4 = 0xff;
LAB_0006cf78:
    if ((*(byte *)(DAT_0006cfd8 + 5) & 1) != 0) {
      *(byte *)(DAT_0006cfd8 + 5) = *(byte *)(DAT_0006cfd8 + 5) & 0xfe;
      *DAT_0006cfdc = '\x01';
      if (*(byte *)(DAT_0006cfe4 + 0x2e) < 2) {
        *DAT_0006d114 = bVar4;
        FUN_00046a30(0x119);
        FUN_0007745c(*(undefined1 *)(DAT_0006d118 + 0x2e),1);
        puVar1 = PTR_s____Application_src_App_DASH_DASH_0006d11c;
        FUN_00046e10(2,PTR_s____Application_src_App_DASH_DASH_0006d11c,0x1e43);
        FUN_00040c88(3,PTR_s_DATA_HANDLE_0006d124,puVar1,0x1e44,
                     PTR_s_APPSet_FrmtFlashCard_Fail_signal_0006d120,bVar4);
      }
      else {
        *DAT_0006cfe0 = bVar4;
        FUN_00046a30(0x119);
      }
      goto LAB_0006c8ac;
    }
  }
  if (*DAT_0006c998 != bVar4) {
    *DAT_0006d114 = bVar4;
    FUN_00046a30(0x119);
  }
LAB_0006c8ac:
  if ((DAT_0006c990[5] & 2) == 0) {
    FUN_00066aa0();
  }
  else {
    iVar3 = FUN_0005d8b8();
    if (iVar3 == 0) {
      bVar4 = *(char *)(DAT_0006d128 + 0xc6) - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006d12c == bVar4) {
      FUN_00066aa0();
    }
  }
  if ((DAT_0006c990[5] & 4) == 0) {
    FUN_00066bd0();
  }
  else {
    iVar3 = FUN_0005d8b8();
    if (iVar3 == 0) {
      bVar4 = *(char *)(DAT_0006d128 + 0xc9) - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006d130 == bVar4) {
      FUN_00066bd0();
    }
  }
  if ((DAT_0006c990[5] & 8) == 0) {
    FUN_00066d00();
  }
  else {
    iVar3 = FUN_0005d8b8();
    if (iVar3 == 0) {
      cVar2 = *(char *)(DAT_0006d128 + 200);
      if (1 < (byte)(cVar2 - 1U)) {
        cVar2 = -1;
      }
    }
    else {
      cVar2 = -1;
    }
    if (*DAT_0006d134 == cVar2) {
      FUN_00066d00();
    }
  }
  if ((DAT_0006c990[5] & 0x10) == 0) {
    FUN_00066e4c();
  }
  else {
    iVar3 = FUN_0005d8b8();
    if (iVar3 == 0) {
      bVar4 = *(char *)(DAT_0006d128 + 0xc5) - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006d138 == bVar4) {
      FUN_00066e4c();
    }
  }
  if ((char)DAT_0006c990[5] < '\0') {
    iVar3 = FUN_0005d8b8();
    if (iVar3 == 0) {
      bVar4 = *(char *)(DAT_0006d128 + 0xca) - 1;
      if (1 < bVar4) {
        bVar4 = 0xff;
      }
    }
    else {
      bVar4 = 0xff;
    }
    if (*DAT_0006d13c == bVar4) {
      FUN_00066f7c();
    }
  }
  else {
    FUN_00066f7c();
  }
  return;
}

