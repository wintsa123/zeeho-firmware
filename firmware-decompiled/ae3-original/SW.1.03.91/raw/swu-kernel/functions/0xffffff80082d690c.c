// 功能：功能未能确认；可见将 2 写入 puVar6 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d690c
// address: 0xffffff80082d690c
// body: available
// range: 0xffffff80082d690c-0xffffff80082d690f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082d690c(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
  if (param_3 == 0) {
    FUN_ffffff80082d3540(param_1 + 0x20);
  }
  else {
    lVar5 = param_2 + ((ulong)(param_3 - 1) + 1) * 0xe0;
    do {
      lVar4 = FUN_ffffff80082d4b18
                        (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0xd4),
                         *(undefined4 *)(param_2 + 0xd8));
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 0x80))(lVar4,param_2);
        (**(code **)(lVar4 + 0xa8))(lVar4);
      }
      param_2 = param_2 + 0xe0;
    } while (param_2 != lVar5);
    lVar5 = FUN_ffffff80082d3540(param_1 + 0x20);
    puVar6 = (undefined8 *)(lVar5 + 0x30);
    do {
      if ((*(char *)(puVar6 + 0x20) != '\0') && (*(int *)(puVar6 + -6) != 1)) {
        uStack_68 = *(undefined4 *)((long)puVar6 + 0x3c);
        uStack_64 = puVar6[3];
        uStack_5c = puVar6[4];
        uStack_54 = puVar6[5];
        uStack_4c = puVar6[6];
        uStack_44 = *(undefined4 *)(puVar6 + 7);
        uStack_38 = *(undefined8 *)
                     ((ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                      (ulong)(uint)(*(int *)(puVar6 + 0x21) + *(int *)((long)puVar6 + 0x104) * 4) *
                      0x50 + -0x7ff753c3e0);
        uStack_40 = *(undefined4 *)((long)puVar6 + 0x84);
        FUN_ffffff80082d8178(&uStack_68,1);
        *puVar6 = uStack_30;
        puVar6[1] = uStack_28;
        iVar3 = *(int *)(puVar6 + 0xf);
        puVar6[2] = uStack_20;
        *(int *)(puVar6 + 9) = (int)uStack_18;
        *(int *)((long)puVar6 + 0x4c) = (int)uStack_10;
        *(int *)(puVar6 + 10) = (int)uStack_8;
        if (iVar3 == 2) {
          uStack_38 = *(undefined8 *)
                       ((ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                        (ulong)(uint)(*(int *)(puVar6 + 0x21) + *(int *)((long)puVar6 + 0x104) * 4)
                        * 0x50 + -0x7ff753c3e0);
          FUN_ffffff80082d8178(&uStack_68,0);
          iVar3 = *(int *)(puVar6 + 0xf);
          *(int *)(puVar6 + 9) = (int)uStack_18;
          *(int *)((long)puVar6 + 0x4c) = (int)uStack_10;
          *(int *)(puVar6 + 10) = (int)uStack_8;
        }
        if (iVar3 == 0x20) {
          uVar2 = *(uint *)((long)puVar6 + 0x84);
          *(undefined4 *)(puVar6 + 0xf) = 2;
          if ((uVar2 != 0) && (*(uint *)((long)puVar6 + 0x3c) < 0x40)) {
            uStack_30 = *puVar6;
            uStack_28 = puVar6[1];
            uStack_20 = puVar6[2];
            uStack_18 = (ulong)*(uint *)(puVar6 + 9);
            uStack_10 = (ulong)*(uint *)((long)puVar6 + 0x4c);
            uStack_8 = (ulong)*(uint *)(puVar6 + 10);
            iVar3 = FUN_ffffff80082d8b80(&uStack_68);
            if (iVar3 == 0) {
              *puVar6 = uStack_30;
              puVar6[1] = uStack_28;
              uVar1 = -uVar2;
              if (-1 < (int)uVar2) {
                uVar1 = uVar2;
              }
              puVar6[2] = uStack_20;
              *(int *)(puVar6 + 9) = (int)uStack_18;
              *(int *)((long)puVar6 + 0x4c) = (int)uStack_10;
              puVar6[0xd] = puVar6[0xd] - ((ulong)uVar1 << 0x20);
              *(int *)(puVar6 + 10) = (int)uStack_8;
            }
          }
        }
        if (*(char *)(puVar6 + 0x18) != '\0') {
          puVar6[0x1b] = *(undefined8 *)
                          ((ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                           (ulong)(uint)(*(int *)(puVar6 + 0x21) +
                                        *(int *)((long)puVar6 + 0x104) * 4) * 0x50 + -0x7ff753c3e0);
        }
      }
      puVar6 = puVar6 + 0x2b;
    } while (puVar6 != (undefined8 *)(lVar5 + (ulong)(param_3 - 1) * 0x158 + 0x188));
  }
  if (*(code **)(param_1 + 0x130) != (code *)0x0) {
    (**(code **)(param_1 + 0x130))(param_1);
  }
  for (plVar7 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar7;
      plVar7 = (long *)*plVar7) {
    (*(code *)plVar7[0xf])(plVar7 + -7);
  }
  return 0;
}

