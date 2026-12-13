// 功能：功能未能确认；函数体调用了 FUN_ffffff8008370d60、FUN_ffffff80084a7260。
// rea decompile_all
// name: FUN_ffffff80084a73a0
// address: 0xffffff80084a73a0
// body: available
// range: 0xffffff80084a73a0-0xffffff80084a74a3 inclusive
// range: 0xffffff80084a74a8-0xffffff80084a75f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084a73a0(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  
  lVar1 = param_1 + 0x110;
  iVar10 = -2;
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x110);
  puVar4 = (undefined8 *)(lVar5 + -0x6d8);
  do {
    if (lVar1 != lVar5) {
      do {
        if ((*(byte *)(puVar4 + 0x17) & 1) != 0) {
          FUN_ffffff8008370d60(*puVar4);
          *(byte *)(puVar4 + 0x17) = *(byte *)(puVar4 + 0x17) & 0xfe;
        }
        uVar6 = *(uint *)(puVar4 + 0xcb);
        uVar7 = 0;
        if (uVar6 != 0) {
          do {
            while( true ) {
              lVar5 = *(long *)(puVar4[0xca] + (long)(int)uVar7 * 8);
              uVar7 = uVar7 + 1;
              if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x28) & 1) == 0)) break;
              FUN_ffffff80084a7260(lVar5,iVar10);
              uVar6 = *(uint *)(puVar4 + 0xcb);
              if (uVar6 <= uVar7) goto LAB_ffffff80084a742c;
            }
          } while (uVar7 < uVar6);
        }
LAB_ffffff80084a742c:
        lVar5 = puVar4[200];
        if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x28) & 1) != 0)) {
          FUN_ffffff80084a7260(lVar5,iVar10);
        }
        plVar8 = puVar4 + 0xdb;
        puVar4 = (undefined8 *)(*plVar8 + -0x6d8);
      } while (lVar1 != *plVar8);
      lVar5 = *(long *)(param_1 + 0x110);
      puVar4 = (undefined8 *)(lVar5 + -0x6d8);
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 3);
  iVar10 = -2;
  do {
    while (lVar1 == lVar5) {
      iVar10 = iVar10 + 1;
      if (iVar10 == 3) {
        plVar8 = *(long **)(param_1 + 0xf8);
        plVar3 = (long *)*plVar8;
        while ((long *)(param_1 + 0xf8) != plVar8) {
          if ((int)plVar8[2] == 5) {
            FUN_ffffff8008371700
                      (*(undefined8 *)(param_1 + 0x18),
                       s_Topology_forgot_to_remove_link___ffffff80087df1f0,plVar8[-0x15]);
          }
          lVar1 = *plVar8;
          plVar2 = (long *)plVar8[1];
          *(long **)(lVar1 + 8) = plVar2;
          *plVar2 = lVar1;
          *plVar8 = (long)&DAT_dead000000000100;
          plVar8[1] = (long)&DAT_dead000000000200;
          *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
          plVar8 = plVar3;
          plVar3 = (long *)*plVar3;
        }
        return;
      }
      lVar5 = *(long *)(param_1 + 0x110);
      puVar4 = (undefined8 *)(lVar5 + -0x6d8);
    }
    lVar5 = puVar4[0xc6];
    lVar9 = puVar4[200];
    if ((lVar5 != 0) && (*(int *)(*(long *)(lVar5 + 0x80) + 100) == iVar10)) {
      FUN_ffffff80084a45a8(lVar5 + 0x20);
    }
    uVar6 = *(uint *)(puVar4 + 0xcb);
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        while (lVar5 = (long)(int)uVar7, uVar7 = uVar7 + 1,
              *(int *)(*(long *)(*(long *)(*(long *)(puVar4[0xca] + lVar5 * 8) + 0x68) + 0x60) + 100
                      ) == iVar10) {
          FUN_ffffff80084a45a8();
          uVar6 = *(uint *)(puVar4 + 0xcb);
          if (uVar6 <= uVar7) goto LAB_ffffff80084a74e0;
        }
      } while (uVar7 < uVar6);
    }
LAB_ffffff80084a74e0:
    if ((lVar9 != 0) && (*(int *)(*(long *)(*(long *)(lVar9 + 0x68) + 0x60) + 100) == iVar10)) {
      FUN_ffffff80084a45a8();
    }
    lVar5 = puVar4[0xdb];
    puVar4 = (undefined8 *)(lVar5 + -0x6d8);
  } while( true );
}

