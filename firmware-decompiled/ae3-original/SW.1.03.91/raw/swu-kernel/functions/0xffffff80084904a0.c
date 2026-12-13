// 功能：功能未能确认；可见将 0x416d 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084904a0
// address: 0xffffff80084904a0
// body: available
// range: 0xffffff80084904a0-0xffffff800849051b inclusive
// range: 0xffffff8008490520-0xffffff8008490933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084904a0(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined1 auStack_10 [16];
  
  lVar8 = (long)param_2;
  FUN_ffffff8008014090();
  *(int *)(param_1 + lVar8 * 0x5d + 0x17) = param_2;
  param_1[lVar8 * 0x5d + 0x18] = (long)param_1;
  *(int *)(param_1 + lVar8 * 0x5d + 0x19) = param_3;
  if (param_3 == 0) {
    return 0;
  }
  FUN_ffffff8008484450(param_1 + lVar8 * 0x5d + 0x1e,*param_1);
  param_1[lVar8 * 0x5d + 0x6f] = (long)&DAT_ffffff8008a66c18;
  uVar9 = 0x70;
  if (param_2 != 0) {
    uVar9 = 99;
  }
  FUN_ffffff80083701e0
            (param_1 + lVar8 * 0x5d + 0x1e,s_pcmC_iD_i_c_ffffff80087dde98,*(undefined4 *)*param_1,
             (int)param_1[3],uVar9);
  if ((char)param_1[0xdb] == '\0') {
    plVar11 = (long *)param_1[lVar8 * 0x5d + 0x18];
    uVar9 = 0x70;
    if ((int)param_1[lVar8 * 0x5d + 0x17] != 0) {
      uVar9 = 99;
    }
    FUN_ffffff800827cc18(auStack_10,s_pcm_i_c_ffffff80087ddea8,(int)plVar11[3],uVar9);
    lVar5 = FUN_ffffff800848afc0(*plVar11,auStack_10,*(undefined8 *)(*plVar11 + 0x4e8));
    if (lVar5 != 0) {
      *(undefined2 *)(lVar5 + 8) = 0x416d;
      iVar3 = FUN_ffffff800848b288();
      if (-1 < iVar3) {
        param_1[lVar8 * 0x5d + 0x1b] = lVar5;
        lVar6 = FUN_ffffff800848afc0(*plVar11,s_context_info_ffffff800878fd90 + 8,lVar5);
        lVar5 = lVar6;
        if (lVar6 != 0) {
          *(long **)(lVar6 + 0x48) = param_1 + lVar8 * 0x5d + 0x17;
          *(code **)(lVar6 + 0x20) = FUN_ffffff8008491da0;
          iVar3 = FUN_ffffff800848b288();
          if (iVar3 < 0) {
            lVar5 = 0;
            FUN_ffffff800848b0c0(lVar6);
          }
        }
        param_1[lVar8 * 0x5d + 0x1c] = lVar5;
        goto LAB_ffffff800849057c;
      }
      FUN_ffffff800848b0c0(lVar5);
    }
    FUN_ffffff8008371618
              (*(undefined8 *)(*param_1 + 0x528),s_Error_in_snd_pcm_stream_proc_ini_ffffff80087ddf08
              );
  }
  else {
LAB_ffffff800849057c:
    if (param_3 < 1) {
      return 0;
    }
    iVar3 = 0;
    puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x200);
    puVar1 = (undefined8 *)0x0;
    while (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_1;
      puVar4[1] = param_1 + lVar8 * 0x5d + 0x17;
      *(int *)(puVar4 + 3) = iVar3;
      *(int *)((long)puVar4 + 0x3c) = param_2;
      FUN_ffffff800827cc18((long)puVar4 + 0x1c,s_subdevice___i_ffffff80087ddeb0,iVar3);
      puVar4[0x1a] = 0xffffffff;
      if (puVar1 == (undefined8 *)0x0) {
        param_1[lVar8 * 0x5d + 0x1a] = (long)puVar4;
      }
      else {
        puVar1[0x26] = puVar4;
      }
      if ((char)param_1[0xdb] == '\0') {
        uVar10 = *(undefined8 *)*puVar4;
        FUN_ffffff800827cc18(auStack_10,s_sub_i_ffffff80087ddec0,*(undefined4 *)(puVar4 + 3));
        lVar5 = FUN_ffffff800848afc0(uVar10,auStack_10,*(undefined8 *)(puVar4[1] + 0x20));
        if (lVar5 == 0) {
LAB_ffffff80084908b8:
          FUN_ffffff8008371618
                    (*(undefined8 *)(*param_1 + 0x528),
                     s_Error_in_snd_pcm_stream_proc_ini_ffffff80087ddf08);
          if (puVar1 == (undefined8 *)0x0) {
            param_1[lVar8 * 0x5d + 0x1a] = 0;
          }
          else {
            puVar1[0x26] = 0;
          }
          FUN_ffffff8008151e68(puVar4);
          return 0xfffffff4;
        }
        *(undefined2 *)(lVar5 + 8) = 0x416d;
        iVar2 = FUN_ffffff800848b288();
        if (iVar2 < 0) {
          FUN_ffffff800848b0c0(lVar5);
          goto LAB_ffffff80084908b8;
        }
        puVar4[0x38] = lVar5;
        lVar6 = FUN_ffffff800848afc0(uVar10,s_context_info_ffffff800878fd90 + 8,lVar5);
        lVar5 = lVar6;
        if (lVar6 != 0) {
          *(undefined8 **)(lVar6 + 0x48) = puVar4;
          *(code **)(lVar6 + 0x20) = FUN_ffffff8008491dd8;
          iVar2 = FUN_ffffff800848b288();
          if (iVar2 < 0) {
            lVar5 = 0;
            FUN_ffffff800848b0c0(lVar6);
          }
        }
        puVar4[0x39] = lVar5;
        lVar6 = FUN_ffffff800848afc0(uVar10,s_hw_params_ffffff80087ddec8,puVar4[0x38]);
        lVar5 = lVar6;
        if (lVar6 != 0) {
          *(undefined8 **)(lVar6 + 0x48) = puVar4;
          *(code **)(lVar6 + 0x20) = FUN_ffffff8008490c90;
          iVar2 = FUN_ffffff800848b288();
          if (iVar2 < 0) {
            lVar5 = 0;
            FUN_ffffff800848b0c0(lVar6);
          }
        }
        puVar4[0x3a] = lVar5;
        lVar6 = FUN_ffffff800848afc0(uVar10,s_sw_params_ffffff80087dded8,puVar4[0x38]);
        lVar5 = lVar6;
        if (lVar6 != 0) {
          *(undefined8 **)(lVar6 + 0x48) = puVar4;
          *(code **)(lVar6 + 0x20) = FUN_ffffff8008490b30;
          iVar2 = FUN_ffffff800848b288();
          if (iVar2 < 0) {
            lVar5 = 0;
            FUN_ffffff800848b0c0(lVar6);
          }
        }
        puVar4[0x3b] = lVar5;
        lVar6 = FUN_ffffff800848afc0(uVar10,s_in_band_status_ffffff80087dafa0 + 8,puVar4[0x38]);
        lVar5 = lVar6;
        if (lVar6 != 0) {
          *(undefined8 **)(lVar6 + 0x48) = puVar4;
          *(code **)(lVar6 + 0x20) = FUN_ffffff8008490938;
          iVar2 = FUN_ffffff800848b288();
          if (iVar2 < 0) {
            lVar5 = 0;
            FUN_ffffff800848b0c0(lVar6);
          }
        }
        puVar4[0x3c] = lVar5;
      }
      *(undefined2 *)(puVar4 + 0x29) = 0;
      iVar3 = iVar3 + 1;
      *(undefined2 *)((long)puVar4 + 0x14a) = 0;
      puVar4[0x32] = puVar4 + 0x29;
      FUN_ffffff8008071340
                (puVar4 + 0x2a,s__substream_>self_group_mutex_ffffff80087ddee8,&DAT_ffffff8008ad5b50
                );
      puVar1 = puVar4 + 0x2f;
      puVar4[0x2f] = puVar1;
      puVar4[0x2f] = puVar4 + 0x27;
      puVar4[0x27] = puVar1;
      puVar4[0x28] = puVar1;
      puVar4[0x30] = puVar4 + 0x27;
      *(undefined4 *)((long)puVar4 + 0x1a4) = 0;
      if (param_3 == iVar3) {
        return 0;
      }
      puVar7 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x200);
      puVar1 = puVar4;
      puVar4 = puVar7;
    }
  }
  return 0xfffffff4;
}

