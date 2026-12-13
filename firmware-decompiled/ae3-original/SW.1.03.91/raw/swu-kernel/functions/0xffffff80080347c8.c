// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080347c8
// address: 0xffffff80080347c8
// body: available
// range: 0xffffff80080347c8-0xffffff8008034973 inclusive
// range: 0xffffff8008034978-0xffffff8008034a03 inclusive
// range: 0xffffff8008034a08-0xffffff8008034ac3 inclusive
// range: 0xffffff8008034ac8-0xffffff8008034acb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080347c8(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  if (param_2 == 1) {
    uVar1 = sp_el0;
    FUN_ffffff8008055ee8(uVar1,&local_10,&local_8);
    param_3[0x10] = param_3[0x10] + *(long *)(param_1 + 0x538);
    param_3[0x11] = param_3[0x11] + *(long *)(param_1 + 0x540);
    param_3[8] = param_3[8] + *(long *)(param_1 + 0x558);
    param_3[9] = param_3[9] + *(long *)(param_1 + 0x560);
    uVar9 = *(ulong *)(*(long *)(param_1 + 0x610) + 0x240);
    FUN_ffffff800808f418(local_10,param_3);
    FUN_ffffff800808f418(local_8,param_3 + 2);
  }
  else {
    lVar3 = FUN_ffffff8008030698(param_1,&local_28);
    if (lVar3 == 0) {
      return;
    }
    if (param_2 < -2) {
LAB_ffffff8008034ac8:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008034acc);
      (*pcVar2)();
    }
    if (param_2 < 0) {
      lVar3 = *(long *)(param_1 + 0x610);
      local_10 = *(long *)(lVar3 + 0x1a8);
      local_8 = *(long *)(lVar3 + 0x1b0);
      param_3[0x10] = *(undefined8 *)(lVar3 + 0x1f0);
      param_3[0x11] = *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x1f8);
      param_3[8] = *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x210);
      param_3[9] = *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x218);
      param_3[0xb] = *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x230);
      param_3[0xc] = *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x238);
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x610) + 0x248);
      if (param_2 == -1) {
        FUN_ffffff8008684008(*(long *)(param_1 + 0x618) + 0x808,local_28);
        FUN_ffffff800808f418(local_10,param_3);
        FUN_ffffff800808f418(local_8,param_3 + 2);
        goto LAB_ffffff800803495c;
      }
    }
    else {
      uVar9 = 0;
      if (param_2 != 0) goto LAB_ffffff8008034ac8;
    }
    FUN_ffffff80080564d8(param_1,&local_20,&local_18);
    lVar3 = *(long *)(*(long *)(param_1 + 0x610) + 0x1e0) + param_3[0x10];
    param_3[0x10] = lVar3;
    local_10 = local_10 + local_20;
    lVar7 = *(long *)(*(long *)(param_1 + 0x610) + 0x1e8) + param_3[0x11];
    param_3[0x11] = lVar7;
    local_8 = local_8 + local_18;
    lVar6 = *(long *)(*(long *)(param_1 + 0x610) + 0x200) + param_3[8];
    param_3[8] = lVar6;
    lVar5 = *(long *)(*(long *)(param_1 + 0x610) + 0x208) + param_3[9];
    param_3[9] = lVar5;
    param_3[0xb] = param_3[0xb] + *(long *)(*(long *)(param_1 + 0x610) + 0x220);
    param_3[0xc] = param_3[0xc] + *(long *)(*(long *)(param_1 + 0x610) + 0x228);
    uVar8 = *(ulong *)(*(long *)(param_1 + 0x610) + 0x240);
    lVar4 = param_1;
    if (uVar9 < uVar8) {
      uVar9 = uVar8;
    }
    do {
      lVar3 = lVar3 + *(long *)(lVar4 + 0x538);
      param_3[0x10] = lVar3;
      lVar7 = lVar7 + *(long *)(lVar4 + 0x540);
      param_3[0x11] = lVar7;
      lVar6 = lVar6 + *(long *)(lVar4 + 0x558);
      param_3[8] = lVar6;
      lVar5 = lVar5 + *(long *)(lVar4 + 0x560);
      param_3[9] = lVar5;
      lVar4 = *(long *)(lVar4 + 0x4b0) + -0x4b0;
    } while (param_1 != lVar4);
    FUN_ffffff8008684008(*(long *)(param_1 + 0x618) + 0x808,local_28);
    FUN_ffffff800808f418(local_10,param_3);
    FUN_ffffff800808f418(local_8,param_3 + 2);
    if (param_2 == -1) goto LAB_ffffff800803495c;
  }
  lVar3 = FUN_ffffff800801c678(param_1);
  if (lVar3 != 0) {
    lVar7 = *(long *)(lVar3 + 0x2a0);
    lVar6 = *(long *)(lVar3 + 0x2a8);
    uVar8 = *(ulong *)(lVar3 + 0xa0);
    if (*(ulong *)(lVar3 + 0xa0) < uVar9) {
      uVar8 = uVar9;
    }
    lVar3 = *(long *)(lVar3 + 0x2b8);
    if (lVar7 < 0) {
      lVar7 = 0;
    }
    if (lVar6 < 0) {
      lVar6 = 0;
    }
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    uVar9 = lVar7 + lVar6 + lVar3;
    if (uVar9 < uVar8) {
      uVar9 = uVar8;
    }
    FUN_ffffff800801d400();
  }
LAB_ffffff800803495c:
  param_3[4] = uVar9 << 2;
  return;
}

