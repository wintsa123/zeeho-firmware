// 功能：功能未能确认；检查 local_58 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081e8e10
// address: 0xffffff80081e8e10
// body: available
// range: 0xffffff80081e8e10-0xffffff80081e9083 inclusive
// range: 0xffffff80081e9088-0xffffff80081e916b inclusive
// range: 0xffffff80081e9170-0xffffff80081e9183 inclusive
// range: 0xffffff80081e9188-0xffffff80081e91e3 inclusive
// range: 0xffffff80081e91e8-0xffffff80081e9337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e8e10(long param_1,long param_2,undefined8 *param_3,int param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  code *pcVar14;
  byte local_71;
  long local_70;
  char *local_68;
  long local_60;
  ulong local_58;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x28);
  local_60 = 0;
  lVar11 = *(long *)(lVar10 + 0x458);
  bVar1 = *(byte *)(lVar11 + 0xf8);
  FUN_ffffff8008681820(lVar11 + 0x98);
  local_58 = param_3[1];
  bVar1 = bVar1 >> 4;
  if (*(long *)(param_1 + 0x38) == 1) {
    if (local_58 == 0) {
      iVar4 = (*(code *)*param_3)(param_3,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(param_2 + 0x18) + 0x30) + 0x38),4);
      if (iVar4 == 0) {
        param_3[1] = 1;
        goto LAB_ffffff80081e92b8;
      }
LAB_ffffff80081e9314:
      iVar4 = 0;
      goto LAB_ffffff80081e90b8;
    }
    if (local_58 == 1) {
LAB_ffffff80081e92b8:
      pcVar14 = (code *)*param_3;
      lVar12 = *(long *)(param_2 + 0x18);
      lVar7 = lVar12 + 0x58;
      FUN_ffffff8008683b40(lVar7);
      uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x18) + 0x30) + 0x38);
      FUN_ffffff8008683fb8(lVar7);
      iVar4 = (*pcVar14)(param_3,&DAT_ffffff8008798668,2,1,uVar8,4);
      if (iVar4 != 0) goto LAB_ffffff80081e9314;
      param_3[1] = 2;
    }
    else if (local_58 != 2) goto LAB_ffffff80081e8e78;
    bVar2 = true;
    local_58 = 0;
  }
  else {
LAB_ffffff80081e8e78:
    if ((local_58 & 0x1f) != 0) {
      iVar4 = -2;
      goto LAB_ffffff80081e90b8;
    }
    bVar2 = false;
  }
  local_70 = 0;
