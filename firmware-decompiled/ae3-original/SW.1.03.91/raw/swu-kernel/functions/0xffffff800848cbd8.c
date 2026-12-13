// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800848cbd8
// address: 0xffffff800848cbd8
// body: available
// range: 0xffffff800848cbd8-0xffffff800848cd13 inclusive
// range: 0xffffff800848cd18-0xffffff800848d01b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800848cbd8(long *param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  if (*param_3 == 0) {
    if (2 < param_3[1] - 1U) {
      return -0x16;
    }
    FUN_ffffff8008681820(&DAT_ffffff8008a66bc0);
    puVar5 = (undefined8 *)FUN_ffffff800848caf8(param_2,0);
    if (puVar5 != (undefined8 *)0x0) {
      puVar1 = puVar5 + 0xf;
      *(int *)(puVar5 + 0xe) = param_3[1];
      iVar4 = param_3[3];
      *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) | 1;
      *(int *)((long)puVar5 + 0x74) = iVar4;
      puVar5[0xf] = &DAT_ffffff8008a66be8;
      puVar5[0x10] = DAT_ffffff8008a66bf0;
      puVar10 = puVar1;
      *DAT_ffffff8008a66bf0 = (long)puVar1;
      DAT_ffffff8008a66bf0 = puVar10;
      puVar10 = DAT_ffffff8008a66bb0;
      do {
        if ((undefined8 **)puVar10 == &DAT_ffffff8008a66bb0) {
LAB_ffffff800848cce4:
          FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
          *param_1 = (long)puVar5;
          return 0;
        }
        puVar6 = (undefined8 *)puVar10[2];
        if (puVar10 + 2 != puVar6) {
          lVar7 = puVar6[-1];
          while( true ) {
            puVar6 = puVar6 + -0xf;
            if (lVar7 == puVar5[0xe]) {
              lVar7 = puVar5[0xf];
              plVar8 = (long *)puVar5[0x10];
              *(long **)(lVar7 + 8) = plVar8;
              *plVar8 = lVar7;
              plVar8 = (long *)puVar6[0x16];
              puVar6[0x16] = puVar1;
              puVar5[0xf] = puVar6 + 0x15;
              puVar5[0x10] = plVar8;
              *plVar8 = (long)puVar1;
              FUN_ffffff8008683ba8(0xffffff8008ad5890);
              puVar5[0x19] = puVar6;
              *puVar5 = *puVar6;
              FUN_ffffff8008684060(0xffffff8008ad5890);
              goto LAB_ffffff800848cce4;
            }
            puVar6 = (undefined8 *)puVar6[0xf];
            if (puVar10 + 2 == puVar6) break;
            lVar7 = puVar6[-1];
          }
        }
        puVar10 = (undefined8 *)*puVar10;
      } while( true );
    }
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff8008a66bc0);
    lVar7 = FUN_ffffff800848c630(param_3);
    if (lVar7 == 0) {
      FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
      iVar4 = *param_3;
      if (iVar4 == 1) {
        if (param_3[3] < DAT_ffffff8008a66bf8) {
          FUN_ffffff8008038568(1,s_snd_timer__i_ffffff80087ddd38);
        }
      }
      else if (((0 < iVar4) && (iVar4 < 4)) && (param_3[2] < _DAT_ffffff8008ad57ec)) {
        FUN_ffffff8008038568(1,s_snd_card__i_ffffff80087dd828);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a66bc0);
      lVar7 = FUN_ffffff800848c630(param_3);
      if (lVar7 == 0) {
        FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
        return -0x13;
      }
    }
    lVar2 = lVar7 + 0x148;
    if ((lVar2 != *(long *)(lVar7 + 0x148)) &&
       ((*(uint *)(*(long *)(lVar7 + 0x148) + -0x68) >> 6 & 1) != 0)) {
      FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
      return -0x10;
    }
    plVar8 = (long *)FUN_ffffff800848caf8(param_2,lVar7);
    if (plVar8 != (long *)0x0) {
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_ffffff8008370450(*(long *)(lVar7 + 8) + 0x530);
      }
      *(int *)(plVar8 + 0xe) = param_3[1];
      *(undefined4 *)((long)plVar8 + 0x74) = param_4;
      if (((lVar2 == *(long *)(lVar7 + 0x148)) && (*(code **)(lVar7 + 0xf8) != (code *)0x0)) &&
         (iVar4 = (**(code **)(lVar7 + 0xf8))(lVar7), iVar4 != 0)) {
        FUN_ffffff8008151e68(plVar8[1]);
        FUN_ffffff8008151e68(plVar8);
        if (*(long *)(lVar7 + 8) != 0) {
          FUN_ffffff80083704c8(*(long *)(lVar7 + 8) + 0x530);
        }
        FUN_ffffff80080ac0f8(*(undefined8 *)(lVar7 + 0x10));
        FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
        return iVar4;
      }
      plVar9 = *(long **)(lVar7 + 0x150);
      *(long **)(lVar7 + 0x150) = plVar8 + 0xf;
      plVar8[0xf] = lVar2;
      plVar8[0x10] = (long)plVar9;
      *plVar9 = (long)(plVar8 + 0xf);
      if ((long **)DAT_ffffff8008a66be8 != &DAT_ffffff8008a66be8) {
        plVar9 = DAT_ffffff8008a66be8;
        plVar3 = (long *)(*DAT_ffffff8008a66be8 + -0x78);
        plVar12 = DAT_ffffff8008a66be8 + -0xf;
        do {
          while (plVar11 = plVar3, plVar12[0xe] == plVar8[0xe]) {
            lVar7 = plVar12[0xf];
            plVar3 = (long *)plVar12[0x10];
            *(long **)(lVar7 + 8) = plVar3;
            *plVar3 = lVar7;
            puVar5 = (undefined8 *)plVar8[0x16];
            plVar8[0x16] = (long)plVar9;
            plVar12[0xf] = (long)(plVar8 + 0x15);
            plVar12[0x10] = (long)puVar5;
            *puVar5 = plVar9;
            FUN_ffffff8008683ba8(0xffffff8008ad5890);
            FUN_ffffff8008683b40(*plVar8 + 0x130);
            plVar12[0x19] = (long)plVar8;
            *plVar12 = *plVar8;
            if ((*(uint *)(plVar12 + 2) >> 1 & 1) != 0) {
              puVar5 = (undefined8 *)plVar8[0x18];
              plVar8[0x18] = (long)(plVar12 + 0x11);
              plVar12[0x11] = (long)(plVar8 + 0x17);
              plVar12[0x12] = (long)puVar5;
              *puVar5 = plVar12 + 0x11;
            }
            FUN_ffffff8008683fb8(*plVar8 + 0x130);
            FUN_ffffff8008684060(0xffffff8008ad5890);
            plVar9 = plVar11 + 0xf;
            plVar3 = (long *)(*plVar9 + -0x78);
            plVar12 = plVar11;
            if ((long **)plVar9 == &DAT_ffffff8008a66be8) goto LAB_ffffff800848ced4;
          }
          plVar9 = plVar11 + 0xf;
          plVar3 = (long *)(*plVar9 + -0x78);
          plVar12 = plVar11;
        } while ((long **)plVar9 != &DAT_ffffff8008a66be8);
      }
LAB_ffffff800848ced4:
      FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
      *param_1 = (long)plVar8;
      return 0;
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
  return -0xc;
}

