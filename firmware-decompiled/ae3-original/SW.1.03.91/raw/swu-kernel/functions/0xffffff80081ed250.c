// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081ed250
// address: 0xffffff80081ed250
// body: available
// range: 0xffffff80081ed250-0xffffff80081ed42b inclusive
// range: 0xffffff80081ed430-0xffffff80081ed47b inclusive
// range: 0xffffff80081ed480-0xffffff80081ed4e3 inclusive
// range: 0xffffff80081ed4e8-0xffffff80081ed533 inclusive
// range: 0xffffff80081ed538-0xffffff80081ed54b inclusive
// range: 0xffffff80081ed550-0xffffff80081ed563 inclusive
// range: 0xffffff80081ed568-0xffffff80081ed57b inclusive
// range: 0xffffff80081ed580-0xffffff80081ed593 inclusive
// range: 0xffffff80081ed598-0xffffff80081ed5b3 inclusive
// range: 0xffffff80081ed5b8-0xffffff80081ed5d3 inclusive
// range: 0xffffff80081ed5d8-0xffffff80081ed60b inclusive
// range: 0xffffff80081ed610-0xffffff80081ed62b inclusive
// range: 0xffffff80081ed630-0xffffff80081ed63b inclusive
// range: 0xffffff80081ed640-0xffffff80081ed64b inclusive
// range: 0xffffff80081ed650-0xffffff80081ed663 inclusive
// range: 0xffffff80081ed668-0xffffff80081ed67b inclusive
// range: 0xffffff80081ed680-0xffffff80081ed69b inclusive
// range: 0xffffff80081ed6a0-0xffffff80081ed6b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081ed250(undefined8 param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_2 + 0x68) + 0x458);
  iVar1 = *(int *)(lVar6 + 0xd0);
  bVar3 = *(byte *)(lVar6 + 0xf8) >> 4;
  if (iVar1 != 0) {
    if (iVar1 == -1) {
      iVar1 = DAT_ffffff80089cda98;
    }
    FUN_ffffff8008184a18(param_1,s__uid__u_ffffff8008793a10,iVar1);
  }
  iVar1 = *(int *)(lVar6 + 0xd4);
  if (iVar1 != 0) {
    if (iVar1 == -1) {
      iVar1 = DAT_ffffff80089cda9c;
    }
    FUN_ffffff8008184a18(param_1,s__gid__u_ffffff8008793a18,iVar1);
  }
  FUN_ffffff8008184a18(param_1,s__fmask__04o_ffffff800879c948,*(undefined2 *)(lVar6 + 0xd8));
  FUN_ffffff8008184a18(param_1,s__dmask__04o_ffffff800879c958,*(undefined2 *)(lVar6 + 0xda));
  if (*(short *)(lVar6 + 0xf6) != 0) {
    FUN_ffffff8008184a18(param_1,s__allow_utime__04o_ffffff800879c968);
  }
  if (*(long **)(lVar6 + 0x100) != (long *)0x0) {
    FUN_ffffff8008184a18(param_1,s__codepage__s_ffffff800879c980,**(long **)(lVar6 + 0x100) + 2);
  }
  if ((bVar3 & 1) != 0) {
    if (*(undefined8 **)(lVar6 + 0x108) != (undefined8 *)0x0) {
      FUN_ffffff8008184a18
                (param_1,s__iocharset__s_ffffff800879c990,**(undefined8 **)(lVar6 + 0x108));
    }
    uVar5 = *(ushort *)(lVar6 + 0xf0);
    if (uVar5 == 0x102) {
      FUN_ffffff8008184d80(param_1,s__shortname_win95_ffffff800879c9a0);
    }
    else if (uVar5 < 0x103) {
      if (uVar5 == 0x101) {
        FUN_ffffff8008184d80(param_1,s__shortname_lower_ffffff800879c9e8);
      }
      else {
LAB_ffffff80081ed6a0:
        FUN_ffffff8008184d80(param_1,s__shortname_unknown_ffffff800879ca00);
      }
    }
    else if (uVar5 == 0x104) {
      FUN_ffffff8008184d80(param_1,s__shortname_mixed_ffffff800879c9d0);
    }
    else {
      if (uVar5 != 0x204) goto LAB_ffffff80081ed6a0;
      FUN_ffffff8008184d80(param_1,s__shortname_winnt_ffffff800879c9b8);
    }
  }
  if (*(char *)(lVar6 + 0xf2) != 'n') {
    FUN_ffffff8008184a18(param_1,s__check__c_ffffff800879ca18);
  }
  if ((*(byte *)(lVar6 + 0xf9) >> 2 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__usefree_ffffff800879ca28);
  }
  bVar2 = *(byte *)(lVar6 + 0xf8);
  if ((bVar2 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__quiet_ffffff800879ca38);
    bVar2 = *(byte *)(lVar6 + 0xf8);
  }
  if ((bVar2 >> 1 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__showexec_ffffff800879ca40);
    bVar2 = *(byte *)(lVar6 + 0xf8);
  }
  if ((bVar2 >> 2 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__sys_immutable_ffffff800879ca50);
    bVar2 = *(byte *)(lVar6 + 0xf8);
  }
  if ((bVar3 & 1) == 0) {
    if ((bVar2 >> 3 & 1) == 0) {
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
    else {
      FUN_ffffff8008184d80(param_1,&DAT_ffffff800879ca60);
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
    if ((bVar3 >> 1 & 1) != 0) {
      FUN_ffffff8008184d80(param_1,s__nocase_ffffff800879ca70);
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
  }
  else {
    if ((bVar2 >> 5 & 1) == 0) {
      if ((bVar2 >> 6 & 1) != 0) goto LAB_ffffff80081ed610;
LAB_ffffff80081ed438:
      if (-1 < (char)bVar2) goto LAB_ffffff80081ed5b8;
LAB_ffffff80081ed43c:
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
    else {
      FUN_ffffff8008184d80(param_1,s__utf8_ffffff800879ca78);
      bVar2 = *(byte *)(lVar6 + 0xf8);
      if ((bVar2 >> 6 & 1) == 0) goto LAB_ffffff80081ed438;
LAB_ffffff80081ed610:
      FUN_ffffff8008184d80(param_1,s__uni_xlate_ffffff800879ca80);
      if (*(char *)(lVar6 + 0xf8) < '\0') goto LAB_ffffff80081ed43c;
LAB_ffffff80081ed5b8:
      FUN_ffffff8008184d80(param_1,s__nonumtail_ffffff800879ca90);
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
    if ((bVar3 >> 4 & 1) != 0) {
      FUN_ffffff8008184d80(param_1,s__rodir_ffffff800879caa0);
      bVar3 = *(byte *)(lVar6 + 0xf9);
    }
  }
  if ((bVar3 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__flush_ffffff800879caa8);
    bVar3 = *(byte *)(lVar6 + 0xf9);
  }
  if ((bVar3 >> 3 & 1) != 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_ffffff8008184d80(param_1,s__tz_UTC_ffffff800879cac0);
      cVar4 = *(char *)(lVar6 + 0xf3);
      goto joined_r0xffffff80081ed3d0;
    }
    FUN_ffffff8008184a18(param_1,s__time_offset__d_ffffff800879cab0);
  }
  cVar4 = *(char *)(lVar6 + 0xf3);
joined_r0xffffff80081ed3d0:
  if (cVar4 == '\x01') {
    FUN_ffffff8008184d80(param_1,s__errors_continue_ffffff800879cac8);
    cVar4 = *(char *)(lVar6 + 0xf4);
  }
  else {
    if (cVar4 == '\x02') {
      FUN_ffffff8008184d80(param_1,s__errors_panic_ffffff800879cae0);
    }
    else {
      FUN_ffffff8008184d80(param_1,s__errors_remount_ro_ffffff800879caf0);
    }
    cVar4 = *(char *)(lVar6 + 0xf4);
  }
  if (cVar4 == '\x02') {
    FUN_ffffff8008184d80(param_1,s__nfs_nostale_ro_ffffff800879cb08);
  }
  else if (cVar4 != '\0') {
    FUN_ffffff8008184d80(param_1,s__nfs_stale_rw_ffffff800879cb18);
  }
  bVar3 = *(byte *)(lVar6 + 0xf9);
  if ((bVar3 >> 5 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__discard_ffffff800879cb28);
    bVar3 = *(byte *)(lVar6 + 0xf9);
  }
  if ((bVar3 >> 6 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s__dos1xfloppy_ffffff800879cb38);
  }
  return 0;
}