LAB_ffffff80081e8ffc:
  iVar4 = FUN_ffffff80081e6f68(param_1,&local_58,&local_70,&local_68);
  if (iVar4 != -1) {
    do {
      do {
        local_71 = 0;
        if ((bVar1 & 1 & param_4 == 0) == 0) {
          if ((((byte)local_68[0xb] >> 3 & 1) != 0) || (*local_68 == '\0' || *local_68 == -0x1b))
          goto LAB_ffffff80081e8fe8;
          if (((bVar1 & 1) == 0) || (local_68[0xb] != 0xf)) goto LAB_ffffff80081e8f04;
        }
        else {
          if (*local_68 == -0x1b) goto LAB_ffffff80081e8fe8;
          if (local_68[0xb] != 0xf) {
            if ((((byte)local_68[0xb] >> 3 & 1) != 0) || (*local_68 == '\0'))
            goto LAB_ffffff80081e8fe8;
            goto LAB_ffffff80081e8f04;
          }
        }
        iVar4 = FUN_ffffff80081e8078(param_1,&local_58,&local_70,&local_68,&local_60,&local_71);
        if (iVar4 < 0) {
          local_70 = 0;
          goto LAB_ffffff80081e908c;
        }
        if (iVar4 == 1) goto LAB_ffffff80081e8fe8;
      } while (iVar4 == 2);
      if (iVar4 == 3) break;
      if (local_71 != 0) {
        puVar13 = (undefined1 *)(local_60 + 0x20a);
        if ((*(byte *)(*(long *)(lVar10 + 0x458) + 0xf8) >> 5 & 1) == 0) {
          iVar4 = FUN_ffffff80081e8378
                            (lVar10,puVar13,local_60,0xdf6,
                             *(long *)(*(long *)(lVar10 + 0x458) + 0x108) + 0x10);
        }
        else {
          iVar4 = FUN_ffffff80081f3538(local_60,0x105,0,puVar13,0xdf6);
        }
        if (param_5 != 0) {
          iVar5 = FUN_ffffff80081e84d8(lVar10,local_68,auStack_50,*(byte *)(lVar11 + 0xf8) >> 3 & 1)
          ;
          if (iVar5 == 0) goto LAB_ffffff80081e8fe8;
          *(undefined1 **)(param_5 + 0x20) = puVar13;
          puVar13 = (undefined1 *)0x0;
          *(int *)(param_5 + 0x28) = iVar4;
          iVar4 = 0;
          *(undefined1 **)(param_5 + 0x30) = auStack_50;
          *(int *)(param_5 + 0x38) = iVar5;
        }
LAB_ffffff80081e8f24:
        pcVar3 = local_68;
        lVar7 = local_58 + (long)(int)(local_71 + 1) * -0x20;
        if ((bool)(lVar7 < 2 & bVar2)) {
          lVar7 = 2;
        }
        param_3[1] = lVar7;
        iVar5 = FUN_ffffff8008270110(local_68,s___ffffff800879c760,0xb);
        if (iVar5 == 0) {
          iVar4 = (*(code *)*param_3)(param_3,s_Enter_____ffffff80087b58b0 + 8,1,param_3[1],
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(param_2 + 0x18) + 0x30) + 0x38),4);
          if (iVar4 == 0) {
            param_3[1] = local_58;
            goto LAB_ffffff80081e8ff8;
          }
        }
        else {
          iVar5 = FUN_ffffff8008270110(pcVar3,s____ffffff800879c750,0xb);
          if (iVar5 == 0) {
            pcVar14 = (code *)*param_3;
            uVar8 = param_3[1];
            lVar12 = *(long *)(param_2 + 0x18);
            lVar7 = lVar12 + 0x58;
            FUN_ffffff8008683b40(lVar7);
            uVar9 = *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x18) + 0x30) + 0x38);
            FUN_ffffff8008683fb8(lVar7);
            iVar4 = (*pcVar14)(param_3,&DAT_ffffff8008798668,2,uVar8,uVar9,4);
          }
          else {
            lVar7 = FUN_ffffff80081ef440
                              (lVar10,*(long *)(local_70 + 0x18) <<
                                      ((ulong)*(uint *)(*(long *)(lVar10 + 0x458) + 0x11c) & 0x3f) |
                                      (long)pcVar3 - *(long *)(local_70 + 0x28) >> 5);
            if (lVar7 == 0) {
              uVar8 = FUN_ffffff8008178010(lVar10,1);
            }
            else {
              uVar8 = *(undefined8 *)(lVar7 + 0x38);
              FUN_ffffff8008179be0();
            }
            uVar6 = 8;
            if ((local_68[0xb] & 0x10U) != 0) {
              uVar6 = 4;
            }
            iVar4 = (*(code *)*param_3)(param_3,puVar13,iVar4,param_3[1],uVar8,uVar6);
          }
          if (iVar4 == 0) goto LAB_ffffff80081e8fe8;
        }
        iVar4 = 0;
        goto LAB_ffffff80081e9098;
      }
LAB_ffffff80081e8f04:
      iVar4 = FUN_ffffff80081e84d8(lVar10,local_68,auStack_50,*(byte *)(lVar11 + 0xf8) >> 3 & 1);
      if (iVar4 != 0) {
        puVar13 = auStack_50;
        goto LAB_ffffff80081e8f24;
      }
LAB_ffffff80081e8fe8:
      param_3[1] = local_58;
LAB_ffffff80081e8ff8:
      bVar2 = false;
      if (((local_70 == 0) || (local_68 == (char *)0x0)) ||
         ((long)(*(int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x458) + 0x118) + -1) <=
          (long)local_68 - *(long *)(local_70 + 0x28) >> 5)) goto LAB_ffffff80081e8ffc;
      local_68 = local_68 + 0x20;
      local_58 = local_58 + 0x20;
    } while( true );
  }
  iVar4 = 0;
LAB_ffffff80081e908c:
  if ((!bVar2) || (1 < (long)local_58)) {
    param_3[1] = local_58;
  }
  else {
    param_3[1] = 2;
  }
LAB_ffffff80081e9098:
  if (local_70 != 0) {
    FUN_ffffff8008196a50();
  }
  if (local_60 != 0) {
    FUN_ffffff80081518f0(DAT_ffffff80089be968);
  }
LAB_ffffff80081e90b8:
  FUN_ffffff8008681908(lVar11 + 0x98);
  return iVar4;
}

