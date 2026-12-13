// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ae908
// address: 0xffffff80085ae908
// body: available
// range: 0xffffff80085ae908-0xffffff80085ae9fb inclusive
// range: 0xffffff80085aea00-0xffffff80085aea3b inclusive
// range: 0xffffff80085aea40-0xffffff80085aeab3 inclusive
// range: 0xffffff80085aeab8-0xffffff80085aeb23 inclusive
// range: 0xffffff80085aeb28-0xffffff80085aebb3 inclusive
// range: 0xffffff80085aebb8-0xffffff80085aec0b inclusive
// range: 0xffffff80085aec10-0xffffff80085aecdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085ae908(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long local_10;
  undefined4 local_8;
  uint uStack_4;
  
  lVar11 = param_1 + -0x40;
  lVar10 = param_1 + -0x20;
  FUN_ffffff8008014090();
  puVar12 = *(undefined8 **)(param_1 + 0x60);
  FUN_ffffff80084f33e8();
  FUN_ffffff8008683ea0(lVar10);
  if (*(int *)(param_1 + -0x1c) != 0) {
    if (*(int *)(param_1 + -0x1c) == 3) {
      *(undefined4 *)(param_1 + -0x1c) = 2;
      if (*(int *)(puVar12 + 0x35) < 2) {
        bVar5 = false;
      }
      else {
        bVar5 = false;
        if ((*(int *)(puVar12 + 0x34) == 0) && ((*(uint *)(param_1 + -0x18) >> 0xb & 1) == 0)) {
          local_10 = 0x80fe;
          iVar7 = FUN_ffffff80085a7f58(&local_8,*puVar12);
          if (iVar7 == 0) {
            if (local_10 == *(long *)(param_1 + -0x40) &&
                *(long *)(param_1 + -0x38) == CONCAT44(uStack_4,local_8)) {
              bVar5 = true;
              *(undefined4 *)(puVar12 + 0x34) = 1;
              FUN_ffffff80080fcfec(&DAT_ffffff80087ea830,**(undefined8 **)(param_1 + 0x60));
            }
          }
        }
      }
      FUN_ffffff80086842b0(lVar10);
      piVar8 = (int *)(param_1 + -0x24);
      Hint_Prefetch(piVar8,2,0,1);
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar6) {
          *piVar8 = *piVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff80085ae0e8(lVar11,1);
      if (bVar5) {
        FUN_ffffff80085ad8c0(*puVar12,0);
      }
    }
    else {
      FUN_ffffff80086842b0(lVar10);
      if (*(char *)(param_1 + -0x14) == '\0') {
        FUN_ffffff8008683ea0(lVar10);
        if (*(int *)(param_1 + -0x1c) != 1) {
          FUN_ffffff80086842b0(lVar10);
          goto LAB_ffffff80085aea78;
        }
        *(undefined4 *)(param_1 + -0x1c) = 2;
        FUN_ffffff80086842b0(lVar10);
      }
      puVar2 = puVar12 + 0x1d;
      FUN_ffffff8008683f60(puVar2);
      if ((*(int *)((long)puVar12 + 0xf4) == 0) && (*(int *)(puVar12 + 0x1e) < 0)) {
        FUN_ffffff8008683b40(lVar10);
        if (*(int *)(param_1 + -0x1c) == 4) {
          FUN_ffffff8008683fb8(lVar10);
          FUN_ffffff8008684338(puVar2);
        }
        else if (*(char *)(param_1 + -0x14) == '\0') {
          uVar3 = *(uint *)(param_1 + -0x18);
          *(uint *)(param_1 + -0x18) = uVar3 & 0xffffffb3;
          FUN_ffffff8008683fb8(lVar10);
          FUN_ffffff8008684338(puVar2);
          FUN_ffffff80085ae6b0(lVar11,uVar3 >> 6 & 1);
        }
        else {
          *(char *)(param_1 + -0x14) = *(char *)(param_1 + -0x14) + -1;
          FUN_ffffff80085ab9c8
                    (lVar11,(long)*(int *)(*(long *)(*(long *)(param_1 + 0x60) + 0x128) + 0x6c));
          FUN_ffffff8008683fb8(lVar10);
          FUN_ffffff8008684338(puVar2);
          uStack_4 = *(uint *)(param_1 + -0x34) | 0xff;
          local_10 = 0x2ff;
          local_8 = 0x1000000;
          FUN_ffffff80085be1f8
                    (**(undefined8 **)(param_1 + 0x60),lVar11,&local_10,&DAT_ffffff800870c1e0);
        }
      }
      else {
        FUN_ffffff8008684338(puVar2);
      }
    }
    goto LAB_ffffff80085aea78;
  }
  *(undefined4 *)(param_1 + -0x1c) = 1;
  FUN_ffffff80086842b0(lVar10);
  plVar9 = *(long **)(param_1 + 0x60);
  lVar13 = *plVar9;
  if ((*(uint *)(lVar13 + 0x230) & 0x88) == 0) {
    FUN_ffffff80085a9df8(lVar13,lVar11);
  }
  plVar1 = plVar9 + 0x1d;
  FUN_ffffff800827e2c8(*(undefined4 *)(param_1 + -0x34));
  FUN_ffffff8008683f08(plVar1);
  FUN_ffffff8008683b40(lVar10);
  if (*(int *)(param_1 + -0x1c) == 4) {
LAB_ffffff80085aeb9c:
    FUN_ffffff8008683fb8(lVar10);
    FUN_ffffff80086842f0(plVar1);
  }
  else {
    if (((*(uint *)(lVar13 + 0x230) & 0x88) == 0) && (0 < (int)plVar9[0x35])) {
      if ((*(uint *)(param_1 + -0x18) & 0x42) == 0x40) {
        if (-1 < (int)plVar9[0x1e]) {
          FUN_ffffff8008683fb8(lVar10);
          FUN_ffffff80086842f0(plVar1);
          piVar8 = (int *)(param_1 + -0x24);
          Hint_Prefetch(piVar8,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar5) {
              *piVar8 = *piVar8 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          FUN_ffffff80085ae0e8(lVar11,0);
          goto LAB_ffffff80085aea78;
        }
        if ((*(uint *)(param_1 + -0x18) >> 2 & 1) != 0) {
          FUN_ffffff80085b6360(*(undefined8 *)(param_1 + 0x68));
        }
        FUN_ffffff80085abac8(lVar11);
        goto LAB_ffffff80085aeb9c;
      }
    }
    uVar3 = *(uint *)(param_1 + -0x18);
    *(uint *)(param_1 + -0x18) = uVar3 & 0xffffffb3;
    FUN_ffffff8008683fb8(lVar10);
    FUN_ffffff80086842f0(plVar1);
    FUN_ffffff80085ae6b0(lVar11,uVar3 >> 6 & 1);
  }
LAB_ffffff80085aea78:
  piVar8 = (int *)(param_1 + -0x24);
  Hint_Prefetch(piVar8,2,0,1);
  do {
    iVar7 = *piVar8;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar5) {
      *piVar8 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff80085ab910(lVar11);
  }
  FUN_ffffff80084f3410();
  return;
}

