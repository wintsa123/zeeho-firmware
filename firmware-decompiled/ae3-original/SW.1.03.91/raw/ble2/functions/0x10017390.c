// 功能：功能未能确认；可见对 _DAT_50000008 执行掩码为 0x100000 的按位或操作。
// rea decompile_all
// name: FUN_10017390
// address: 0x10017390
// body: available
// range: 0x10016b98-0x10016bcf inclusive
// range: 0x10016bda-0x10016be5 inclusive
// range: 0x10016c0c-0x10016d11 inclusive
// range: 0x10016f38-0x10016f47 inclusive
// range: 0x10017390-0x100173c7 inclusive
// range: 0x1001896a-0x10018997 inclusive
// range: 0x100189f0-0x10018a2d inclusive
// range: 0x10018a5a-0x10018aa9 inclusive
// range: 0x10018b10-0x10018b2d inclusive
// range: 0x10018b72-0x10018ba3 inclusive
// range: 0x10018ba6-0x10018bb7 inclusive
// range: 0x10018c4a-0x10018c5b inclusive
// range: 0x10018c7a-0x10018c89 inclusive
// range: 0x10018d12-0x10018d17 inclusive
// range: 0x10018d74-0x10018d77 inclusive
// range: 0x10018d88-0x10018e15 inclusive
// range: 0x10018ed4-0x10019077 inclusive
// range: 0x10019122-0x1001919d inclusive
// range: 0x10019218-0x1001923b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10018e12 to 0x1001deb8 <EXTERNAL>::thunk_EXT_FUN_20003010 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Instruction at (ram,0x10018ba6) overlaps instruction at (ram,0x10018ba4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017390(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  char *pcVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  code *UNRECOVERED_JUMPTABLE;
  ushort *puVar23;
  ushort uVar24;
  char *pcVar25;
  ushort *unaff_r8;
  uint uVar26;
  undefined4 *unaff_r9;
  undefined1 *puVar27;
  undefined4 extraout_r12;
  undefined4 *puVar28;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_5a [6];
  byte local_54 [4];
  undefined4 auStack_50 [11];
  
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = param_5;
  *(undefined2 *)(param_1 + 0x14) = param_3;
  thunk_FUN_10013836(DAT_100173c8,param_1);
  iVar8 = FUN_1000d5fc();
  uVar13 = DAT_10016ea4;
  pcVar25 = DAT_10016ea0;
  iVar17 = DAT_10016e9c;
  if (iVar8 != 2) {
    return;
  }
  puVar28 = &local_60;
switchD_10016bcc_default:
  iVar8 = FUN_10013800(iVar17);
joined_r0x10016bae:
  if (((iVar8 != 0) || (*pcVar25 != '\0')) || (iVar8 = FUN_1000a474(), iVar8 == 0)) {
    return;
  }
  piVar6 = (int *)FUN_10013870(iVar17);
  uVar12 = DAT_10016f94;
  uVar7 = DAT_10016ecc;
  pcVar2 = DAT_10016ec0;
  pcVar18 = DAT_10016ea8;
