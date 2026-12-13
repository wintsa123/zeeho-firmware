// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_ffffff800802a828
// address: 0xffffff800802a828
// body: available
// range: 0xffffff800802a828-0xffffff800802a8c3 inclusive
// range: 0xffffff800802a8c8-0xffffff800802a9ab inclusive
// range: 0xffffff800802a9b0-0xffffff800802aa1b inclusive
// range: 0xffffff800802aa20-0xffffff800802ab3b inclusive
// range: 0xffffff800802ab40-0xffffff800802ab7b inclusive
// range: 0xffffff800802ab80-0xffffff800802ac53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_ffffff800802a828
                 (long param_1,int param_2,undefined8 param_3,ulong *param_4,long *param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 local_48 [2];
  char local_32;
  char local_31;
  undefined2 local_30;
  undefined1 local_2e;
  undefined2 local_28;
  undefined1 local_26;
  ulong local_20;
  char *local_18;
  ulong local_10;
  ulong local_8;
  
  local_48[0] = param_3;
  FUN_ffffff8008014090();
  local_20 = *param_4;
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar6 = (ulong)(int)uVar3;
  lVar7 = **(long **)(param_1 + 8);
  local_30 = DAT_ffffff8008698d00;
  local_2e = DAT_ffffff8008698d02;
  local_28 = DAT_ffffff8008698d08;
  local_26 = DAT_ffffff8008698d0a;
  if ((lVar7 == 0 || uVar6 == 0) || local_20 == 0) {
LAB_ffffff800802a988:
    pcVar9 = (char *)0x0;
    *param_4 = 0;
  }
  else {
    if (*param_5 == 0) {
      if (param_2 == 0) {
        lVar8 = 0;
        bVar2 = true;
        do {
          uVar5 = FUN_ffffff80082858d0(lVar7,uVar6,lVar8);
          if (uVar6 <= uVar5) {
            if (local_20 != 0) {
              uVar3 = FUN_ffffff8008028f88(local_48,&local_20,10);
              pcVar9 = (char *)(ulong)uVar3;
              if (uVar3 != 0) {
LAB_ffffff800802a974:
                lVar8 = 0;
                goto LAB_ffffff800802a978;
              }
            }
            break;
          }
          lVar8 = FUN_ffffff8008285900(lVar7,uVar6,uVar5 + 1);
          if ((!bVar2) && (local_20 != 0)) {
            uVar3 = FUN_ffffff8008028f88(local_48,&local_20,0x2c);
            pcVar9 = (char *)(ulong)uVar3;
            if (uVar3 != 0) goto LAB_ffffff800802a974;
          }
          bVar2 = false;
          uVar3 = FUN_ffffff8008028e98(local_48,&local_20,uVar5,0);
          pcVar9 = (char *)(ulong)uVar3;
          if (uVar3 != 0) goto LAB_ffffff800802a974;
          if (uVar5 != lVar8 - 1U) {
            if (local_20 != 0) {
              uVar3 = FUN_ffffff8008028f88(local_48,&local_20,0x2d);
              pcVar9 = (char *)(ulong)uVar3;
              if (uVar3 != 0) goto LAB_ffffff800802a974;
            }
            uVar3 = FUN_ffffff8008028e98(local_48,&local_20,lVar8 - 1U,0);
            pcVar9 = (char *)(ulong)uVar3;
            if (uVar3 != 0) goto LAB_ffffff800802a974;
          }
        } while (local_20 != 0);
        lVar8 = 0;
        goto LAB_ffffff800802aa64;
      }
    }
    else if (param_2 == 0) goto LAB_ffffff800802a988;
    if (0xfff < local_20) {
      local_20 = 0xfff;
    }
    pcVar9 = (char *)FUN_ffffff800811ec28(local_48[0],local_20);
    if (pcVar9 < (char *)0xfffffffffffff001) {
      local_18 = pcVar9;
      lVar8 = FUN_ffffff8008150d68((uVar6 + 0x3f >> 6) << 3,0x24080c0);
      if (lVar8 == 0) {
        FUN_ffffff8008151e68(pcVar9);
        pcVar9 = (char *)0xfffffff4;
      }
      else {
        if (local_20 == 0) {
LAB_ffffff800802aa3c:
          FUN_ffffff8008151e68(pcVar9);
          if (param_2 != 0) {
            if (*param_5 == 0) {
              FUN_ffffff8008270300(lVar7,lVar8,((ulong)uVar3 + 0x3f >> 6) << 3);
            }
            else {
              FUN_ffffff800827e8c8(lVar7,lVar7,lVar8,uVar3);
            }
          }
LAB_ffffff800802aa64:
          FUN_ffffff8008151e68(lVar8);
          uVar6 = *param_4;
          *param_4 = uVar6 - local_20;
          *param_5 = *param_5 + (uVar6 - local_20);
          return (char *)0x0;
        }
        cVar1 = *local_18;
        while (cVar1 == '\n') {
          local_18 = local_18 + 1;
          local_20 = local_20 - 1;
          if (local_20 == 0) goto LAB_ffffff800802aa3c;
          cVar1 = *local_18;
        }
        while( true ) {
          uVar4 = FUN_ffffff8008029878(&local_18,&local_20,&local_10,&local_31,&local_30,&local_32);
          pcVar10 = (char *)(ulong)uVar4;
          if (uVar4 != 0) break;
          if ((uVar6 <= local_10) || (local_31 != '\0')) {
LAB_ffffff800802abe4:
            pcVar10 = (char *)0xffffffea;
            break;
          }
          local_8 = local_10;
          if (local_20 != 0) {
            local_20 = local_20 - 1;
            local_18 = local_18 + 1;
          }
          if (local_32 == '-') {
            uVar4 = FUN_ffffff8008029878(&local_18,&local_20,&local_8,&local_31,&local_28,&local_32)
            ;
            pcVar10 = (char *)(ulong)uVar4;
            if (uVar4 != 0) break;
            if (((uVar6 <= local_8) || (local_31 != '\0')) || (local_8 < local_10))
            goto LAB_ffffff800802abe4;
            if (local_20 != 0) {
              local_20 = local_20 - 1;
              local_18 = local_18 + 1;
            }
          }
          FUN_ffffff800827eab8(lVar8,local_10,((int)local_8 + 1) - (int)local_10);
          if (local_20 == 0) goto LAB_ffffff800802aa3c;
          cVar1 = *local_18;
          while (cVar1 == '\n') {
            local_18 = local_18 + 1;
            local_20 = local_20 - 1;
            if (local_20 == 0) goto LAB_ffffff800802aa3c;
            cVar1 = *local_18;
          }
        }
        FUN_ffffff8008151e68(pcVar9);
        pcVar9 = pcVar10;
LAB_ffffff800802a978:
        FUN_ffffff8008151e68(lVar8);
      }
    }
  }
  return pcVar9;
}

