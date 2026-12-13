// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081520b8
// address: 0xffffff80081520b8
// body: available
// range: 0xffffff80081520b8-0xffffff8008152243 inclusive
// range: 0xffffff8008152248-0xffffff800815227b inclusive
// range: 0xffffff8008152280-0xffffff80081522bb inclusive
// range: 0xffffff80081522c0-0xffffff80081522db inclusive
// range: 0xffffff80081522e0-0xffffff80081522fb inclusive
// range: 0xffffff8008152300-0xffffff8008152317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081520b8(long *param_1,long param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,8);
  if (plVar3 == (long *)0x0) {
    return -0xc;
  }
  lVar8 = 0;
  if ((param_3 >> 2 & 1) != 0) {
    iVar2 = -1;
LAB_ffffff8008152130:
    do {
      iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
      if (DAT_ffffff80089bda00 <= iVar2) break;
      lVar5 = *param_1 + (&DAT_ffffff80089be8c8)[iVar2];
      lVar4 = *(long *)(lVar5 + 0x10);
      if (lVar4 != 0) {
        if ((param_3 >> 4 & 1) == 0) {
          if ((param_3 >> 3 & 1) == 0) {
            lVar8 = lVar8 + 1;
            lVar4 = *plVar3 + 1;
            *plVar3 = lVar4;
            if (*(long *)(lVar5 + 0x18) == 0) goto LAB_ffffff8008152130;
            uVar6 = (ulong)*(int *)(*(long *)(lVar5 + 0x18) + 0x28);
          }
          else {
            uVar6 = (ulong)*(ushort *)(lVar4 + 0x18);
            lVar8 = lVar8 + uVar6;
            lVar4 = uVar6 + *plVar3;
            *plVar3 = lVar4;
            if (*(long *)(lVar5 + 0x18) == 0) goto LAB_ffffff8008152130;
            if (DAT_ffffff8008a8b607 == '\0') {
              DAT_ffffff8008a8b607 = 1;
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800815227c);
              (*pcVar1)();
            }
          }
        }
        else {
          uVar6 = (ulong)*(ushort *)(lVar4 + 0x1a) & 0x7fff;
          lVar4 = uVar6 + *plVar3;
          lVar8 = lVar8 + uVar6;
          *plVar3 = lVar4;
          if (*(long *)(lVar5 + 0x18) == 0) goto LAB_ffffff8008152130;
          if (DAT_ffffff8008a8b606 == '\0') {
            DAT_ffffff8008a8b606 = 1;
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081522fc);
            (*pcVar1)();
          }
        }
        lVar8 = lVar8 + uVar6;
        *plVar3 = uVar6 + lVar4;
      }
    } while( true );
  }
  if ((param_3 & 1) == 0) {
    if (((param_3 >> 1 & 1) == 0) || (lVar5 = param_1[0x18], lVar5 == 0)) goto LAB_ffffff80081521d4;
    if ((param_3 >> 4 & 1) == 0) {
      if ((param_3 >> 3 & 1) == 0) {
        iVar2 = *(int *)(lVar5 + 8);
      }
      else {
        iVar2 = FUN_ffffff800814bff8(lVar5,FUN_ffffff800814c080);
      }
    }
    else {
      iVar2 = FUN_ffffff800814bff8(lVar5,FUN_ffffff800814c0a8);
    }
  }
  else {
    lVar5 = param_1[0x18];
    if (lVar5 == 0) goto LAB_ffffff80081521d4;
    if ((param_3 >> 4 & 1) == 0) {
      if ((param_3 >> 3 & 1) == 0) {
        lVar5 = (long)(int)*(undefined8 *)(lVar5 + 0x20);
        lVar8 = lVar8 + lVar5;
        *plVar3 = *plVar3 + lVar5;
        goto LAB_ffffff80081521d4;
      }
      uVar7 = *(undefined8 *)(lVar5 + 0x28);
      iVar2 = FUN_ffffff800814bff8(lVar5,FUN_ffffff800814bfc0);
      iVar2 = (int)uVar7 - iVar2;
    }
    else {
      iVar2 = (int)*(undefined8 *)(lVar5 + 0x28);
    }
  }
  lVar8 = lVar8 + iVar2;
  *plVar3 = *plVar3 + (long)iVar2;
LAB_ffffff80081521d4:
  iVar2 = FUN_ffffff800827cc18
                    (param_2,s_error__d_while_looking_up_inode___ffffff80087a0508 + 0x20,lVar8);
  FUN_ffffff8008151e68(plVar3);
  *(undefined2 *)(param_2 + iVar2) = s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
  return (long)(iVar2 + 1);
}