LAB_10016bc4:
  uVar20 = (uint)*(byte *)(piVar6 + 3);
  switch(uVar20) {
  case 0:
    *pcVar25 = '\x01';
    FUN_1000aaa4(uVar7);
    goto switchD_10016bcc_default;
  case 1:
    iVar8 = piVar6[5];
    FUN_1000d928(piVar6[4],puVar28 + 6);
    FUN_1000d928(iVar8,puVar28 + 10);
    uVar7 = DAT_10016ebc;
    *pcVar25 = '\x01';
    FUN_1000aaa4(uVar7,puVar28 + 6,puVar28 + 10);
    goto switchD_10016bcc_default;
  case 2:
  case 3:
    goto switchD_10016bcc_caseD_2;
  case 4:
    if (*DAT_10016ec0 == '\0') {
      *pcVar25 = '\x01';
      *pcVar2 = '\x03';
      FUN_1000aaa4(uVar12);
    }
    else if (*DAT_10016ec0 == '\x04') {
      FUN_1000d9b0(DAT_10016ec4,0x20);
      FUN_1000d9b0(DAT_10016ec8,0x20);
      unaff_r8 = (ushort *)(DAT_10016ec4 + 0x10);
      puVar19 = (undefined4 *)piVar6[4];
      puVar21 = DAT_10016ec4;
      do {
        uVar7 = *puVar21;
        uVar12 = puVar21[1];
        uVar16 = puVar21[2];
        uVar22 = puVar21[3];
        puVar23 = (ushort *)(puVar21 + 4);
        puVar21 = puVar21 + 4;
        *puVar19 = uVar7;
        puVar19[1] = uVar12;
        puVar19[2] = uVar16;
        puVar19[3] = uVar22;
        puVar19 = puVar19 + 4;
      } while (puVar23 != unaff_r8);
      FUN_10013874(iVar17);
      (*(code *)piVar6[1])(piVar6[2]);
    }
    goto switchD_10016bcc_default;
  case 5:
    iVar8 = piVar6[4];
    *pcVar25 = '\x01';
    FUN_1000aaa4(uVar13,iVar8,iVar8 + 0x20);
    goto switchD_10016bcc_default;
  case 6:
  case 7:
  case 8:
    uVar15 = (uint)*(byte *)(piVar6 + 4);
    puVar11 = &switchD_10016be2::switchdataD_10016be8;
    switch(uVar15) {
    case 0:
      FUN_1003e194(0,0xec,1,(uint)piVar6 & 0xf0 | (uint)*(byte *)(puVar28 + 3));
      FUN_1001fda4();
      FUN_10018e24();
      iVar17 = FUN_1001a4c8(0x10001);
      if (iVar17 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_1001de78();
        if (iVar8 != 0) {
          FUN_1001a4a8(0x10001,iVar8,iVar17);
        }
      }
      iVar17 = FUN_1001a4c8(DAT_100191cc);
      piVar6 = DAT_100191d4;
      if (iVar17 == 6) {
        FUN_1001a4a8(DAT_100191cc,*DAT_100191d4,6);
      }
      else {
        _DAT_50000008 = _DAT_50000008 | 0x100000;
        uVar13 = FUN_1001a4c8(DAT_100191cc);
        FUN_10028c44(DAT_100191d0,uVar13);
        FUN_1001bc5c();
        FUN_1001bce4(unaff_r8,4);
        piVar6 = DAT_100191d4;
        _DAT_50000008 = _DAT_50000008 & 0xffefffff;
        uVar7 = puVar28[3];
        puVar9 = (undefined1 *)*DAT_100191d4;
        *puVar9 = (char)uVar7;
        puVar9[1] = (char)((uint)uVar7 >> 8);
        uVar13 = DAT_100191cc;
        puVar9[2] = (char)((uint)uVar7 >> 0x10);
        FUN_1001a488(uVar13,puVar9,6);
      }
      puVar19 = (undefined4 *)*piVar6;
      *(undefined4 *)((int)puVar19 + 6) = *puVar19;
      *(undefined2 *)((int)puVar19 + 10) = *(undefined2 *)(puVar19 + 1);
      iVar17 = *piVar6;
      *(byte *)(iVar17 + 0xb) = *(byte *)(iVar17 + 0xb) | 0xc0;
      *(char *)(iVar17 + 10) = *(char *)(iVar17 + 10) + '\x02';
      *(char *)(iVar17 + 9) = *(char *)(iVar17 + 9) + '\x02';
      iVar17 = FUN_1001960c();
      uVar13 = DAT_100191d8;
      if (iVar17 != 0) {
        iVar17 = 0;
        puVar28[3] = 0;
        puVar28[4] = 0;
        puVar28[5] = 0;
        puVar28[6] = 0;
        puVar28[7] = 0;
        puVar23 = unaff_r8;
        do {
          puVar9 = (undefined1 *)(*piVar6 + iVar17);
          iVar17 = iVar17 + 1;
          FUN_100291c8(puVar23,uVar13,*puVar9);
          puVar23 = (ushort *)((int)puVar23 + 3);
        } while (iVar17 != 6);
        FUN_10028c44(DAT_100191dc,unaff_r8);
      }
      iVar17 = FUN_1001af60();
      if ((iVar17 != 0) && (iVar17 = FUN_1001afd8(), iVar17 != 0)) {
        if (((iVar17 + 0x5ffeU & 0xffff) < 8) && ((~(0xa3U >> (iVar17 + 0x5ffeU & 0xff)) & 1) == 0))
        {
          uVar20 = 0;
          do {
            uVar26 = uVar20 & 0xff;
            uVar5 = FUN_1001af70(uVar26);
            uVar15 = 3 - uVar26 & 0xff;
            FUN_10021fdc(uVar15,uVar5);
            uVar13 = FUN_1001afa8(uVar26);
            uVar20 = uVar20 + 1;
            FUN_10021fd8(uVar15,uVar13);
          } while (uVar20 != 4);
        }
        else {
          uVar20 = 0;
          do {
            uVar13 = FUN_1001af70(0);
            uVar15 = uVar20 & 0xff;
            uVar13 = FUN_10021ff0(uVar15,uVar13,10);
            uVar20 = uVar20 + 1;
            FUN_10021fdc(uVar15,uVar13);
          } while (uVar20 != 7);
        }
      }
      piVar10 = (int *)FUN_1001de78(0x1c);
      puVar11 = DAT_100191e0;
      iVar14 = *piVar6;
      uVar20 = *DAT_100191e0;
      *piVar10 = iVar14;
      *puVar11 = uVar20 | 0xc0;
      iVar3 = DAT_100191ec;
      iVar17 = DAT_100191e8;
      piVar10[5] = DAT_100191e4;
      puVar4 = DAT_100191f0;
      piVar10[4] = iVar17;
      *(undefined2 *)(piVar10 + 6) = 0x606;
      piVar10[2] = iVar3;
      piVar10[3] = 0x114;
      uVar13 = DAT_100191f4;
      piVar10[1] = iVar14 + 6;
      *puVar4 = 0x2fc;
      FUN_10021320(piVar10,uVar13);
      thunk_FUN_10021f9c(4);
      thunk_EXT_FUN_20003010(piVar10);
      if (iVar8 != 0) {
        thunk_EXT_FUN_20003010(iVar8);
      }
      FUN_10021620(0,0x80,0xff);
      puVar19 = DAT_100191f8;
      *(undefined1 *)(DAT_100191f8 + 0xc2) = 0x40;
      *(undefined1 *)((int)puVar19 + 0x309) = 0x40;
      *(undefined1 *)((int)puVar19 + 0x30a) = 0x40;
      *(undefined1 *)((int)puVar19 + 0x30b) = 0x40;
      *puVar19 = 0x100;
      *puVar19 = 0x200;
      *puVar19 = 0x400;
      *puVar28 = DAT_100191fc;
      uVar13 = FUN_1001f984(DAT_10019200,0x14,0);
      *DAT_10019204 = uVar13;
      do {
        FUN_1001f1c4(0,0,0xffffffff);
        FUN_10073868();
      } while( true );
    case 1:
    case 3:
    case 5:
    case 7:
      iVar17 = *piVar6;
      piVar6 = piVar6 + 1;
      uVar13 = extraout_r12;
      goto LAB_10018b9a;
    case 4:
      puVar9 = (undefined1 *)FUN_1001de78(uVar20 + 0x10016bea);
      unaff_r9 = DAT_10018e1c;
      uVar24 = *unaff_r8;
      uVar20 = (uint)uVar24;
      if (uVar20 == 0) {
        puVar27 = puVar9;
      }
      else {
        puVar27 = puVar9 + uVar20;
        uVar13 = *DAT_10018e1c;
        FUN_10028468(puVar9,uVar13,uVar20);
        thunk_EXT_FUN_20003010(uVar13);
        uVar24 = *unaff_r8;
      }
      puVar27[1] = 0xe8;
      *puVar27 = (char)iVar17;
      FUN_10028468(puVar27 + 2,uVar15,&switchD_10016be2::switchdataD_10016be8);
      uVar13 = DAT_10018e20;
      *unaff_r9 = puVar9;
      *unaff_r8 = uVar24 + 0x6bea;
      FUN_10028c44(uVar13,iVar17);
      if (iVar17 != 0x81) {
        return;
      }
      uVar15 = (uint)*unaff_r8;
    case 2:
      FUN_1001a488(0x10001,*unaff_r9,uVar15);
      uVar13 = *unaff_r9;
      *unaff_r8 = 0;
      thunk_EXT_FUN_20003010(uVar13);
      return;
    case 6:
      goto switchD_10016be2_caseD_6;
    case 8:
      break;
    default:
      goto switchD_10016bcc_default;
    }
  default:
    goto switchD_10016bcc_default;
  }
  FUN_10028d78();
  *DAT_10018bfc = 0;
  pcVar25 = DAT_10018c14;
  if (*(char *)(iVar17 + 0xd) != '\x01') goto LAB_1001896a;
  cVar1 = *(char *)(iVar17 + 0xc);
  if (cVar1 != '\x01') {
    if (*DAT_10018c00 == '\0') {
      if (((*DAT_10018c14 != '\0') && (*DAT_10018c14 = '\0', cVar1 == '\x02')) &&
         (puVar11 = (uint *)*DAT_10018bf8, *(char *)((int)puVar11 + 2) != '\0')) {
        uVar13 = 0x20;
        pcVar25 = (char *)0x10;
        iVar17 = 0;
        uVar15 = 0;
        uVar20 = 0;
LAB_10018b9a:
        do {
          iVar8 = (uVar20 + 1) * 5;
          *(char *)((int)puVar11 + iVar8) = (char)iVar17;
          *(char *)((int)puVar11 + iVar8 + -1) = (char)uVar13;
          *(char *)((int)puVar11 + iVar8 + 2) = (char)iVar17;
          *(char *)((int)puVar11 + iVar8 + 1) = (char)pcVar25;
          uVar15 = uVar15 + 1;
          uVar20 = uVar15 & 0xff;
        } while (uVar20 < *(byte *)((int)puVar11 + 2));
      }
    }
    else {
      *DAT_10018c00 = '\0';
      if (cVar1 == '\x02') {
        iVar17 = *DAT_10018bf8;
        *(undefined1 *)(iVar17 + 2) = 0;
        *(undefined1 *)(iVar17 + 4) = 0;
        *(undefined1 *)(iVar17 + 1) = 0x20;
        *(undefined1 *)(iVar17 + 3) = 0x10;
      }
    }
    goto LAB_1001896a;
  }
  pcVar18 = (char *)*DAT_10018bf8;
  if (*pcVar18 == '\v') {
    if (pcVar18[1] == ' ') {
      *DAT_10018d20 = 1;
      goto LAB_1001896a;
    }
  }
  else if ((*pcVar18 == 'A') && (pcVar18[1] == ' ')) {
    *DAT_10018d28 = 1;
LAB_1001896a:
    puVar19 = DAT_10018c0c;
    pcVar25 = DAT_10018c04;
    if (*(char *)(*piVar6 + 0xd) == '\x01') {
      if (*(char *)(*piVar6 + 0xc) == '\x01') {
        if ((*(char *)*DAT_10018bf8 == '\x1c') && (((char *)*DAT_10018bf8)[1] == '\x04')) {
          *DAT_10018c04 = '\x01';
        }
      }
      else if (*DAT_10018c04 != '\0') {
        *DAT_10018c08 = 1;
        uVar13 = puVar19[1];
        *puVar28 = *puVar19;
        *(short *)(puVar28 + 1) = (short)uVar13;
        *(char *)((int)puVar28 + 6) = (char)((uint)uVar13 >> 0x10);
        *pcVar25 = '\0';
        FUN_1001fce0(puVar28,7);
      }
    }
    puVar28 = DAT_10018be4;
    if (*DAT_10018be0 != '\0') {
      FUN_10018710(DAT_10018c10,*DAT_10018bf8,*DAT_10018be4);
    }
    puVar9 = DAT_10018bec;
    iVar17 = *piVar6;
    UNRECOVERED_JUMPTABLE = (code *)*DAT_10018be8;
    *puVar28 = 0;
    *puVar9 = 1;
                    /* WARNING: Could not recover jumptable at 0x10018996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar17);
    return;
  }
  *DAT_10018c00 = '\0';
  *pcVar25 = '\0';
  goto LAB_1001896a;
switchD_10016be2_caseD_6:
  puVar28 = puVar28 + 1;
  goto LAB_10016bc4;
switchD_10016bcc_caseD_2:
  unaff_r8 = (ushort *)0x1;
  *pcVar25 = '\x01';
  puVar19 = DAT_10016eac;
  if (*pcVar18 != '\0') goto LAB_10016d0c;
  puVar21 = (undefined4 *)piVar6[4];
  uVar12 = puVar21[2];
  uVar7 = puVar21[1];
  uVar16 = puVar21[3];
  *DAT_10016eac = *puVar21;
  puVar19[1] = uVar7;
  puVar19[2] = uVar12;
  puVar19[3] = uVar16;
  puVar9 = DAT_10016eb4;
  puVar19 = DAT_10016eb0;
  DAT_10016eb0[2] = 0;
  puVar19[3] = 0;
  *puVar19 = 0;
  puVar19[1] = 0;
  uVar24 = *(ushort *)(piVar6 + 5);
  *puVar9 = 0;
  if ((uVar24 + 0xf & 0xff0) == 0) {
    *DAT_10016eb8 = 1;
  }
  else {
    *DAT_10016eb8 = (char)((uVar24 + 0xf & 0xfff) >> 4);
  }
  *pcVar18 = '\x01';
  FUN_10016964(piVar6);
  iVar8 = FUN_10013800(iVar17);
  goto joined_r0x10016bae;
LAB_10016d0c:
  FUN_10016964();
  goto switchD_10016bcc_default;
}

