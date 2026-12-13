// 功能：功能未能确认；根据 *(undefined2 *)(iVar6 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_10046b9c
// address: 0x10046b9c
// body: available
// range: 0x1003e71c-0x1003e773 inclusive
// range: 0x10046b9c-0x10046bc5 inclusive
// range: 0x10047338-0x1004738f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10046bb8 to 0x100489fc thunk_FUN_10048764 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046b9c(int param_1)

{
  char *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined4 extraout_r2;
  uint uVar10;
  uint extraout_r3;
  char cVar11;
  undefined4 unaff_r4;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  code *pcVar15;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  iVar12 = param_1 + -0xc;
  iVar6 = FUN_10040010(iVar12);
  if ((iVar6 != 0) || (iVar6 = FUN_1003fc34(iVar12), iVar6 != 0)) {
    thunk_FUN_10048764(iVar12);
    return;
  }
  uStack_10 = unaff_r4;
  uVar7 = thunk_EXT_FUN_1fffe168();
  if (*(short *)(param_1 + -8) == 0x1106) {
    iVar6 = DAT_10047390;
LAB_10047368:
    FUN_1003b2d6(iVar6,iVar12);
  }
  else {
    if (*(short *)(param_1 + -8) == 0x1107) {
      iVar6 = DAT_10047390 + 8;
      goto LAB_10047368;
    }
    iVar6 = FUN_1003ed30(iVar12);
    if (iVar6 == 0) {
      iVar6 = DAT_10047390 + -8;
      goto LAB_10047368;
    }
  }
  thunk_EXT_FUN_1fffe176(uVar7);
  piVar4 = DAT_10047630;
  if (*(char *)(DAT_10047390 + 0x18) != '\x01') {
    return;
  }
  uStack_18 = uStack_10;
  iVar6 = *DAT_10047630;
  uVar7 = extraout_r2;
  uStack_1c = extraout_r3;
  if (((iVar6 == 0) && ((iVar6 = FUN_100401fc(), iVar6 == 0 || (iVar6 = piVar4[4], iVar6 == 0)))) &&
     ((iVar6 = FUN_100401d8(), iVar6 == 0 || (iVar6 = DAT_10047630[2], iVar6 == 0)))) {
    return;
  }
  piVar4[7] = iVar6;
  iVar12 = DAT_10047634;
  piVar8 = (int *)0x0;
  uVar10 = 0;
  cVar11 = '\0';
  switch(*(undefined2 *)(iVar6 + 4)) {
  case 0x1101:
    sVar2 = *(short *)(iVar6 + 8);
    if (((sVar2 != -0x3ef) && (sVar2 != 0xc03)) && (sVar2 != 0xc35)) {
      *(char *)((int)piVar4 + 0x21) = *(char *)((int)piVar4 + 0x21) + '\x01';
    }
    piVar8 = (int *)FUN_1003ee8c();
    break;
  case 0x1102:
    *(char *)((int)piVar4 + 0x21) = *(char *)((int)piVar4 + 0x21) + '\x01';
    piVar8 = (int *)(iVar6 + 7);
    uVar3 = *(undefined2 *)(iVar6 + 8);
    *(undefined1 *)piVar8 = 0xf;
    *(undefined1 *)(iVar6 + 8) = 4;
    *(undefined1 *)(iVar6 + 9) = *(undefined1 *)(iVar6 + 0xc);
    if (*(char *)((int)piVar4 + 0x21) < '\x01') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined1 *)((int)piVar4 + 0x21);
    }
    *(undefined1 *)(iVar6 + 10) = uVar9;
    FUN_1003ba6c(iVar6 + 0xb,uVar3);
    break;
  case 0x1103:
    piVar8 = (int *)FUN_1003ef30();
    break;
  case 0x1104:
    iVar14 = iVar6 + 0xc;
    uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(iVar6 + 10));
    piVar8 = (int *)(iVar6 + 10);
    iVar12 = FUN_1004523c(*(undefined1 *)(iVar6 + 0xc));
    if ((iVar12 != 0) && (pcVar15 = *(code **)(iVar12 + 4), pcVar15 != (code *)0x0)) {
      if (*(char *)(iVar12 + 2) == '\0') {
        uVar10 = FUN_1003b6e4(iVar14,iVar14,&uStack_1c,uStack_1c & 0xffff,pcVar15);
      }
      else {
        bVar5 = (*pcVar15)(iVar14,iVar14,&uStack_1c,uStack_1c & 0xffff);
        uVar10 = (uint)bVar5;
      }
      if (uVar10 == 0) {
        *(undefined1 *)piVar8 = 0x3e;
        *(char *)(iVar6 + 0xb) = (char)uStack_1c;
      }
    }
    break;
  default:
    goto LAB_1003e71c;
  case 0x1106:
    if (*(int *)(iVar6 + 0x10) == 0) {
      piVar8 = DAT_10047630 + 6;
    }
    else {
      piVar8 = (int *)(*(int *)(iVar6 + 0x10) + DAT_10047634 + -4);
    }
    FUN_1003ba6c(piVar8,*(undefined2 *)(iVar6 + 0xc));
    FUN_1003ba6c((undefined1 *)((int)piVar8 + 2),*(undefined2 *)(iVar6 + 0xe));
    uVar10 = (uint)(ushort)(*(short *)((int)piVar8 + 2) + 4);
    cVar11 = '\x02';
    goto LAB_1003e71c;
  case 0x1107:
    puVar13 = (undefined2 *)(iVar6 + 0xc);
    if (*(short *)(iVar6 + 0x10) == 0) {
      iVar12 = FUN_10048888(*(byte *)(iVar6 + 0xe) + 4,0,0,DAT_10047634,uVar7);
      *(undefined1 *)(iVar12 + 1) = *(undefined1 *)puVar13;
      *(char *)(iVar12 + 2) = (char)((ushort)*puVar13 >> 8);
      *(undefined1 *)(iVar12 + 3) = *(undefined1 *)(iVar6 + 0xe);
      *(int *)(iVar6 + 0x14) = iVar12;
      piVar8 = (int *)(iVar12 + 1);
    }
    else {
      uVar10 = (uint)(ushort)(*(short *)(iVar6 + 0x10) - 3);
      piVar8 = (int *)(uVar10 + DAT_10047634);
      FUN_1003ba6c(piVar8,*puVar13);
      *(undefined1 *)((uVar10 + 2 & 0xffff) + iVar12) = *(undefined1 *)(iVar6 + 0xe);
    }
    cVar11 = '\x03';
    uVar10 = *(byte *)((int)piVar8 + 2) + 3;
    goto LAB_1003e71c;
  }
  cVar11 = '\x04';
  uVar10 = *(byte *)((int)piVar8 + 1) + 2;
LAB_1003e71c:
  *(undefined1 *)(piVar4 + 8) = 0;
  iVar6 = DAT_10047638;
  if ((code *)*DAT_1003e774 != (code *)0x0) {
    (*(code *)*DAT_1003e774)(1);
  }
  FUN_100737b4(2);
  pcVar1 = (char *)((int)piVar8 + -1);
  *pcVar1 = cVar11;
  piVar4 = DAT_1003e778;
  if (((cVar11 == '\x01') || (cVar11 == '\x02')) || ((cVar11 == '\x03' || (cVar11 == '\x04')))) {
    DAT_1003e778[4] = (int)pcVar1;
    *(short *)(piVar4 + 6) = (short)uVar10;
    piVar4[5] = iVar6;
    if ((char)piVar4[7] == -1) {
      *(undefined1 *)(piVar4 + 7) = 0;
                    /* WARNING: Could not recover jumptable at 0x1003e76e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 4))(pcVar1,uVar10 + 1,DAT_1003e77c);
      return;
    }
  }
  return;
}

