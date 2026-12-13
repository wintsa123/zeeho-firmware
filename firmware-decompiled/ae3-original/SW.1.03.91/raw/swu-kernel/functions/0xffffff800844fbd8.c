// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800844fbd8
// address: 0xffffff800844fbd8
// body: available
// range: 0xffffff800844fbd8-0xffffff800844fd73 inclusive
// range: 0xffffff800844fd78-0xffffff800844fe33 inclusive
// range: 0xffffff800844fe38-0xffffff800844fe43 inclusive
// range: 0xffffff800844fe48-0xffffff800844fe9b inclusive
// range: 0xffffff800844fea0-0xffffff800844fed3 inclusive
// range: 0xffffff800844fed8-0xffffff8008450003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff800844fbd8(long param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d6f08,s___power_supply_register_ffffff80086fa460,*param_2);
  }
  puVar9 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x388);
  if (puVar9 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  puVar2 = puVar9 + 7;
  FUN_ffffff8008370138(puVar2);
  uVar11 = _DAT_ffffff8008ad25a0;
  puVar9[0x12] = 0xffffff8008ad25b8;
  puVar9[0x57] = uVar11;
  puVar9[7] = param_1;
  puVar9[0x1b] = puVar9;
  puVar9[0x59] = FUN_ffffff800844f6d8;
  *puVar9 = param_2;
  if (param_3 != (undefined8 *)0x0) {
    uVar4 = param_3[1];
    uVar11 = param_3[2];
    uVar5 = param_3[3];
    puVar9[5] = *param_3;
    puVar9[6] = uVar4;
    puVar9[1] = uVar11;
    puVar9[2] = uVar5;
  }
  iVar8 = FUN_ffffff80083701e0(puVar2,s__02i__02i___s____s_ffffff80087de168 + 0x10,*param_2);
  if (iVar8 == 0) {
    puVar9[0x5e] = puVar9 + 0x5e;
    puVar9[0x5d] = 0xfffffffe0;
    puVar9[0x5f] = puVar9 + 0x5e;
    puVar9[0x60] = FUN_ffffff800844f618;
    puVar9[0x61] = 0xfffffffe0;
    puVar9[0x62] = puVar9 + 0x62;
    puVar9[99] = puVar9 + 0x62;
    puVar9[100] = FUN_ffffff800844f5a0;
    FUN_ffffff80080921b8(puVar9 + 0x65,0x200000,0,0);
    puVar9[0x69] = puVar9 + 0x61;
    puVar9[0x68] = FUN_ffffff800803c040;
    if (((puVar9[3] == 0) || (puVar9[4] == 0)) && (lVar10 = puVar9[5], lVar10 != 0)) {
      uVar13 = 0;
      while( true ) {
        uVar1 = (int)uVar13 + 1;
        lVar10 = FUN_ffffff800846df30(lVar10,s_power_supplies_ffffff80087d6ed0,uVar13);
        if (lVar10 == 0) break;
        iVar8 = FUN_ffffff8008377080(_DAT_ffffff8008ad25a0,0,lVar10);
        if (iVar8 == 0) {
          puVar12 = (undefined8 *)0xfffffffffffffdfb;
          goto LAB_ffffff800844fd60;
        }
        if (iVar8 != 1) goto LAB_ffffff800844fd5c;
        uVar13 = (ulong)uVar1;
        lVar10 = puVar9[5];
      }
      if (uVar1 != 1) {
        puVar12 = (undefined8 *)FUN_ffffff80083798c8(puVar2,8,0x24080c0,FUN_ffffff800844eda8);
        puVar9[3] = puVar12;
        if (puVar12 == (undefined8 *)0x0) {
LAB_ffffff800844ffc4:
          puVar12 = (undefined8 *)&DAT_fffffffffffffff4;
          FUN_ffffff8008371618(puVar2,s_Couldn_t_allocate_memory_for_sup_ffffff80087d6f38);
        }
        else {
          uVar11 = FUN_ffffff80083798c8
                             (puVar2,-(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3,0x24080c0)
          ;
          *puVar12 = uVar11;
          if (*(long *)puVar9[3] == 0) goto LAB_ffffff800844ffc4;
          iVar8 = FUN_ffffff8008377080(_DAT_ffffff8008ad25a0,0,puVar9,FUN_ffffff800844f4d8);
          if (iVar8 == 0) goto LAB_ffffff800844fde0;
LAB_ffffff800844fd5c:
          puVar12 = (undefined8 *)(long)iVar8;
        }
LAB_ffffff800844fd60:
        FUN_ffffff80083717d0(puVar2,s_Not_all_required_supplies_found__ffffff80087d6f68);
        goto LAB_ffffff800844fe0c;
      }
    }
LAB_ffffff800844fde0:
    *(undefined2 *)(puVar9 + 0x6d) = 0;
    *(undefined2 *)((long)puVar9 + 0x36a) = 0;
    iVar8 = FUN_ffffff8008389478(puVar2,param_4);
    puVar12 = (undefined8 *)(long)iVar8;
    if (iVar8 != 0) goto LAB_ffffff800844fe0c;
    iVar8 = FUN_ffffff8008371e00(puVar2);
    if (iVar8 == 0) {
      puVar12 = (undefined8 *)*puVar9;
      uVar13 = puVar12[3];
      if (*(char *)(puVar12 + 9) == '\0') {
        if (uVar13 == 0) goto LAB_ffffff800844fef4;
        if (*(int *)puVar12[2] != 0x2e) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            if (uVar13 <= (ulong)(long)iVar8) goto LAB_ffffff800844febc;
          } while (((int *)puVar12[2])[iVar8] != 0x2e);
        }
        uVar13 = FUN_ffffff8008455bf8(*puVar12,0,0,puVar9,&DAT_ffffff8008a62460,0,0,0);
        puVar9[0x6f] = uVar13;
        if ((uVar13 < 0xfffffffffffff001) ||
           (puVar12 = (undefined8 *)(long)(int)uVar13, (int)uVar13 == 0)) {
          puVar12 = (undefined8 *)*puVar9;
          uVar13 = puVar12[3];
          goto LAB_ffffff800844ff70;
        }
      }
      else {
LAB_ffffff800844ff70:
        if (uVar13 == 0) {
LAB_ffffff800844fef4:
          piVar3 = (int *)(puVar9 + 0x6e);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar7) {
              *piVar3 = *piVar3 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
            uVar11 = DAT_ffffff80089bd918;
          } while (cVar6 != '\0');
          *(undefined1 *)((long)puVar9 + 0x36d) = 1;
          FUN_ffffff800803c1d0(4,uVar11,puVar9 + 0x61,3);
          return puVar9;
        }
LAB_ffffff800844febc:
        if (*(int *)puVar12[2] != 0x21) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            if (uVar13 <= (ulong)(long)iVar8) goto LAB_ffffff800844fef4;
          } while (((int *)puVar12[2])[iVar8] != 0x21);
        }
        uVar13 = FUN_ffffff8008455b60(*puVar12,puVar9,&DAT_ffffff8008a624d8);
        puVar9[0x70] = uVar13;
        if ((uVar13 < 0xfffffffffffff001) ||
           (puVar12 = (undefined8 *)(long)(int)uVar13, (int)uVar13 == 0)) goto LAB_ffffff800844fef4;
        if ((puVar9[0x6f] != 0) && ((ulong)puVar9[0x6f] < 0xfffffffffffff001)) {
          FUN_ffffff80084543c0();
        }
      }
      FUN_ffffff8008370b40(puVar2);
      goto LAB_ffffff800844fe0c;
    }
  }
  puVar12 = (undefined8 *)(long)iVar8;
LAB_ffffff800844fe0c:
  FUN_ffffff80083704c8(puVar2);
  return puVar12;
}

