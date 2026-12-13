// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800819baa8
// address: 0xffffff800819baa8
// body: available
// range: 0xffffff800819baa8-0xffffff800819badb inclusive
// range: 0xffffff800819bae0-0xffffff800819bc23 inclusive
// range: 0xffffff800819bc28-0xffffff800819bcab inclusive
// range: 0xffffff800819bcb0-0xffffff800819bd6b inclusive
// range: 0xffffff800819bd70-0xffffff800819be1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800819baa8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  int local_4;
  
  puVar1 = param_1 + 6;
  FUN_ffffff8008014090();
  do {
    lVar5 = FUN_ffffff800825ed50(*param_1,&local_4);
    if (lVar5 == 0) {
      iVar3 = -6;
LAB_ffffff800819bb9c:
      FUN_ffffff8008179be0(*(undefined8 *)(param_1 + 2));
      return iVar3;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x398) + 0x60);
    FUN_ffffff800825f818();
    FUN_ffffff8008681820(puVar1);
    if (param_1[1] != 0) {
      if (param_1 != *(undefined4 **)(param_1 + 0x1a)) {
LAB_ffffff800819bbcc:
        FUN_ffffff800825de40(lVar5);
        FUN_ffffff80080ac0f8(uVar7);
LAB_ffffff800819bbdc:
        param_1[1] = param_1[1] + 1;
        if (param_3 != 0) {
          param_1[0x20] = param_1[0x20] + 1;
        }
LAB_ffffff800819bbf8:
        FUN_ffffff8008681908(puVar1);
        FUN_ffffff800825fb30(lVar5);
        return 0;
      }
      lVar4 = *(long *)(param_1 + 0x22);
      if ((code *)**(undefined8 **)(lVar4 + 0x398) == (code *)0x0) {
        if (param_1[0x21] != 0) {
LAB_ffffff800819bde8:
          FUN_ffffff8008261df0(lVar4,param_1);
        }
        goto LAB_ffffff800819bbcc;
      }
      iVar3 = (*(code *)**(undefined8 **)(lVar4 + 0x398))(param_1,param_2);
      if (param_1[0x21] == 0) {
        if (iVar3 == 0) goto LAB_ffffff800819bbcc;
      }
      else {
        if (iVar3 == 0) {
          lVar4 = *(long *)(param_1 + 0x22);
          goto LAB_ffffff800819bde8;
        }
        if (iVar3 == -0x7b) {
          FUN_ffffff80082620c8(*(undefined8 *)(param_1 + 0x22),param_1);
        }
      }
LAB_ffffff800819bc88:
      FUN_ffffff8008681908(puVar1);
      FUN_ffffff800825fb30(lVar5);
      FUN_ffffff800825de40(lVar5);
      FUN_ffffff80080ac0f8(uVar7);
      goto LAB_ffffff800819bb9c;
    }
    *(long *)(param_1 + 0x22) = lVar5;
    uVar6 = *(undefined8 *)(lVar5 + 0x3a0);
    *(undefined4 **)(param_1 + 0x1a) = param_1;
    *(undefined8 *)(param_1 + 0x24) = uVar6;
    if (local_4 != 0) {
      lVar4 = FUN_ffffff800825de70(lVar5,0);
      if (lVar4 == 0) {
        iVar3 = -0xc;
        lVar4 = *(long *)(param_1 + 0x1e);
LAB_ffffff800819bc58:
        if (lVar4 == 0) goto LAB_ffffff800819bc64;
      }
      else {
        if (param_3 != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800819be0c);
          (*pcVar2)();
        }
        iVar3 = FUN_ffffff800819baa8(lVar4,param_2,1);
        if (iVar3 != 0) {
LAB_ffffff800819bc54:
          lVar4 = *(long *)(param_1 + 0x1e);
          goto LAB_ffffff800819bc58;
        }
        *(long *)(param_1 + 0x1a) = lVar4;
        lVar4 = FUN_ffffff800825d4f8(lVar5,local_4);
        *(long *)(param_1 + 0x1e) = lVar4;
        if ((*(uint *)(lVar5 + 0x3b0) & 0x10) == 0 || lVar4 == 0) {
          iVar3 = -6;
          goto LAB_ffffff800819bc58;
        }
        lVar8 = *(long *)(lVar4 + 8);
        iVar3 = -6;
        if (lVar8 != 0) {
          FUN_ffffff8008681dc8(*(long *)(param_1 + 2) + 0xa0);
          *(long *)(*(long *)(param_1 + 2) + 0x48) = lVar8 << 9;
          FUN_ffffff8008071a58(*(long *)(param_1 + 2) + 0xa0);
          FUN_ffffff800819a758(param_1);
          param_1[1] = param_1[1] + 1;
          goto LAB_ffffff800819bbf8;
        }
      }
      FUN_ffffff80083704c8(lVar4 + 0x28);
LAB_ffffff800819bc64:
      *(undefined8 *)(param_1 + 0x1e) = 0;
      *(undefined8 *)(param_1 + 0x22) = 0;
      *(undefined8 *)(param_1 + 0x24) = 0;
      if (param_1 != *(undefined4 **)(param_1 + 0x1a)) {
        FUN_ffffff800819b860(*(undefined4 **)(param_1 + 0x1a),param_2,1);
      }
      *(undefined8 *)(param_1 + 0x1a) = 0;
      goto LAB_ffffff800819bc88;
    }
    lVar4 = FUN_ffffff800825d4f8(lVar5,0);
    *(long *)(param_1 + 0x1e) = lVar4;
    if (lVar4 == 0) {
      iVar3 = -6;
      goto LAB_ffffff800819bc64;
    }
    if ((code *)**(undefined8 **)(lVar5 + 0x398) == (code *)0x0) {
LAB_ffffff800819bcb8:
      lVar4 = *(long *)(lVar5 + 0x50);
      FUN_ffffff8008681dc8(*(long *)(param_1 + 2) + 0xa0);
      *(long *)(*(long *)(param_1 + 2) + 0x48) = lVar4 << 9;
      FUN_ffffff8008071a58(*(long *)(param_1 + 2) + 0xa0);
      FUN_ffffff800819a758(param_1);
      if (param_1[0x21] != 0) {
        FUN_ffffff8008261df0(lVar5,param_1);
      }
      goto LAB_ffffff800819bbdc;
    }
    iVar3 = (*(code *)**(undefined8 **)(lVar5 + 0x398))(param_1,param_2);
    if (iVar3 != -0x200) {
      if (iVar3 != 0) {
        if ((param_1[0x21] == 0) || (iVar3 != -0x7b)) goto LAB_ffffff800819bc54;
        FUN_ffffff80082620c8(lVar5,param_1);
        lVar4 = *(long *)(param_1 + 0x1e);
        goto LAB_ffffff800819bc58;
      }
      goto LAB_ffffff800819bcb8;
    }
    if (*(long *)(param_1 + 0x1e) != 0) {
      FUN_ffffff80083704c8(*(long *)(param_1 + 0x1e) + 0x28);
    }
    *(undefined8 *)(param_1 + 0x1e) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    FUN_ffffff8008681908(puVar1);
    FUN_ffffff800825fb30(lVar5);
    FUN_ffffff800825de40(lVar5);
    FUN_ffffff80080ac0f8(uVar7);
  } while( true );
}

