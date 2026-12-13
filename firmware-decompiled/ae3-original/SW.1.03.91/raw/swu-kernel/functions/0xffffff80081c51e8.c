// 功能：功能未能确认；检查条件 param_2[0x14] != 0。
// rea decompile_all
// name: FUN_ffffff80081c51e8
// address: 0xffffff80081c51e8
// body: available
// range: 0xffffff80081c51e8-0xffffff80081c52cb inclusive
// range: 0xffffff80081c52d0-0xffffff80081c538b inclusive
// range: 0xffffff80081c5390-0xffffff80081c54fb inclusive
// range: 0xffffff80081c5500-0xffffff80081c55c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c51e8(long param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint unaff_w23;
  ulong in_stack_fffffffffffffea8;
  ulong in_stack_fffffffffffffeb0;
  code *local_d0;
  undefined8 uStack_c8;
  code *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  char *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_b0 = 0;
  local_a8 = param_2[8];
  lVar5 = *(long *)(param_1 + 0x80);
  uStack_c8 = 0;
  local_c0 = (code *)0x0;
  uStack_b8 = 0;
  local_a0 = 0;
  local_d0 = FUN_ffffff80081c4b70;
  pcVar6 = *(char **)(lVar5 + 0x18);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)&local_90;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_98 = pcVar6;
    if (param_2[0x14] != 0) {
      bVar1 = false;
      cVar2 = FUN_ffffff800811e358(*(undefined8 *)(param_2[0x14] + 0xf0));
      if (cVar2 == '\0') goto LAB_ffffff80081c55b8;
      goto LAB_ffffff80081c52f4;
    }
LAB_ffffff80081c55b8:
    FUN_ffffff8008142280(param_2,&local_d0);
LAB_ffffff80081c531c:
    FUN_ffffff80081c4528(param_1,param_2);
    if ((param_2[0x14] == 0) && (param_2[0xb] != 0)) {
      FUN_ffffff8008184d80(param_1,s_Name__ffffff800879a438);
      FUN_ffffff80081c3788(param_1,param_2);
      FUN_ffffff8008183af8(param_1,10);
    }
    bVar1 = false;
    FUN_ffffff8008184a18
              (param_1,s_Size___8lu_kB_KernelPageSize___8_ffffff800879a5d8,
               (ulong)(param_2[1] - *param_2) >> 10,4);
  }
  else {
    if (*pcVar6 == '\0') {
      plVar3 = *(long **)(lVar5 + 0x20);
      if (param_2 != plVar3) goto LAB_ffffff80081c5254;
LAB_ffffff80081c52e8:
      unaff_w23 = 1;
    }
    else {
      lVar4 = *param_2;
      *pcVar6 = '\0';
      *(long *)(pcVar6 + 0x68) = lVar4;
      plVar3 = *(long **)(lVar5 + 0x20);
      if (param_2 == plVar3) goto LAB_ffffff80081c52e8;
LAB_ffffff80081c5254:
      unaff_w23 = 0;
      if (param_2[2] == 0) {
        unaff_w23 = (uint)(plVar3 == (long *)0x0);
      }
    }
    pcVar6[0x88] = '\0';
    local_98 = pcVar6;
    if ((param_2[0x14] == 0) ||
       (cVar2 = FUN_ffffff800811e358(*(undefined8 *)(param_2[0x14] + 0xf0)), cVar2 == '\0')) {
      FUN_ffffff8008142280(param_2,&local_d0);
    }
    else {
      bVar1 = true;
LAB_ffffff80081c52f4:
      lVar5 = FUN_ffffff800811de80(param_2);
      if ((lVar5 == 0) || ((param_2[10] & 10U) != 2)) {
        *(long *)(pcVar6 + 0x50) = *(long *)(pcVar6 + 0x50) + lVar5;
      }
      else {
        pcVar6[0x88] = '\x01';
        local_c0 = FUN_ffffff80081c3de0;
      }
      FUN_ffffff8008142280(param_2,&local_d0);
      if (!bVar1) goto LAB_ffffff80081c531c;
    }
    uVar8 = 1;
    if (unaff_w23 == 0) goto LAB_ffffff80081c5294;
    uVar8 = *(undefined8 *)(pcVar6 + 0x68);
    lVar5 = param_2[1];
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + 0x48;
    bVar1 = true;
    FUN_ffffff8008184a18
              (param_1,s__08lx__08lx__c_c_c_c__08llx__02x_ffffff800879a2f8,uVar8,lVar5,0x2d,0x2d,
               0x2d,0x70,0,in_stack_fffffffffffffea8 & 0xffffffff00000000,
               in_stack_fffffffffffffeb0 & 0xffffffff00000000,0);
    FUN_ffffff8008185568(param_1,0x20);
    FUN_ffffff8008184d80(param_1,s__rollup__ffffff800879a428);
  }
  uVar8 = 0;
  FUN_ffffff8008184a18
            (param_1,s_Rss___8lu_kB_Pss___8lu_kB_Shared_ffffff800879a450,
             *(ulong *)(pcVar6 + 8) >> 10,*(ulong *)(pcVar6 + 0x70) >> 0x16,
             *(ulong *)(pcVar6 + 0x10) >> 10,*(ulong *)(pcVar6 + 0x18) >> 10,
             *(ulong *)(pcVar6 + 0x20) >> 10,*(ulong *)(pcVar6 + 0x28) >> 10,
             *(ulong *)(pcVar6 + 0x30) >> 10,*(ulong *)(pcVar6 + 0x38) >> 10,
             *(ulong *)(pcVar6 + 0x40) >> 10,*(ulong *)(pcVar6 + 0x48) >> 10,
             *(ulong *)(pcVar6 + 0x58) >> 10,*(ulong *)(pcVar6 + 0x60) >> 10,
             *(ulong *)(pcVar6 + 0x50) >> 10,*(ulong *)(pcVar6 + 0x80) >> 0x16,
             *(ulong *)(pcVar6 + 0x78) >> 0x16);
  if (!bVar1) {
    FUN_ffffff80081c51d0(param_1,param_2);
    uVar7 = 0;
    FUN_ffffff8008184d80(param_1,s_VmFlags__ffffff800879a5c0);
    cVar2 = 'r';
    pcVar6 = s_rdwrexshmrmwmemsgdumpfdwuwloiosr_ffffff80086ac700 + 1;
    while( true ) {
      if ((cVar2 != '\0') && (((ulong)param_2[10] >> (uVar7 & 0x3f) & 1) != 0)) {
        FUN_ffffff8008184a18(param_1,s__c_c_ffffff800879a5d0,cVar2,*pcVar6);
      }
      if (uVar7 == 0x3f) break;
      uVar7 = uVar7 + 1;
      cVar2 = pcVar6[1];
      pcVar6 = pcVar6 + 2;
    }
    uVar8 = 0;
    FUN_ffffff8008183af8(param_1,10);
  }
LAB_ffffff80081c5294:
  if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 8)) {
    FUN_ffffff80081c44b8(param_1,param_2);
  }
  return uVar8;
}

