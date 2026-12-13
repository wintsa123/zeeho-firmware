// 功能：功能未能确认；函数体调用了 FUN_ffffff80085807c8、FUN_ffffff8008184d80。
// rea decompile_all
// name: FUN_ffffff8008580958
// address: 0xffffff8008580958
// body: available
// range: 0xffffff8008580958-0xffffff80085809cb inclusive
// range: 0xffffff80085809d0-0xffffff8008580a13 inclusive
// range: 0xffffff8008580a18-0xffffff8008580a93 inclusive
// range: 0xffffff8008580a98-0xffffff8008580afb inclusive
// range: 0xffffff8008580b00-0xffffff8008580b93 inclusive
// range: 0xffffff8008580b98-0xffffff8008580d9b inclusive
// range: 0xffffff8008580da0-0xffffff8008580f13 inclusive
// range: 0xffffff8008580f18-0xffffff8008580f5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008580958(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long lVar10;
  char *pcVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  undefined4 *puVar16;
  char *pcVar17;
  long local_110 [18];
  char *local_18;
  char *local_10;
  char *local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80085807c8(param_1);
  lVar13 = *(long *)(param_1 + 0x80);
  lVar10 = *(long *)(lVar13 + 0x1b0);
  FUN_ffffff8008184d80(param_1,s_Icmp__InMsgs_InErrors_InCsumErro_ffffff80087e8ed8);
  pcVar11 = s_DestUnreachs_ffffff80087e8eb0;
  lVar7 = -0x7ff78f84f0;
  pcVar8 = s_TimeExcds_ffffff80087e8ea0;
  while( true ) {
    FUN_ffffff8008184a18(param_1,s_In_s_ffffff80087e8f00,pcVar11);
    if (pcVar8 == (char *)0x0) break;
    puVar9 = (undefined8 *)(lVar7 + 0x20);
    pcVar11 = pcVar8;
    lVar7 = lVar7 + 0x10;
    pcVar8 = (char *)*puVar9;
  }
  FUN_ffffff8008184d80(param_1,s_OutMsgs_OutErrors_ffffff80087e8f38);
  pcVar11 = s_DestUnreachs_ffffff80087e8eb0;
  pcVar8 = s_TimeExcds_ffffff80087e8ea0;
  lVar7 = -0x7ff78f84f0;
  while( true ) {
    FUN_ffffff8008184a18(param_1,s_Out_s_ffffff80087e8f08,pcVar11);
    if (pcVar8 == (char *)0x0) break;
    pcVar11 = pcVar8;
    pcVar8 = *(char **)(lVar7 + 0x20);
    lVar7 = lVar7 + 0x10;
  }
  uVar2 = FUN_ffffff800856c1e8(*(undefined8 *)(lVar13 + 0x1a8),1);
  uVar3 = FUN_ffffff800856c1e8(*(undefined8 *)(lVar13 + 0x1a8),2);
  uVar4 = FUN_ffffff800856c1e8(*(undefined8 *)(lVar13 + 0x1a8),0x1b);
  pcVar11 = s_TimeExcds_ffffff80087e8ea0;
  FUN_ffffff8008184a18(param_1,s_Icmp___lu__lu__lu_ffffff80087e8f50,uVar2,uVar3,uVar4);
  iVar1 = 3;
  lVar7 = -0x7ff78f84f0;
  while( true ) {
    FUN_ffffff8008184a18
              (param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658 + 0x20,
               *(undefined8 *)(lVar10 + (long)iVar1 * 8));
    if (pcVar11 == (char *)0x0) break;
    iVar1 = *(int *)(lVar7 + 0x18);
    pcVar11 = *(char **)(lVar7 + 0x20);
    lVar7 = lVar7 + 0x10;
  }
  pcVar11 = s_TimeExcds_ffffff80087e8ea0;
  uVar2 = FUN_ffffff800856c1e8(*(undefined8 *)(lVar13 + 0x1a8),0xe);
  uVar3 = FUN_ffffff800856c1e8(*(undefined8 *)(lVar13 + 0x1a8),0xf);
  FUN_ffffff8008184a18(param_1,s__lu__lu_ffffff80087e8f68,uVar2,uVar3);
  uVar5 = 3;
  lVar7 = -0x7ff78f84f0;
  while( true ) {
    FUN_ffffff8008184a18
              (param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658 + 0x20,
               *(undefined8 *)(lVar10 + (long)(int)(uVar5 | 0x100) * 8));
    if (pcVar11 == (char *)0x0) break;
    uVar5 = *(uint *)(lVar7 + 0x18);
    pcVar11 = *(char **)(lVar7 + 0x20);
    lVar7 = lVar7 + 0x10;
  }
  FUN_ffffff8008580710(param_1);
  plVar12 = local_110;
  lVar7 = *(long *)(param_1 + 0x80);
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_110[4] = 0;
  local_110[5] = 0;
  local_110[6] = 0;
  local_110[7] = 0;
  local_110[8] = 0;
  local_110[9] = 0;
  local_110[10] = 0;
  local_110[0xb] = 0;
  local_110[0xc] = 0;
  local_110[0xd] = 0;
  local_110[0xe] = 0;
  local_110[0xf] = 0;
  FUN_ffffff8008184d80(param_1,s_Tcp__ffffff80087e8f10);
  pcVar11 = s_RtoAlgorithm_ffffff80087e8ec8;
  puVar9 = &DAT_ffffff8008707bf0;
  pcVar8 = s_RtoMin_ffffff80087e8ec0;
  while (FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar11),
        pcVar8 != (char *)0x0) {
    pcVar17 = (char *)*puVar9;
    pcVar11 = pcVar8;
    puVar9 = puVar9 + 2;
    pcVar8 = pcVar17;
  }
  iVar1 = -1;
  FUN_ffffff8008184d80(param_1,s_Tcp__ffffff80087e8f10);
  local_8 = s_RtoMin_ffffff80087e8ec0;
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    uVar6 = 1;
    pcVar11 = local_8;
    plVar14 = local_110;
    puVar16 = &DAT_ffffff8008707be8;
    while( true ) {
      lVar10 = FUN_ffffff800856a560(*(undefined8 *)(lVar7 + 0x180),iVar1,uVar6);
      *plVar14 = *plVar14 + lVar10;
      if (pcVar11 == (char *)0x0) break;
      uVar6 = *puVar16;
      pcVar11 = *(char **)(puVar16 + 2);
      plVar14 = plVar14 + 1;
      puVar16 = puVar16 + 4;
    }
  }
  pcVar11 = s_RtoMin_ffffff80087e8ec0;
  iVar1 = 1;
  piVar15 = &DAT_ffffff8008707be8;
  while( true ) {
    if (iVar1 == 4) {
      FUN_ffffff8008184a18(param_1,&DAT_ffffff80087e8f18,*plVar12);
    }
    else {
      FUN_ffffff8008184a18
                (param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658 + 0x20,*plVar12);
    }
    if (pcVar11 == (char *)0x0) break;
    plVar12 = plVar12 + 1;
    iVar1 = *piVar15;
    pcVar11 = *(char **)(piVar15 + 2);
    piVar15 = piVar15 + 4;
  }
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_110[4] = 0;
  local_110[5] = 0;
  local_110[6] = 0;
  local_110[7] = 0;
  iVar1 = -1;
  local_110[8] = 0;
  local_110[9] = 0;
  local_110[10] = 0;
  local_110[0xb] = 0;
  local_110[0xc] = 0;
  local_110[0xd] = 0;
  local_110[0xe] = 0;
  local_110[0xf] = 0;
  local_10 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    uVar6 = 1;
    pcVar11 = local_10;
    plVar12 = local_110;
    puVar16 = &DAT_ffffff8008707ce8;
    while( true ) {
      lVar10 = FUN_ffffff800856a560(*(undefined8 *)(lVar7 + 0x198),iVar1,uVar6);
      *plVar12 = *plVar12 + lVar10;
      if (pcVar11 == (char *)0x0) break;
      uVar6 = *puVar16;
      pcVar11 = *(char **)(puVar16 + 2);
      plVar12 = plVar12 + 1;
      puVar16 = puVar16 + 4;
    }
  }
  FUN_ffffff8008184d80(param_1,s_Udp__ffffff80087e8f20);
  pcVar11 = s_UdpLite6InDatagrams_ffffff80087eb998 + 8;
  puVar9 = &DAT_ffffff8008707cf0;
  pcVar8 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  while (FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar11),
        pcVar8 != (char *)0x0) {
    pcVar17 = (char *)*puVar9;
    pcVar11 = pcVar8;
    puVar9 = puVar9 + 2;
    pcVar8 = pcVar17;
  }
  FUN_ffffff8008184d80(param_1,s_Udp__ffffff80087e8f20);
  pcVar11 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  puVar9 = &DAT_ffffff8008707cf0;
  plVar12 = local_110;
  while( true ) {
    FUN_ffffff8008184a18
              (param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658 + 0x20,*plVar12);
    if (pcVar11 == (char *)0x0) break;
    pcVar11 = (char *)*puVar9;
    puVar9 = puVar9 + 2;
    plVar12 = plVar12 + 1;
  }
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_110[4] = 0;
  local_110[5] = 0;
  local_110[6] = 0;
  local_110[7] = 0;
  iVar1 = -1;
  local_110[8] = 0;
  local_110[9] = 0;
  local_110[10] = 0;
  local_110[0xb] = 0;
  local_110[0xc] = 0;
  local_110[0xd] = 0;
  local_110[0xe] = 0;
  local_110[0xf] = 0;
  FUN_ffffff8008184d80(param_1,s_UdpLite__ffffff80087e8f28);
  local_18 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    uVar6 = 1;
    pcVar11 = local_18;
    puVar16 = &DAT_ffffff8008707ce8;
    plVar12 = local_110;
    while( true ) {
      lVar10 = FUN_ffffff800856a560(*(undefined8 *)(lVar7 + 0x1a0),iVar1,uVar6);
      *plVar12 = *plVar12 + lVar10;
      if (pcVar11 == (char *)0x0) break;
      uVar6 = *puVar16;
      pcVar11 = *(char **)(puVar16 + 2);
      puVar16 = puVar16 + 4;
      plVar12 = plVar12 + 1;
    }
  }
  pcVar11 = s_UdpLite6InDatagrams_ffffff80087eb998 + 8;
  pcVar8 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  puVar9 = &DAT_ffffff8008707cf0;
  while (FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar11),
        pcVar8 != (char *)0x0) {
    pcVar11 = pcVar8;
    pcVar8 = (char *)*puVar9;
    puVar9 = puVar9 + 2;
  }
  pcVar11 = s_UdpLite6NoPorts_ffffff80087eb9b0 + 8;
  FUN_ffffff8008184d80(param_1,s_UdpLite__ffffff80087e8f28);
  puVar9 = &DAT_ffffff8008707cf0;
  plVar12 = local_110;
  while( true ) {
    FUN_ffffff8008184a18
              (param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658 + 0x20,*plVar12);
    if (pcVar11 == (char *)0x0) break;
    pcVar11 = (char *)*puVar9;
    puVar9 = puVar9 + 2;
    plVar12 = plVar12 + 1;
  }
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

