// 功能：功能未能确认；可见将 1 写入 *DAT_00061d88 的操作。
// rea decompile_all
// name: FUN_00061a9c
// address: 0x61a9c
// body: available
// range: 0x61a9c-0x61abf inclusive
// range: 0x61ad4-0x61d87 inclusive
// range: 0x61de0-0x620c9 inclusive
// range: 0x62110-0x623bd inclusive
// range: 0x62418-0x62477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061a9c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 local_34 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  byte local_1b;
  char local_1a;
  char local_19;
  
  local_1a = '\0';
  local_19 = '\0';
  local_1b = *DAT_00061d88;
  switch(*DAT_00061d88) {
  case 0:
    *DAT_00061d88 = 1;
    iVar7 = FUN_0001a898();
    *(int *)(DAT_00061d88 + 4) = iVar7 + 10000;
    iVar7 = FUN_0001a898();
    *(int *)(DAT_00061d88 + 8) = iVar7 + 0x96;
    if (*(char *)(DAT_00061d8c + 0x3ac) == '\0') {
      FUN_000625b4(1);
    }
    else {
      FUN_000625b4(0);
    }
    *DAT_00061d90 = 0;
    *DAT_00061d94 = 0;
    FUN_000624a0(DAT_00061d98);
    break;
  case 1:
    uVar11 = *(uint *)(DAT_00061d88 + 8);
    uVar6 = FUN_0001a898();
    if (uVar11 <= uVar6) {
      pbVar3 = DAT_00061d88;
      pbVar3[8] = 0;
      pbVar3[9] = 0;
      pbVar3[10] = 0;
      pbVar3[0xb] = 0;
      iVar7 = FUN_00062580();
      if (iVar7 == 0) {
        uVar11 = *(uint *)(DAT_00061d88 + 4);
        uVar6 = FUN_0001a898();
        if (uVar6 < uVar11) {
          iVar7 = FUN_0006258c();
          if (iVar7 == 1) {
            FUN_00040c88(3,DAT_00061da8,DAT_00061da4,400,DAT_00061da0);
            *DAT_00061d88 = 2;
            iVar7 = FUN_000625c0();
            if (iVar7 == 0) {
              iVar7 = FUN_0001a898();
              FUN_000625a8(iVar7 + 2000);
            }
            else {
              iVar7 = FUN_0001a898();
              FUN_000625a8(iVar7 + 10000);
            }
            FUN_000624a0(DAT_00061dac);
            pbVar3 = DAT_00061d88;
            pbVar3[4] = 0;
            pbVar3[5] = 0;
            pbVar3[6] = 0;
            pbVar3[7] = 0;
            *DAT_00061d90 = 0;
            *DAT_00061d94 = 0;
          }
        }
        else {
          FUN_00040c88(3,DAT_00061da8,DAT_00061da4,0x1a2,DAT_00061db0);
          *DAT_00061d88 = 3;
          iVar7 = FUN_0001a898();
          *(int *)(DAT_00061d88 + 0x14) = iVar7 + 2000;
          iVar7 = FUN_0001a898();
          *(int *)(DAT_00061d88 + 0x18) = iVar7 + 5000;
          FUN_000624a0(DAT_00061d9c);
          pbVar3 = DAT_00061d88;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          pbVar3[7] = 0;
        }
      }
      else {
        *DAT_00061d88 = 3;
        iVar7 = FUN_0001a898();
        *(int *)(DAT_00061d88 + 0x14) = iVar7 + 1000;
        FUN_000624a0(DAT_00061d9c);
      }
    }
    break;
  case 2:
    local_1a = FUN_000624b8();
    uVar6 = FUN_0007c0dc();
    if (uVar6 != *DAT_00061db4) {
      bVar4 = FUN_0007c0dc();
      *DAT_00061db4 = bVar4;
      if (*DAT_00061db4 == 2) {
        FUN_00061968();
        FUN_00040c88(3,DAT_00061da8,DAT_00061da4,0x1b6,DAT_00061db8);
      }
    }
    if (local_1a != *DAT_00061dbc) {
      if ((*DAT_00061dbc != '\0') && (local_1a == '\0')) {
        local_19 = '\x01';
      }
      if ((*DAT_00061dbc == '\0') && (local_1a != '\0')) {
        local_19 = '\0';
      }
      *DAT_00061dbc = local_1a;
    }
    uVar6 = FUN_0001a898();
    if (*DAT_00061dc0 < uVar6) {
      if (*(char *)(DAT_00061dc4 + 0x1bd) == '\0') {
        bVar4 = *DAT_00061d90;
        *DAT_00061d90 = bVar4 + 1;
        if (bVar4 < 3) {
          FUN_00040c88(4,DAT_00061da8,DAT_00061da4,0x1cf,DAT_00061dc8);
          FUN_0005b304(0x17,1);
          FUN_0005a1bc(300);
          FUN_0005b304(0x17,0);
          FUN_0001ce24(DAT_00061dcc,0x16,1);
          iVar7 = FUN_0005ed60();
          if (iVar7 == 1) {
            iVar7 = FUN_0001a898();
            FUN_000625a8(s_result_MCP_Set_Anti_Theft_Sound__000927b4 + iVar7 + 0xc);
          }
          else {
            iVar7 = FUN_0001a898();
            FUN_000625a8(iVar7 + 2000);
            FUN_0004273c(0);
          }
        }
        else {
          FUN_0004273c(0);
          FUN_00061928(0);
          FUN_0005a1bc(300);
          FUN_00061928(1);
          *(undefined1 *)(DAT_00061d8c + 0x3ac) = 0;
          iVar7 = FUN_0001a898();
          FUN_000625a8(iVar7 + 60000);
          FUN_000611b8(1,DAT_00061dd8,DAT_00061dd4,DAT_00061dd0);
          FUN_00040c88(4,DAT_00061da8,DAT_00061da4,0x1e7,DAT_00061ddc);
          *DAT_00061d90 = 0;
        }
      }
      else {
        FUN_0004273c(1);
        cVar5 = FUN_00042134();
        if (cVar5 != '\x01') {
          FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x1f0,DAT_000620cc);
          FUN_00042140();
          FUN_00042128(1);
          FUN_00046a38();
        }
        *DAT_000620d8 = 0;
        iVar7 = FUN_0005ed60();
        if (iVar7 == 1) {
          iVar7 = FUN_0001a898();
          FUN_000625a8(&LAB_000493e0 + iVar7);
        }
        else {
          iVar7 = FUN_0001a898();
          FUN_000625a8(iVar7 + 2000);
        }
      }
      *(undefined1 *)(DAT_000620dc + 0x1bd) = 0;
    }
    iVar7 = FUN_0006258c();
    if ((iVar7 == 0) || (iVar7 = FUN_00062580(), iVar7 != 0)) {
      iVar7 = FUN_00062580();
      if (iVar7 == 0) {
        if (DAT_000620e0[0x10] == '\x01') {
          uVar11 = *(uint *)(DAT_000620e0 + 0xc);
          uVar6 = FUN_0001a898();
          if ((uVar11 < uVar6) &&
             ((*DAT_000620f8 == '\0' ||
              ((*DAT_000620f8 == '\x01' && (*(char *)(DAT_000620dc + 0x8d) != '\x01')))))) {
            DAT_000620e0[0x10] = 0;
            *DAT_000620e0 = 1;
            if (local_19 == '\x01') {
              iVar7 = FUN_0001a898();
              *(int *)(DAT_000620e0 + 4) = iVar7 + 5000;
              FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x22c,DAT_000620fc);
            }
            else {
              iVar7 = FUN_0001a898();
              *(int *)(DAT_000620e0 + 4) = iVar7 + 5000;
              FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x231,DAT_000620fc);
            }
            FUN_000624a0(DAT_000620e8);
          }
        }
        else {
          iVar7 = FUN_0001a898();
          *(int *)(DAT_000620e0 + 0xc) = iVar7 + 5000;
          FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x216,DAT_000620ec);
          DAT_000620e0[0x10] = 1;
          FUN_00046a30(0x6c);
          iVar7 = FUN_0001a898();
          *(int *)(DAT_000620e0 + 0xc) = iVar7 + 5000;
          if (*(char *)(DAT_000620f0 + 0x3ac) == '\0') {
            FUN_000725c4(0);
          }
          FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x21f,DAT_000620f4);
        }
      }
      else {
        *DAT_000620e0 = 1;
        *(undefined4 *)(DAT_000620e0 + 4) = 0;
        FUN_0007c070();
        FUN_0007c07c();
        FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x20d,DAT_000620e4);
        FUN_000624a0(DAT_000620e8);
      }
    }
    else if (DAT_000620e0[0x10] == '\x01') {
      DAT_000620e0[0x10] = 0;
      *DAT_000620e0 = 1;
      if (local_19 == '\x01') {
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000620e0 + 4) = iVar7 + 5000;
        FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x242,DAT_00062100,5000);
      }
      else {
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000620e0 + 4) = iVar7 + 5000;
        FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x248,DAT_00062100,5000);
      }
      FUN_000624a0(DAT_000620e8);
    }
    break;
  case 3:
    iVar7 = FUN_00062580();
    if (iVar7 == 0) {
      uVar11 = *(uint *)(DAT_000620e0 + 0x14);
      uVar6 = FUN_0001a898();
      if (uVar6 < uVar11) {
        iVar7 = FUN_0006258c();
        if (((iVar7 == 0) && (iVar7 = FUN_00062490(), iVar7 == 1)) &&
           (iVar7 = FUN_0007c0dc(), iVar7 == 4)) {
          FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x277,DAT_0006210c);
          *DAT_000620e0 = 4;
          iVar7 = FUN_0001a898();
          *(int *)(DAT_000620e0 + 0x1c) = iVar7 + 10000;
          FUN_000624a0(DAT_00062108);
        }
        else {
          iVar7 = FUN_0006258c();
          if (iVar7 == 1) {
            FUN_00040c88(3,DAT_000623c8,DAT_000623c4,0x27f,DAT_000623c0);
            *DAT_000623cc = 2;
            iVar7 = FUN_000625c0();
            if (iVar7 == 0) {
              iVar7 = FUN_0001a898();
              FUN_000625a8(iVar7 + 1000);
            }
            else {
              iVar7 = FUN_0001a898();
              FUN_000625a8(iVar7 + 10000);
            }
            *DAT_000623d0 = 0;
            *DAT_000623d4 = 0;
            FUN_000624a0(DAT_000623d8);
            *(undefined4 *)(DAT_000623cc + 0x14) = 0;
          }
        }
      }
      else {
        *DAT_000623cc = 3;
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000623cc + 0x14) = iVar7 + 500;
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000623cc + 0x18) = iVar7 + 5000;
        uVar1 = *DAT_000623dc;
        uVar2 = *DAT_000623e0;
        uVar10 = FUN_0007c0dc();
        uVar8 = FUN_0007c0d0();
        FUN_00040c88(3,DAT_000623c8,DAT_000623c4,0x296,DAT_000623e4,uVar1,uVar2,uVar10,uVar8);
      }
    }
    else {
      uVar11 = *(uint *)(DAT_000620e0 + 0x14);
      uVar6 = FUN_0001a898();
      if (((uVar11 < uVar6) && (iVar7 = FUN_0006258c(), iVar7 == 0)) &&
         (iVar7 = FUN_00062490(), iVar7 == 1)) {
        FUN_00040c88(3,DAT_000620d4,DAT_000620d0,0x259,DAT_00062104);
        *DAT_000620e0 = 4;
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000620e0 + 0x1c) = iVar7 + 3000;
        FUN_000624a0(DAT_00062108);
      }
    }
    break;
  case 4:
    uVar11 = *(uint *)(DAT_000623cc + 0x1c);
    uVar6 = FUN_0001a898();
    if (uVar6 < uVar11) {
      iVar7 = FUN_00062580();
      if (iVar7 == 0) {
        FUN_00061a78();
      }
      if ((*(char *)(DAT_000623e8 + 0x75) == '\0') && (iVar7 = FUN_0006258c(), iVar7 == 1)) {
        FUN_0005a1bc(0x14);
        FUN_00040c88(3,DAT_000623c8,DAT_000623c4,0x2a8,DAT_000623ec);
        *DAT_000623cc = 2;
        iVar7 = FUN_000625c0();
        if (iVar7 == 0) {
          iVar7 = FUN_0001a898();
          FUN_000625a8(iVar7 + 1000);
        }
        else {
          iVar7 = FUN_0001a898();
          FUN_000625a8(iVar7 + 10000);
        }
        *DAT_000623d0 = 0;
        *DAT_000623d4 = 0;
        FUN_000624a0(DAT_000623f0);
        *(undefined4 *)(DAT_000623cc + 0x1c) = 0;
        *DAT_000623f4 = 0;
      }
    }
    else {
      iVar7 = FUN_00062678();
      if ((iVar7 == 1) || (0x2cf < *DAT_000623f4)) {
        if (0x2cf < *DAT_000623f4) {
          iVar7 = FUN_00062668();
          if (iVar7 == 0) {
            FUN_0005b304(0x1a,1);
            FUN_000611b8(1,DAT_00062400,DAT_000623fc,DAT_000623f8);
          }
          iVar7 = FUN_0005b328(0x17);
          if ((iVar7 != 0) && (iVar7 = FUN_0005b328(0x1b), iVar7 != 0)) {
            FUN_00061928(0);
            FUN_000611b8(1,DAT_00062400,DAT_00062408,DAT_00062404);
          }
          uVar10 = FUN_0005b328(0x17);
          uVar8 = FUN_0005b328(0x1b);
          uVar9 = FUN_00062668();
          FUN_00040c88(3,DAT_000623c8,DAT_000623c4,0x2cb,DAT_0006240c,uVar10,uVar8,uVar9);
        }
        *DAT_000623f4 = 0;
        pbVar3 = DAT_00062410;
        pbVar3[0] = 0;
        pbVar3[1] = 0;
        pbVar3[2] = 0;
        pbVar3[3] = 0;
        *DAT_00062410 = *DAT_00062410 | 1;
        *DAT_00062410 = *DAT_00062410 | 2;
        *DAT_00062410 = *DAT_00062410 | 4;
        *DAT_00062410 = *DAT_00062410 | 8;
        *DAT_00062410 = *DAT_00062410 | 0x10;
        *DAT_00062410 = *DAT_00062410 | 0x20;
        DAT_00062410[1] = DAT_00062410[1] | 2;
        DAT_00062410[1] = DAT_00062410[1] | 4;
        FUN_0006190c();
        FUN_000619d0();
        FUN_0005a34c(*(undefined4 *)DAT_00062410);
      }
      else {
        iVar7 = FUN_0001a898();
        *(int *)(DAT_000623cc + 0x1c) = iVar7 + 10000;
        *DAT_000623f4 = *DAT_000623f4 + 1;
        FUN_00040c88(3,DAT_000623c8,DAT_000623c4,0x2f0,DAT_00062414,*DAT_000623f4);
      }
    }
  }
  local_34[0] = *DAT_00062478;
  local_34[1] = DAT_00062478[1];
  local_34[2] = DAT_00062478[2];
  local_34[3] = DAT_00062478[3];
  local_24 = DAT_00062478[4];
  uStack_20 = DAT_00062478[5];
  if (local_1b != *DAT_0006247c) {
    FUN_00040c88(4,DAT_00062488,DAT_00062484,0x303,DAT_00062480,local_34[local_1b],
                 local_34[*DAT_0006247c]);
    uVar10 = FUN_0001a898();
    *DAT_0006248c = uVar10;
  }
  return;
}

