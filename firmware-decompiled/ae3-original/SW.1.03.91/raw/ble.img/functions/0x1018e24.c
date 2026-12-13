// 功能：功能未能确认；函数体调用了 FUN_01004d50、FUN_0101aa78。
// rea decompile_all
// name: FUN_01018e24
// address: 0x1018e24
// body: available
// range: 0x1018e24-0x101902d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01018e24(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  int local_34;
  uint local_1c [2];
  
  puVar5 = (undefined1 *)((int)param_2 + 0x43);
  bVar1 = (byte)param_2[6];
  puVar10 = puVar5;
  if (bVar1 == 0x6e) {
    puVar6 = (undefined4 *)*param_5;
    uVar9 = *param_2;
    uVar4 = param_2[5];
    *param_5 = (int)(puVar6 + 1);
    puVar8 = (uint *)*puVar6;
    if (((int)(uVar9 << 0x18) < 0) || (-1 < (int)(uVar9 << 0x19))) {
      *puVar8 = uVar4;
    }
    else {
      *(short *)puVar8 = (short)uVar4;
    }
LAB_01018fba:
    param_2[4] = 0;
    goto LAB_01018f78;
  }
  if (bVar1 < 0x6f) {
    if (bVar1 != 99) {
      if (bVar1 < 100) {
        if (bVar1 == 0) goto LAB_01018fba;
        if (bVar1 != 0x58) goto LAB_01018e52;
        *(undefined1 *)((int)param_2 + 0x45) = 0x58;
        local_34 = DAT_01019030;
LAB_01018efc:
        uVar9 = *param_2;
        uVar4 = *(uint *)*param_5;
        *param_5 = (int)((uint *)*param_5 + 1);
        if ((-1 < (int)(uVar9 << 0x18)) && ((int)(uVar9 << 0x19) < 0)) {
          uVar4 = uVar4 & 0xffff;
        }
        if ((int)(uVar9 << 0x1f) < 0) {
          *param_2 = uVar9 | 0x20;
        }
        uVar9 = 0x10;
        if (uVar4 == 0) {
          *param_2 = *param_2 & 0xffffffdf;
        }
LAB_01018f22:
        *(undefined1 *)((int)param_2 + 0x43) = 0;
      }
      else {
        if ((bVar1 != 100) && (bVar1 != 0x69)) goto LAB_01018e52;
        puVar8 = (uint *)*param_5;
        uVar9 = *param_2;
        if ((int)(uVar9 << 0x18) < 0) {
          uVar4 = *puVar8;
          *param_5 = (int)(puVar8 + 1);
        }
        else {
          uVar4 = *puVar8;
          *param_5 = (int)(puVar8 + 1);
          if ((int)(uVar9 << 0x19) < 0) {
            uVar4 = (uint)(short)uVar4;
          }
        }
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
          *puVar5 = 0x2d;
        }
        uVar9 = 10;
        local_34 = DAT_01019030;
      }
      uVar7 = param_2[1];
      param_2[2] = uVar7;
      if (-1 < (int)uVar7) {
        *param_2 = *param_2 & 0xfffffffb;
      }
      if ((uVar4 != 0) || (uVar7 != 0)) {
        while( true ) {
          uVar11 = FUN_01004d50(uVar4,uVar9);
          puVar10 = puVar10 + -1;
          *puVar10 = *(undefined1 *)(local_34 + (int)((ulonglong)uVar11 >> 0x20));
          if (uVar4 < uVar9) break;
          uVar4 = (uint)uVar11;
        }
      }
      if (((uVar9 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
        puVar10 = puVar10 + -1;
        *puVar10 = 0x30;
      }
      param_2[4] = (int)puVar5 - (int)puVar10;
      goto LAB_01018f78;
    }
    puVar6 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar6 + 1);
    *(char *)((int)param_2 + 0x42) = (char)*puVar6;
LAB_01018ec0:
    puVar10 = (undefined1 *)((int)param_2 + 0x42);
    uVar4 = 1;
  }
  else {
    if (bVar1 != 0x73) {
      if (bVar1 < 0x74) {
        if (bVar1 == 0x6f) {
LAB_01018ed0:
          puVar8 = (uint *)*param_5;
          uVar4 = *param_2;
          *param_5 = (int)(puVar8 + 1);
          if (((int)(uVar4 << 0x18) < 0) || (-1 < (int)(uVar4 << 0x19))) {
            uVar4 = *puVar8;
          }
          else {
            uVar4 = *puVar8 & 0xffff;
          }
          uVar9 = 10;
          local_34 = DAT_01019030;
          if (bVar1 == 0x6f) {
            uVar9 = 8;
          }
          goto LAB_01018f22;
        }
        if (bVar1 == 0x70) {
          *param_2 = *param_2 | 0x20;
LAB_01018ea6:
          *(undefined1 *)((int)param_2 + 0x45) = 0x78;
          local_34 = DAT_01019034;
          goto LAB_01018efc;
        }
      }
      else {
        if (bVar1 == 0x75) goto LAB_01018ed0;
        if (bVar1 == 0x78) goto LAB_01018ea6;
      }
LAB_01018e52:
      *(byte *)((int)param_2 + 0x42) = bVar1;
      goto LAB_01018ec0;
    }
    puVar6 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar6 + 1);
    puVar10 = (undefined1 *)*puVar6;
    iVar2 = FUN_0101aa78(puVar10,0,param_2[1]);
    if (iVar2 != 0) {
      param_2[1] = iVar2 - (int)puVar10;
    }
    uVar4 = param_2[1];
  }
  param_2[4] = uVar4;
  *puVar5 = 0;
LAB_01018f78:
  iVar2 = FUN_01018d48(param_1,param_2,local_1c,param_3,param_4);
  if ((iVar2 == -1) || (iVar2 = (*param_4)(param_1,param_3,puVar10,param_2[4]), iVar2 == -1)) {
LAB_01018f8c:
    uVar4 = 0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar2 = 0; iVar2 < (int)(param_2[3] - local_1c[0]); iVar2 = iVar2 + 1) {
        iVar3 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar3 == -1) goto LAB_01018f8c;
      }
    }
    uVar4 = param_2[3];
    if ((int)param_2[3] < (int)local_1c[0]) {
      uVar4 = local_1c[0];
    }
  }
  return uVar4;
}

