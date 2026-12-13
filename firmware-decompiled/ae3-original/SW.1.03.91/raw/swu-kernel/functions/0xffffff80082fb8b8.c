// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082fb8b8
// address: 0xffffff80082fb8b8
// body: available
// range: 0xffffff80082fb8b8-0xffffff80082fb94b inclusive
// range: 0xffffff80082fb950-0xffffff80082fbcf3 inclusive
// range: 0xffffff80082fbcf8-0xffffff80082fbd3b inclusive
// range: 0xffffff80082fbd40-0xffffff80082fbe43 inclusive
// range: 0xffffff80082fbe48-0xffffff80082fbec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082fb8b8(long param_1,int *param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *local_60;
  undefined4 *puStack_58;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  pbVar8 = *(byte **)(param_1 + 0x28);
  if (param_2[1] - 7U < 2) {
    if (param_2[3] == 0x10) {
      iVar9 = 2;
LAB_ffffff80082fbcb4:
      if (1 < param_3[1] - 7U) {
        uVar3 = 0xc;
        if (iVar9 == 2) {
          uVar3 = 8;
        }
        uVar11 = (ulong)uVar3;
        goto LAB_ffffff80082fb978;
      }
      iVar4 = param_3[3];
      if (iVar4 == 0x10) {
        iVar4 = 2;
        if (iVar9 == 1) goto LAB_ffffff80082fbe70;
      }
      else {
LAB_ffffff80082fbe04:
        if (iVar4 == 0x12) {
          if (iVar9 == 1) {
            uVar11 = 7;
            goto LAB_ffffff80082fb978;
          }
          iVar4 = 3;
        }
        else {
          if (iVar9 == 0) goto LAB_ffffff80082fb944;
          if (iVar9 == 1) {
            uVar11 = 5;
            goto LAB_ffffff80082fb908;
          }
          iVar4 = 1;
        }
      }
      if (iVar9 != 2) {
        if (iVar4 == 0) {
          uVar11 = 0xc;
        }
        else if (iVar4 == 1) {
          uVar11 = 0xd;
        }
        else {
          uVar11 = 0xf;
          if (iVar4 != 2) goto LAB_ffffff80082fb908;
          uVar11 = 0xe;
        }
        goto LAB_ffffff80082fb978;
      }
      if (iVar4 == 1) {
        uVar11 = 9;
        goto LAB_ffffff80082fb978;
      }
      uVar11 = 0xb;
      if (iVar4 != 2) goto LAB_ffffff80082fb978;
      uVar11 = 10;
LAB_ffffff80082fb908:
      iVar9 = *param_2;
      if (iVar9 != 0) goto LAB_ffffff80082fb910;
    }
    else {
      if (param_2[3] == 0x12) {
        iVar9 = 3;
        goto LAB_ffffff80082fbcb4;
      }
      if (1 < param_3[1] - 7U) {
        uVar11 = 4;
        goto LAB_ffffff80082fb978;
      }
      iVar4 = param_3[3];
      if (iVar4 != 0x10) {
        iVar9 = 1;
        goto LAB_ffffff80082fbe04;
      }
LAB_ffffff80082fbe70:
      uVar11 = 6;
LAB_ffffff80082fb978:
      iVar9 = *param_2;
      if (iVar9 != 0) goto LAB_ffffff80082fb910;
      uVar6 = 0xb2;
LAB_ffffff80082fb998:
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_cdc_check_bypass_ffffff80086db648,uVar6);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af690,uVar11);
      pbVar8 = *(byte **)(param_1 + 0x28);
    }
    goto switchD_ffffff80082fb92c_caseD_0;
  }
  uVar11 = 0;
  if (1 < param_3[1] - 7U) goto LAB_ffffff80082fb908;
  if (param_3[3] == 0x10) {
    uVar11 = 2;
  }
  else {
    if (param_3[3] == 0x12) {
      uVar11 = 3;
      goto LAB_ffffff80082fb978;
    }
LAB_ffffff80082fb944:
    uVar11 = 1;
  }
  iVar9 = *param_2;
  if (iVar9 == 0) {
switchD_ffffff80082fb92c_caseD_1:
    pbVar8[0] = 1;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    (**(code **)(param_1 + 0x1e0))(param_1,0,1);
    if (*(char *)(param_1 + 0x1d8) == '\0') {
      *param_3 = *param_2;
      param_3[3] = param_2[3];
    }
    else {
      local_40 = *(undefined8 *)param_3;
      local_38 = *(undefined8 *)(param_3 + 2);
      local_44 = param_2[3];
      if (*param_2 == 0) {
        local_4c = param_2[1];
        local_48 = param_2[2];
        local_50 = 0;
      }
      else {
        if (*param_2 != 1) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_cdc_set_para_ffffff80086db660,0x139);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af6b0,*param_2);
          return 0xffffffff;
        }
        local_4c = param_2[1];
        local_48 = 2;
        uVar2 = (ulong)local_38 >> 0x20;
        local_38 = CONCAT44((int)uVar2,2);
        if (1 < local_4c - 7U) {
          local_4c = 1;
        }
        local_50 = 1;
      }
      FUN_ffffff80082f6180(param_2,&local_50,&local_60);
      FUN_ffffff80082f6180(&local_40,param_3,&puStack_58);
      uVar3 = local_60[0xc];
      uVar1 = local_60[0xd];
      *(uint *)(pbVar8 + 0x1c) = local_60[0xe] & 0x3ff;
      *(uint *)(pbVar8 + 0x14) = uVar3 & 0x3ff;
      *(uint *)(pbVar8 + 0x18) = uVar1 & 0x3ff;
      *(undefined4 *)(pbVar8 + 0x20) = *local_60;
      *(undefined4 *)(pbVar8 + 0x24) = local_60[1];
      *(undefined4 *)(pbVar8 + 0x28) = local_60[2];
      *(undefined4 *)(pbVar8 + 0x2c) = local_60[3];
      *(undefined4 *)(pbVar8 + 0x30) = local_60[4];
      *(undefined4 *)(pbVar8 + 0x34) = local_60[5];
      *(undefined4 *)(pbVar8 + 0x38) = local_60[6];
      *(undefined4 *)(pbVar8 + 0x3c) = local_60[7];
      *(undefined4 *)(pbVar8 + 0x40) = local_60[8];
      *(undefined4 *)(pbVar8 + 0x44) = local_60[9];
      *(undefined4 *)(pbVar8 + 0x48) = local_60[10];
      *(undefined4 *)(pbVar8 + 0x4c) = local_60[0xb];
      uVar3 = puStack_58[0xd];
      uVar1 = puStack_58[0xc];
      *(uint *)(pbVar8 + 0x5c) = puStack_58[0xe] & 0x3ff;
      *(uint *)(pbVar8 + 0x54) = uVar1 & 0x3ff;
      *(uint *)(pbVar8 + 0x58) = uVar3 & 0x3ff;
      *(undefined4 *)(pbVar8 + 0x60) = *puStack_58;
      *(undefined4 *)(pbVar8 + 100) = puStack_58[1];
      *(undefined4 *)(pbVar8 + 0x68) = puStack_58[2];
      *(undefined4 *)(pbVar8 + 0x6c) = puStack_58[3];
      *(undefined4 *)(pbVar8 + 0x70) = puStack_58[4];
      *(undefined4 *)(pbVar8 + 0x74) = puStack_58[5];
      *(undefined4 *)(pbVar8 + 0x78) = puStack_58[6];
      *(undefined4 *)(pbVar8 + 0x7c) = puStack_58[7];
      *(undefined4 *)(pbVar8 + 0x80) = puStack_58[8];
      *(undefined4 *)(pbVar8 + 0x84) = puStack_58[9];
      *(undefined4 *)(pbVar8 + 0x88) = puStack_58[10];
      *(undefined4 *)(pbVar8 + 0x8c) = puStack_58[0xb];
      (**(code **)(param_1 + 0x1e0))(param_1,0,1);
    }
    if ((*(int *)(param_1 + 0x1d4) != (int)uVar11) || (*param_2 != *(int *)(param_1 + 0x1d0))) {
      *(int *)(param_1 + 0x1d4) = (int)uVar11;
      *(int *)(param_1 + 0x1d0) = *param_2;
      if (*param_2 == 0) {
        lVar10 = 0;
        do {
          iVar9 = (int)lVar10;
          pcVar7 = *(code **)(param_1 + 0x1e0);
          (&local_40)[lVar10] = (&DAT_ffffff80089fdd78)[uVar11 * 8 + lVar10];
          lVar10 = lVar10 + 1;
          (*pcVar7)(param_1,iVar9 + 1,1);
        } while (lVar10 != 8);
      }
      else {
        lVar10 = 0;
        do {
          iVar9 = (int)lVar10;
          pcVar7 = *(code **)(param_1 + 0x1e0);
          (&local_40)[lVar10] = (&DAT_ffffff80089fd978)[uVar11 * 8 + lVar10];
          lVar10 = lVar10 + 1;
          (*pcVar7)(param_1,iVar9 + 1,1);
        } while (lVar10 != 8);
      }
      FUN_ffffff8008270300(pbVar8 + 0x1000,local_40,0xb64);
      FUN_ffffff8008270300(pbVar8 + 0x1c00,local_38,0xa20);
      FUN_ffffff8008270300(pbVar8 + 0x2800,local_30,0xa20);
      FUN_ffffff8008270300(pbVar8 + 0x3400,local_28,0x900);
      FUN_ffffff8008270300(pbVar8 + 0x4000,local_20,0xa20);
      FUN_ffffff8008270300(pbVar8 + 0x4c00,local_18,0x900);
      FUN_ffffff8008270300(pbVar8 + 0x5800,local_10,0x900);
      FUN_ffffff8008270300(pbVar8 + 0x6400,local_8,0x800);
      return 0;
    }
    uVar5 = 0;
  }
  else {
LAB_ffffff80082fb910:
    if (iVar9 == 1) {
      switch(uVar11) {
      case 0:
      case 5:
      case 10:
      case 0xf:
        goto switchD_ffffff80082fb92c_caseD_0;
      default:
        goto switchD_ffffff80082fb92c_caseD_1;
      case 3:
      case 7:
      case 0xb:
        uVar6 = 199;
        goto LAB_ffffff80082fb998;
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_cdc_check_bypass_ffffff80086db648,0xcb);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af6b0,*param_2);
    pbVar8 = *(byte **)(param_1 + 0x28);
switchD_ffffff80082fb92c_caseD_0:
    if ((*pbVar8 & 1) != 0) {
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      (**(code **)(param_1 + 0x1e0))(param_1,0,1);
      *(undefined4 *)(param_1 + 0x1d0) = 0xff;
      *(undefined4 *)(param_1 + 0x1d4) = 0xff;
    }
    uVar6 = *(undefined8 *)(param_2 + 2);
    uVar5 = 1;
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    *(undefined8 *)(param_3 + 2) = uVar6;
  }
  return uVar5;
}

