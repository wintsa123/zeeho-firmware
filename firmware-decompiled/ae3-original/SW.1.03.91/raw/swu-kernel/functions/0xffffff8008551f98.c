// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008551f98
// address: 0xffffff8008551f98
// body: available
// range: 0xffffff8008551f98-0xffffff8008552163 inclusive
// range: 0xffffff8008552168-0xffffff8008552283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_ffffff8008551f98
          (long param_1,long param_2,undefined4 *param_3,long param_4,undefined8 param_5,
          char *param_6)

{
  int *piVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  char cVar9;
  ushort uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  if (*(uint *)(param_1 + 0x1b8) < *(uint *)(param_1 + 0x1b4)) {
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar16 = tpidr_el1;
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xa0 + lVar16);
    do {
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    iVar12 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar12 + -1;
    if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    puVar13 = (undefined4 *)FUN_ffffff8008555248(param_1,param_3,param_2);
    if (puVar13 != (undefined4 *)0x0) {
      puVar13[0x5c] = 1;
      FUN_ffffff8008551240(puVar13,param_2);
      uVar11 = *param_3;
      *(undefined8 *)(puVar13 + 0xe) = 0;
      *puVar13 = uVar11;
      puVar13[0x10] = 0xffff0000;
      puVar13[0x11] = uVar11;
      uVar11 = param_3[1];
      *(undefined8 *)(puVar13 + 0x12) = 0;
      puVar13[1] = uVar11;
      puVar13[0x14] = 0xffff0000;
      puVar13[0x15] = uVar11;
      puVar13[5] = param_3[5];
      puVar13[0xac] = param_3[1];
      lVar16 = *(long *)(param_3 + 0x3c);
      *(long *)(puVar13 + 0xb0) = lVar16;
      uVar3 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
      if ((uVar3 == 0) || (iVar12 = *(int *)(uVar3 + 0xac), iVar12 == 0)) {
        iVar12 = *(int *)(param_2 + 0x94);
      }
      puVar13[0xb6] = iVar12;
      *(undefined1 *)((long)puVar13 + 0x2ce) =
           *(undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 8);
      uVar5 = *(undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 1);
      *(undefined2 *)((long)puVar13 + 0x43e) = 0;
      *(undefined1 *)((long)puVar13 + 0x2d2) = uVar5;
      if (lVar16 != 0) {
        *(ushort *)((long)puVar13 + 0x43e) = (ushort)*(byte *)(lVar16 + 0x18);
      }
      *(ushort *)((long)puVar13 + 0x2ba) = (ushort)puVar13[0x193] ^ (ushort)DAT_ffffff80089b6a80;
      if ((param_4 != 0) || (param_4 = FUN_ffffff80085392b8(param_1,puVar13,param_3), param_4 != 0))
      {
        FUN_ffffff80084c4b00(puVar13,param_4);
        FUN_ffffff8008555168(puVar13,param_4);
        uVar11 = (**(code **)(*(long *)(param_4 + 0x20) + 0x20))(param_4);
        FUN_ffffff800854b960(puVar13,uVar11);
        uVar4 = *(uint *)((*(ulong *)(param_4 + 0x28) & 0xfffffffffffffffc) + 0x1c);
        if (uVar4 == 0) {
          uVar10 = (**(code **)(*(long *)(param_4 + 0x20) + 0x18))(param_4);
          *(ushort *)(puVar13 + 0x162) = uVar10;
          uVar14 = *(ushort *)(param_1 + 0x5f8);
          if (uVar14 != 0 && uVar14 < uVar10) goto LAB_ffffff8008552240;
        }
        else {
          *(short *)(puVar13 + 0x162) = (short)uVar4;
          uVar14 = *(ushort *)(param_1 + 0x5f8);
          uVar15 = (uint)uVar14;
          if ((uVar15 != 0 && uVar15 <= (uVar4 & 0xffff)) &&
              (uVar15 == 0 || (uVar4 & 0xffff) != (uint)uVar14)) {
LAB_ffffff8008552240:
            *(ushort *)(puVar13 + 0x162) = uVar14;
          }
        }
        FUN_ffffff800853fd70(puVar13);
        iVar12 = FUN_ffffff80085373b0(param_1,puVar13);
        if (-1 < iVar12) {
          cVar9 = FUN_ffffff8008537720(puVar13,param_5);
          *param_6 = cVar9;
          if (cVar9 == '\0') {
            *(undefined8 *)(puVar13 + 0xb0) = 0;
          }
          else {
            *(undefined8 *)(puVar13 + 0x1d0) = *(undefined8 *)(param_3 + 0x36);
            *(undefined8 *)(param_3 + 0x36) = 0;
            *(undefined8 *)(param_3 + 0x3c) = 0;
          }
          return puVar13;
        }
      }
      *(undefined8 *)(puVar13 + 0xb0) = 0;
      FUN_ffffff80085396e0(puVar13);
      FUN_ffffff800853ba88(puVar13);
      goto LAB_ffffff80085521c8;
    }
  }
  FUN_ffffff80084ec600(param_4);
LAB_ffffff80085521c8:
  piVar1 = (int *)(param_1 + 0xe8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  lVar8 = tpidr_el1;
  lVar16 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0xa8;
  *(long *)(lVar16 + lVar8) = *(long *)(lVar16 + lVar8) + 1;
  return (undefined4 *)0x0;
}

