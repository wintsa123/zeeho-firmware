// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084d863c
// address: 0xffffff80084d863c
// body: available
// range: 0xffffff80084d863c-0xffffff80084d863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084d863c(undefined8 param_1,int param_2,ulong param_3,ulong *param_4,long *param_5)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uStack_88;
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    if ((*param_5 == 0) && (*param_4 != 0)) {
      iVar4 = -1;
      uStack_88 = 0;
      FUN_ffffff8008086b80();
      while( true ) {
        uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
        iVar4 = (int)uVar5;
        if (DAT_ffffff80089bda00 <= iVar4) break;
        if (*(long *)(&DAT_ffffff8008984840 + (&DAT_ffffff80089be8c8)[iVar4]) != 0) {
          FUN_ffffff800826f480();
        }
      }
      FUN_ffffff8008086d88(uVar5,&uStack_88);
      uVar6 = *param_4;
      if (0x7f < uVar6) {
        uVar6 = 0x7f;
      }
      iVar4 = FUN_ffffff800827cb98
                        (auStack_80,uVar6,&DAT_ffffff8008790160,DAT_ffffff80089bda00,&uStack_88);
      if (iVar4 != 0) {
        uVar8 = (ulong)iVar4;
        uVar6 = uVar8;
        if (uVar8 < *param_4) {
          iVar4 = iVar4 + 1;
          uVar6 = (ulong)iVar4;
          auStack_80[uVar8] = 10;
        }
        lVar11 = sp_el0;
        bVar2 = CARRY8(param_3,uVar6);
        uVar8 = param_3 + uVar6;
        uVar1 = 0;
        if (!bVar2 || uVar8 == 0) {
          uVar1 = *(ulong *)(lVar11 + 8);
        }
        if (bVar2) {
          uVar8 = 0xffffffffffffffff;
        }
        uVar7 = uVar6;
        if (!CARRY8(uVar8,~uVar1) && !CARRY8(uVar8 + ~uVar1,(ulong)bVar2) || uVar8 == uVar1 + !bVar2
           ) {
          uVar7 = FUN_ffffff800826fd00(param_3,auStack_80,uVar6);
        }
        if (uVar7 == 0) {
          *param_4 = uVar6;
          *param_5 = *param_5 + (long)iVar4;
          return 0;
        }
        return -0xe;
      }
    }
    iVar4 = 0;
    *param_4 = 0;
  }
  else {
    iVar4 = FUN_ffffff800827f440(param_3,(int)*param_4,&uStack_88,4);
    if (iVar4 == 0) {
      iVar3 = -1;
      FUN_ffffff8008681820(&DAT_ffffff8008a6c228);
      iVar4 = DAT_ffffff80089c0258 + 0x110;
LAB_ffffff80084d877c:
      do {
        uVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1));
        iVar3 = (int)uVar6;
        iVar9 = 0;
        if (DAT_ffffff80089bda00 <= iVar3) {
LAB_ffffff80084d8830:
          FUN_ffffff8008681908(&DAT_ffffff8008a6c228);
          return iVar9;
        }
        lVar11 = (&DAT_ffffff80089be8c8)[iVar3];
        iVar9 = iVar3 + 0x3f;
        if (-1 < iVar3) {
          iVar9 = iVar3;
        }
        lVar10 = *(long *)(&DAT_ffffff8008984840 + lVar11);
        if (lVar10 == 0) {
          iVar9 = iVar3 + 0x3f;
          if (-1 < iVar3) {
            iVar9 = iVar3;
          }
          if (((&uStack_88)[iVar9 >> 6] >> (uVar6 & 0x3f) & 1) != 0) {
            lVar10 = FUN_ffffff8008150d68((long)iVar4,0x24080c0);
            if (lVar10 == 0) {
              iVar9 = -0xc;
              goto LAB_ffffff80084d8830;
            }
            *(int *)(lVar10 + 8) = DAT_ffffff80089c0258;
            *(long *)(&DAT_ffffff8008984840 + lVar11) = lVar10;
          }
          goto LAB_ffffff80084d877c;
        }
        if (((&uStack_88)[iVar9 >> 6] >> (uVar6 & 0x3f) & 1) == 0) {
          *(undefined8 *)(&DAT_ffffff8008984840 + lVar11) = 0;
          FUN_ffffff800808a600();
          FUN_ffffff8008151e68(lVar10);
        }
      } while( true );
    }
  }
  return iVar4;
}

