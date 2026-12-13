// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083710a8
// address: 0xffffff80083710a8
// body: available
// range: 0xffffff80083710a8-0xffffff80083711ab inclusive
// range: 0xffffff80083711b0-0xffffff800837120b inclusive
// range: 0xffffff8008371210-0xffffff800837123b inclusive
// range: 0xffffff8008371240-0xffffff800837126b inclusive
// range: 0xffffff8008371270-0xffffff8008371293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083710a8(undefined4 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  puVar5 = *(undefined8 **)(param_2 + 0x280);
  if ((puVar5 == (undefined8 *)0x0) &&
     (puVar5 = *(undefined8 **)(param_2 + 0x88), puVar5 == (undefined8 *)0x0)) {
    uVar9 = 0;
    puVar6 = (undefined1 *)0x0;
LAB_ffffff800837116c:
    local_a0 = *param_4;
    uStack_98 = param_4[1];
    local_90 = param_4[2];
    uStack_88 = param_4[3];
    FUN_ffffff8008079df8(0,param_1,puVar6,uVar9,param_3,&local_a0);
    return;
  }
  uVar10 = *puVar5;
  puVar6 = auStack_80;
  iVar4 = FUN_ffffff800827cb48(puVar6,0x80,s_SUBSYSTEM__s_ffffff80087a5a00,uVar10);
  uVar9 = (ulong)iVar4;
  if (uVar9 < 0x80) {
    uVar1 = *(uint *)(param_2 + 0x240);
    uVar2 = uVar1 >> 0x14;
    if (uVar2 == 0) {
      iVar4 = FUN_ffffff8008270830(uVar10,&DAT_ffffff800879a920);
      if (iVar4 == 0) {
        lVar7 = uVar9 + 1;
        iVar4 = FUN_ffffff800827cb48
                          (puVar6 + lVar7,0x80 - lVar7,s_DEVICE_n_u_ffffff80087b85a0,
                           *(undefined4 *)(param_2 + -0x390));
        uVar9 = lVar7 + iVar4;
      }
      else {
        lVar8 = *(long *)(param_2 + 0x50);
        lVar7 = uVar9 + 1;
        if (lVar8 == 0) {
          lVar8 = *(long *)(param_2 + 0x10);
        }
        iVar4 = FUN_ffffff800827cb48
                          (puVar6 + lVar7,0x80 - lVar7,s_DEVICE___s__s_ffffff80087b85b0,uVar10,lVar8
                          );
        uVar9 = lVar7 + iVar4;
      }
    }
    else {
      lVar7 = uVar9 + 1;
      iVar4 = FUN_ffffff8008270830(uVar10,s_block_ffffff800878fd38);
      iVar4 = FUN_ffffff800827cb48
                        (puVar6 + lVar7,0x80 - lVar7,s_DEVICE__c_u__u_ffffff80087b8590,
                         (iVar4 != 0) + 'b',uVar2,uVar1 & 0xfffff);
      uVar9 = lVar7 + iVar4;
    }
    if (uVar9 < 0x80) {
      if (uVar9 == 0) {
        puVar6 = (undefined1 *)0x0;
      }
      goto LAB_ffffff800837116c;
    }
  }
  puVar5 = *(undefined8 **)(param_2 + 0x90);
  if (((puVar5 == (undefined8 *)0x0) &&
      (puVar5 = *(undefined8 **)(param_2 + 0x88), puVar5 == (undefined8 *)0x0)) &&
     (puVar5 = *(undefined8 **)(param_2 + 0x280), puVar5 == (undefined8 *)0x0)) {
    puVar6 = &DAT_ffffff800879ae00;
  }
  else {
    puVar6 = (undefined1 *)*puVar5;
  }
  lVar7 = *(long *)(param_2 + 0x50);
  if (lVar7 == 0) {
    lVar7 = *(long *)(param_2 + 0x10);
  }
  FUN_ffffff80080fcfec(s__s__s__device_subsystem_name_too_ffffff80087b85c0,puVar6,lVar7);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800837126c);
  (*pcVar3)();
}

