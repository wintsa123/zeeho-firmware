// 功能：功能未能确认；根据 (char)param_2[5] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821f968
// address: 0xffffff800821f968
// body: available
// range: 0xffffff800821f968-0xffffff800821fa8b inclusive
// range: 0xffffff800821fa90-0xffffff800821fabb inclusive
// range: 0xffffff800821fac0-0xffffff800821fba3 inclusive
// range: 0xffffff800821fba8-0xffffff800821fbdb inclusive
// range: 0xffffff800821fbe0-0xffffff800821fda3 inclusive
// range: 0xffffff800821fda8-0xffffff800821ff53 inclusive
// range: 0xffffff800821ff58-0xffffff800821ff8b inclusive
// range: 0xffffff800821ff90-0xffffff80082201eb inclusive
// range: 0xffffff80082201f0-0xffffff800822026b inclusive
// range: 0xffffff8008220270-0xffffff800822027b inclusive
// range: 0xffffff8008220280-0xffffff800822028b inclusive
// range: 0xffffff8008220290-0xffffff800822031f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800821f968(long param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar14;
  int *piVar13;
  int local_38;
  int iStack_34;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  if (*param_2 != 0x6101831) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0958,0x18);
    FUN_ffffff800828a0a8(&DAT_ffffff8008796c78,&DAT_ffffff800879ae00,2,0x20,1,param_2,0x18,1);
    return;
  }
  FUN_ffffff8008683b40(0xffffff8008abc7b8);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0978,*param_2);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0990,param_2[1]);
  uVar10 = (ulong)*(byte *)(param_2 + 5);
  if (*(byte *)(param_2 + 5) < 0xc) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a09a8,uVar10,
               (&PTR_s_add_ci_ffffff80088229ae_2_ffffff80086ba2a0)[uVar10]);
    bVar5 = *(byte *)((long)param_2 + 0x15);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a09a8,uVar10,s_unknown_node_ffffff80087a0630);
    bVar5 = *(byte *)((long)param_2 + 0x15);
  }
  if (bVar5 < 3) {
    pcVar11 = (&PTR_s_rink_dcache_parent_ffffff8008822a76_2_ffffff80086ba398)[bVar5];
  }
  else {
    pcVar11 = s_unknown_ffffff8008796240;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087a09c8,(ulong)bVar5,pcVar11);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a09e8,*(undefined8 *)(param_2 + 2));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a0a00,param_2[4]);
  switch((char)param_2[5]) {
  case '\0':
    local_38 = param_2[6];
    iStack_34 = param_2[7];
    uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f20,uVar9);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0778,*(undefined8 *)(param_2 + 10));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a06b8,*(undefined8 *)(param_2 + 0xc));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a06d0,param_2[0x17]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f38,*(undefined8 *)(param_2 + 0xe),param_2[0x14]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f58,*(undefined8 *)(param_2 + 0x12),param_2[0x16]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f78,*(undefined8 *)(param_2 + 0x10),param_2[0x15]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a06e8,param_2[0x18]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0700,param_2[0x19]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f98,param_2[0x1a]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a70,param_2[0x1b]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a07a8,param_2[0x1d]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0790,param_2[0x1e]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a07c0,param_2[0x20]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0fb0,(short)param_2[0x21]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0fc8,param_2[0x1c]);
    break;
  case '\x01':
    local_38 = param_2[6];
    iStack_34 = param_2[7];
    iVar12 = param_2[4];
    uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f20,uVar9);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1088,param_2[10]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a10a0,(short)param_2[0xb]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a10b8,iVar12 + -0x30);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a10d0);
    FUN_ffffff800828a0a8
              (&DAT_ffffff8008796c78,&DAT_ffffff800879ad70,2,0x20,1,param_2 + 0xc,
               (long)(iVar12 + -0x30),0);
    break;
  case '\x02':
  case '\x03':
    local_38 = param_2[6];
    iStack_34 = param_2[7];
    uVar7 = *(ushort *)((long)param_2 + 0x32);
    uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f20,uVar9);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0fe0,*(undefined8 *)(param_2 + 10));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ff8,*(undefined1 *)((long)param_2 + 0x31));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1010,uVar7);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1028);
    if (uVar7 < 0x100) {
      if ((uVar7 != 0) && ((char)param_2[0xe] != '\0')) {
        pcVar11 = (char *)((long)param_2 + 0x39);
        do {
          FUN_ffffff80080fcfec(&DAT_ffffff80087a1080);
          if (pcVar11 == (char *)((long)param_2 + (ulong)(uVar7 - 1) + 0x39)) break;
          cVar6 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar6 != '\0');
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a1040);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
    break;
  case '\x04':
    FUN_ffffff80080fcfec(&DAT_ffffff80087a10e0,param_2[6]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a10f8,*(undefined8 *)(param_2 + 10));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1110,*(undefined8 *)(param_2 + 0xc));
    break;
  case '\x05':
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a18,param_2[6]);
    break;
  case '\x06':
    cVar6 = *(char *)((long)param_2 + 0x1a);
    uVar3 = param_2[7];
    if (cVar6 == '\0') {
      pcVar11 = &DAT_ffffff80087a0908;
    }
    else if (cVar6 == '\x01') {
      pcVar11 = &DAT_ffffff80087a0910;
    }
    else {
      pcVar11 = s_unknown_invalid_name_hash_ffffff80087a0918;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a30,cVar6,pcVar11);
    if (*(char *)((long)param_2 + 0x1b) == '\0') {
      pcVar11 = s_simple_ffffff80087a0938;
    }
    else {
      pcVar11 = s_unknown_invalid_format_ffffff80087a0940;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a50,*(char *)((long)param_2 + 0x1b),pcVar11);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a70,uVar3);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a88,uVar3 >> 1 & 1);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0aa0,uVar3 >> 2 & 1);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ab8,param_2[8]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ad0,param_2[9]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ae8,param_2[10]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b00,param_2[0xb]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b18,*(undefined8 *)(param_2 + 0xc));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b30,param_2[0xe]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b48,param_2[0xf]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b60,param_2[0x10]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b78,param_2[0x11]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0b90,param_2[0x12]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ba8,param_2[0x13]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0bc0,(short)param_2[0x15]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0bd8,*(undefined8 *)(param_2 + 0x18));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0bf0,param_2[0x16]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c08,param_2[0x17]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c20,param_2[0x14]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c38,param_2[0x1a]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c50,param_2 + 0x1b);
    break;
  case '\a':
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c68,*(undefined8 *)(param_2 + 6));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c80,*(undefined8 *)(param_2 + 8));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0a70,param_2[10]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c98,param_2[0xb]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0cb0,param_2[0xc]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0cc8,param_2[0xd]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ce0,param_2[0xe]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0cf8,param_2[0xf]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d10,param_2[0x10]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d28,param_2[0x11]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d40,*(undefined8 *)(param_2 + 0x12));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d58,param_2[0x1e]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d70,param_2[0x1f]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0d88,param_2[0x20]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0da0,param_2[0x21]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0db8,param_2[0x22]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0dd0,param_2[0x23]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0de8,param_2[0x24]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e00,param_2[0x25]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e18,param_2[0x26]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ae8,param_2[0x29]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e30,param_2[0x27]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e48,param_2[0x28]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e60,*(undefined8 *)(param_2 + 0x14));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e78,*(undefined8 *)(param_2 + 0x16));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0e90,*(undefined8 *)(param_2 + 0x18));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ea8,*(undefined8 *)(param_2 + 0x1a));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ec0,*(undefined8 *)(param_2 + 0x1c));
    break;
  case '\b':
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ed8,param_2[6]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0ef0,param_2[7]);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0f08,param_2[8]);
    break;
  case '\t':
    uVar7 = *(ushort *)(param_2 + 6);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1128,uVar7);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1140,*(undefined2 *)((long)param_2 + 0x1a));
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1158);
    if ((uVar7 != 0) && (0 < *(int *)(param_1 + 0x970) + -1)) {
      uVar10 = 0;
      do {
        lVar8 = ((long)*(int *)(param_1 + 0x96c) + 0xc) * uVar10;
        uVar4 = *(undefined4 *)((long)param_2 + lVar8 + 0x1c);
        uVar1 = *(undefined4 *)((long)param_2 + lVar8 + 0x20);
        uVar2 = *(undefined4 *)((long)param_2 + lVar8 + 0x24);
        local_38 = *(int *)((long)param_2 + lVar8 + 0x28);
        iStack_34 = *(int *)((long)param_2 + lVar8 + 0x2c);
        uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
        FUN_ffffff80080fcfec(&DAT_ffffff80087a1168,uVar10 & 0xffffffff,uVar4,uVar1,uVar2,uVar9);
        iVar12 = (int)uVar10;
        if (uVar10 == uVar7 - 1) break;
        uVar10 = uVar10 + 1;
      } while (iVar12 + 1 < *(int *)(param_1 + 0x970) + -1);
    }
    break;
  case '\n':
    break;
  case '\v':
    FUN_ffffff80080fcfec(&DAT_ffffff80087a0c80,*(ulong *)(param_2 + 6) & 0x7fffffffffffffff);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1188,*(ulong *)(param_2 + 6) >> 0x3f);
    uVar10 = (ulong)(uint)param_2[4] - 0x20 >> 3;
    FUN_ffffff80080fcfec(&DAT_ffffff80087a11a0,uVar10 & 0xffffffff);
    iVar12 = (int)uVar10;
    if (0 < iVar12) {
      piVar13 = param_2 + 8;
      do {
        piVar14 = piVar13 + 2;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a11c0,*(undefined8 *)piVar13);
        piVar13 = piVar14;
      } while (piVar14 != param_2 + ((ulong)(iVar12 - 1) + 5) * 2);
    }
    break;
  default:
    FUN_ffffff80080fcfec(&DAT_ffffff80087a11d0);
  }
  FUN_ffffff8008683fb8(0xffffff8008abc7b8);
  return;
}

