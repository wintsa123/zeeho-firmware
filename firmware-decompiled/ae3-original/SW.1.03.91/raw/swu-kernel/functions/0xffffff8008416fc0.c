// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008416fc0
// address: 0xffffff8008416fc0
// body: available
// range: 0xffffff8008416fc0-0xffffff800841714b inclusive
// range: 0xffffff8008417150-0xffffff800841720b inclusive
// range: 0xffffff8008417210-0xffffff8008417237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008416fc0(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,1);
  lVar8 = *(long *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  local_30 = *(undefined8 *)(param_1 + 0x28);
  if (lVar8 < 0) {
    *(undefined4 *)(param_1 + 0x44) = 0xffffffea;
    return;
  }
  uVar10 = 0;
  puVar9 = (undefined8 *)0x0;
  do {
    do {
      if (lVar8 < 1 && puVar9 == (undefined8 *)0x0) {
LAB_ffffff80084170f4:
        iVar4 = 0;
LAB_ffffff80084170f8:
        *(int *)(param_1 + 0x44) = iVar4;
        DataMemoryBarrier(2,2);
        return;
      }
      while (0 < lVar8) {
        lVar5 = (long)(int)uVar10;
        lVar6 = lVar8;
        if (0x4000 < lVar8) {
          lVar6 = 0x4000;
        }
        uVar10 = uVar10 ^ 1;
        puVar7 = *(undefined8 **)(param_1 + (lVar5 + 0x2e) * 8 + -0x1b0);
        *(int *)(puVar7 + 1) = (int)lVar6;
        *(undefined4 *)(puVar7 + 10) = 1;
        *(undefined4 *)(param_1 + -0x30) = 0;
        iVar4 = FUN_ffffff8008409ec8(*(undefined8 *)(param_1 + -200),puVar7,0x24000c0);
        if ((iVar4 < 0) ||
           ((puVar9 != (undefined8 *)0x0 &&
            (iVar4 = FUN_ffffff800815b130(uVar1,*puVar9,*(undefined4 *)(puVar9 + 0xb),&local_30),
            *(int *)(puVar9 + 0xb) != iVar4)))) goto LAB_ffffff800841713c;
        if (puVar7 == (undefined8 *)0x0) goto LAB_ffffff8008417230;
        if (*(int *)(param_1 + -0x30) == 0) {
          iVar4 = *(int *)(param_1 + -0xb8);
          if (iVar4 == 2) {
            FUN_ffffff800806dd28(auStack_28,0);
            while ((lVar6 = FUN_ffffff800806df28(param_1 + -0x88,auStack_28,1),
                   *(int *)(param_1 + -0x30) == 0 && (*(int *)(param_1 + -0xb8) == 2))) {
              if (lVar6 != 0) goto LAB_ffffff80084170b0;
              FUN_ffffff800867fc20();
            }
            FUN_ffffff800806dd70(param_1 + -0x88,auStack_28);
            iVar4 = *(int *)(param_1 + -0xb8);
          }
        }
        else {
          iVar4 = *(int *)(param_1 + -0xb8);
        }
        if (iVar4 == 3) {
          iVar4 = -0x7d;
          if (*(int *)(param_1 + -0x30) == 0) {
            FUN_ffffff8008408ee8(*(undefined8 *)(param_1 + -200),puVar7);
          }
          goto LAB_ffffff80084170f8;
        }
LAB_ffffff80084170b0:
        iVar4 = *(int *)((long)puVar7 + 0x54);
        if (iVar4 != 0) goto LAB_ffffff80084170f8;
        uVar2 = *(uint *)(puVar7 + 1);
        uVar3 = *(uint *)(puVar7 + 0xb);
        if (lVar8 == 0xffffffff) {
          lVar8 = 0;
          if (uVar2 <= uVar3) {
LAB_ffffff80084171e4:
            lVar8 = 0;
            if ((0x3fff < uVar2 || uVar3 != uVar2) || *(int *)(puVar7 + 10) != 1) {
              lVar8 = 0xffffffff;
            }
          }
        }
        else if (uVar3 < uVar2) {
          lVar8 = 0;
        }
        else {
          lVar8 = lVar8 - (ulong)uVar3;
          if (lVar8 == 0xffffffff) goto LAB_ffffff80084171e4;
        }
        *(undefined4 *)(puVar7 + 10) = 0;
        puVar9 = puVar7;
        if (lVar8 < 1 && puVar7 == (undefined8 *)0x0) goto LAB_ffffff80084170f4;
      }
    } while (puVar9 == (undefined8 *)0x0);
    iVar4 = FUN_ffffff800815b130(uVar1,*puVar9,*(undefined4 *)(puVar9 + 0xb),&local_30);
    if (*(int *)(puVar9 + 0xb) != iVar4) {
LAB_ffffff800841713c:
      iVar4 = -5;
      *(undefined4 *)(param_1 + -0xb8) = 4;
      goto LAB_ffffff80084170f8;
    }
LAB_ffffff8008417230:
    puVar9 = (undefined8 *)0x0;
  } while( true );
}

