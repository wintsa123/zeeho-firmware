// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800810fa50
// address: 0xffffff800810fa50
// body: available
// range: 0xffffff800810fa50-0xffffff800810fd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800810fa50(undefined8 *param_1,int param_2,undefined1 param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  int iVar9;
  ulong *puVar10;
  undefined8 unaff_x24;
  int iVar11;
  int unaff_w28;
  ulong ****local_10;
  ulong ****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (ulong ****)&local_10;
  local_8 = (ulong ****)&local_10;
  if (param_2 < 1) {
LAB_ffffff800810fc98:
    FUN_ffffff8008107b78(&local_10,param_3);
    return;
  }
  puVar2 = param_1 + (param_2 - 1);
  puVar10 = (ulong *)*param_1;
  puVar5 = (undefined *)0x0;
  do {
    while( true ) {
      if ((puVar10[4] & 1) != 0) {
        puVar10 = (ulong *)(puVar10[4] - 1);
      }
      piVar1 = (int *)((long)puVar10 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 != 0) break;
      if ((((uint)*puVar10 >> 0x10 & 1) == 0) && ((puVar10[4] & 1) == 0)) {
        if ((puVar10[4] & 1) == 0) {
          puVar8 = puVar10;
        }
        else {
          puVar8 = (ulong *)(puVar10[4] - 1);
        }
        if (((uint)*puVar8 >> 5 & 1) != 0) {
          if (puVar5 != &DAT_ffffff8008a85680) {
            if (puVar5 != (undefined *)0x0) {
              FUN_ffffff8008684008(puVar5 + 0x1480,unaff_x24);
            }
            unaff_w28 = 0;
            unaff_x24 = FUN_ffffff8008683c10(&DAT_ffffff8008a86b00);
          }
          puVar8 = puVar10;
          if ((puVar10[4] & 1) != 0) {
            puVar8 = (ulong *)(puVar10[4] - 1);
          }
          *puVar8 = *puVar8 & 0xffffffffffffffdf;
          puVar8 = puVar10;
          if ((puVar10[4] & 1) != 0) {
            puVar8 = (ulong *)(puVar10[4] - 1);
          }
          if (((uint)*puVar8 >> 0x15 & 1) == 0) {
            puVar8 = puVar10;
            if ((puVar10[4] & 1) != 0) {
              puVar8 = (ulong *)(puVar10[4] - 1);
            }
            iVar9 = 3;
            if ((*puVar8 & 0x100000) != 0) {
              iVar9 = 1;
            }
            iVar7 = 0;
            if ((*puVar8 & 0x100000) == 0) {
              iVar7 = 2;
            }
            puVar8 = puVar10;
            if ((puVar10[4] & 1) != 0) {
              puVar8 = (ulong *)(puVar10[4] - 1);
            }
            iVar11 = iVar9;
            if (((uint)*puVar8 >> 6 & 1) != 0) {
              iVar11 = iVar9 + 1;
              puVar8 = puVar10;
              if ((puVar10[4] & 1) != 0) {
                puVar8 = (ulong *)(puVar10[4] - 1);
              }
              *puVar8 = *puVar8 & 0xffffffffffffffbf;
              iVar7 = iVar9;
            }
          }
          else {
            puVar8 = puVar10;
            if ((puVar10[4] & 1) != 0) {
              puVar8 = (ulong *)(puVar10[4] - 1);
            }
            *puVar8 = *puVar8 & 0xffffffffffdfffff;
            iVar11 = 5;
            iVar7 = 4;
          }
          uVar6 = puVar10[4];
          puVar8 = (ulong *)puVar10[5];
          *(ulong **)(uVar6 + 8) = puVar8;
          *puVar8 = uVar6;
          puVar10[4] = (ulong)&DAT_dead000000000100;
          puVar10[5] = (ulong)&DAT_dead000000000200;
          uVar6 = *puVar10;
          FUN_ffffff800811fc40(&DAT_ffffff8008a85680,iVar7,0xffffffffffffffff);
          FUN_ffffff800811fb78
                    (&DAT_ffffff8008a85680 + (uVar6 >> 0x3e) * 0x680,iVar11,0xffffffffffffffff);
          puVar5 = &DAT_ffffff8008a85680;
        }
        puVar8 = puVar10;
        if ((puVar10[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar10[4] - 1);
        }
        *puVar8 = *puVar8 & 0xffffffffffffffbf;
        *puVar10 = *puVar10 & 0xfffffffffffffffd;
        local_10[1] = (ulong ***)(puVar10 + 4);
        puVar10[4] = (ulong)local_10;
        puVar10[5] = (ulong)&local_10;
        local_10 = (ulong ****)(puVar10 + 4);
        break;
      }
      if (puVar5 != (undefined *)0x0) {
        FUN_ffffff8008684008(puVar5 + 0x1480,unaff_x24);
      }
      FUN_ffffff800810f648(puVar10);
      (**(code **)(&DAT_ffffff80086a5d40 + (ulong)(uint)puVar10[0xd] * 8))(puVar10);
      if (param_1 == puVar2) goto LAB_ffffff800810fc98;
      puVar10 = (ulong *)param_1[1];
      puVar5 = (undefined *)0x0;
      param_1 = param_1 + 1;
    }
    if (param_1 == puVar2) {
      if (puVar5 != (undefined *)0x0) {
        FUN_ffffff8008684008(puVar5 + 0x1480,unaff_x24);
      }
      goto LAB_ffffff800810fc98;
    }
    puVar10 = (ulong *)param_1[1];
    if ((puVar5 == (undefined *)0x0) || (unaff_w28 = unaff_w28 + 1, unaff_w28 != 0x20)) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + 1;
      FUN_ffffff8008684008(puVar5 + 0x1480,unaff_x24);
      puVar5 = (undefined *)0x0;
    }
  } while( true );
}

