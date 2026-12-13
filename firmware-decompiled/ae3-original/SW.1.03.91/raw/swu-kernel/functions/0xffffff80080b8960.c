// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80080b8960
// address: 0xffffff80080b8960
// body: available
// range: 0xffffff80080b8960-0xffffff80080b8a83 inclusive
// range: 0xffffff80080b8a88-0xffffff80080b8acb inclusive
// range: 0xffffff80080b8ad0-0xffffff80080b8b93 inclusive
// range: 0xffffff80080b8b98-0xffffff80080b8c4b inclusive
// range: 0xffffff80080b8c50-0xffffff80080b8c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080b8960(undefined8 param_1,ushort *param_2)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  bVar4 = false;
  bVar3 = false;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  local_8 = param_1;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                pcVar6 = (char *)FUN_ffffff8008278768(&local_8,&DAT_ffffff80087b44e8);
                while( true ) {
                  if (pcVar6 == (char *)0x0) {
                    if (((!bVar3) &&
                        (((bVar4 || ((char)param_2[0x10] != '\0')) ||
                         (*(long *)(param_2 + 0xc) != 0)))) ||
                       ((iVar5 = FUN_ffffff80080fba08(&DAT_ffffff80089d7cf0), iVar5 < 1 ||
                        ((_DAT_ffffff8008aadecc & 1) != 0)))) {
                      if (*param_2 == 0) {
                        if (*(long *)(param_2 + 0xc) == 0) {
                          return 0xffffffea;
                        }
                        return 0;
                      }
                    }
                    else {
                      *param_2 = *param_2 | 1;
                    }
                    if ((*(uint *)(param_2 + 2) >> 1 & 1) != 0) {
                      return 0xffffffea;
                    }
                    if ((char)param_2[0x10] == '\0') {
                      return 0;
                    }
                    return 0xffffffea;
                  }
                  if (*pcVar6 == '\0') {
                    return 0xffffffea;
                  }
                  iVar5 = FUN_ffffff8008270830(pcVar6,&LAB_ffffff800878b3c8);
                  if (iVar5 != 0) break;
                  *(undefined1 *)(param_2 + 0x10) = 1;
                  pcVar6 = (char *)FUN_ffffff8008278768(&local_8,&DAT_ffffff80087b44e8);
                }
                iVar5 = FUN_ffffff8008270830(pcVar6,&DAT_ffffff800878de20);
                if (iVar5 != 0) break;
                if (bVar4) {
                  return 0xffffffea;
                }
                bVar3 = true;
              }
              iVar5 = FUN_ffffff8008270830(pcVar6,s_noprefix_ffffff800878de28);
              if (iVar5 != 0) break;
              *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 2;
            }
            iVar5 = FUN_ffffff8008270830(pcVar6,s_clone_children_ffffff800878de38);
            if (iVar5 != 0) break;
            *(undefined1 *)(param_2 + 8) = 1;
          }
          iVar5 = FUN_ffffff8008270830(pcVar6,s_xattr_ffffff800878de48);
          if (iVar5 != 0) break;
          *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 4;
        }
        iVar5 = FUN_ffffff8008270a20(pcVar6,s_release_agent__ffffff800878de50,0xe);
        if (iVar5 != 0) break;
        if (*(long *)(param_2 + 4) != 0) {
          return 0xffffffea;
        }
        lVar8 = FUN_ffffff800811e9c0(pcVar6 + 0xe,0xfff,0x24000c0);
        *(long *)(param_2 + 4) = lVar8;
        if (lVar8 == 0) {
          return 0xfffffff4;
        }
      }
      iVar5 = FUN_ffffff8008270a20(pcVar6,s_name__ffffff800878de60,5);
      if (iVar5 == 0) break;
      iVar5 = FUN_ffffff8008270830(pcVar6,DAT_ffffff80089d0178);
      if (((iVar5 != 0) || (iVar5 = FUN_ffffff80080fba08(&DAT_ffffff80089d7cf0), iVar5 < 1)) ||
         ((_DAT_ffffff8008aadecc & 1) != 0)) {
        return 0xfffffffe;
      }
      if (bVar3) {
        return 0xffffffea;
      }
      bVar4 = true;
      *param_2 = *param_2 | 1;
    }
    pcVar1 = pcVar6 + 5;
    if (pcVar6[5] == '\0') {
      return 0xffffffea;
    }
    uVar7 = FUN_ffffff8008270990(pcVar1);
    iVar5 = 0;
    while ((ulong)(long)iVar5 < uVar7) {
      bVar2 = pcVar1[iVar5];
      iVar5 = iVar5 + 1;
      if ((((&DAT_ffffff80086be430)[(int)(uint)bVar2] & 7) == 0) &&
         (1 < (bVar2 - 0x2d & 0xff) && bVar2 != 0x5f)) {
        return 0xffffffea;
      }
    }
    if (*(long *)(param_2 + 0xc) != 0) {
      return 0xffffffea;
    }
    lVar8 = FUN_ffffff800811e9c0(pcVar1,0x3f,0x24000c0);
    *(long *)(param_2 + 0xc) = lVar8;
  } while (lVar8 != 0);
  return 0xfffffff4;
}

