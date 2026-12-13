// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008150498
// address: 0xffffff8008150498
// body: available
// range: 0xffffff8008150498-0xffffff80081505e3 inclusive
// range: 0xffffff80081505e8-0xffffff800815080f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008150498(long *param_1,undefined4 param_2,undefined8 param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 local_68;
  undefined2 local_28;
  ushort uStack_26;
  
  FUN_ffffff8008014090();
  puVar10 = (ulong *)param_4[2];
  if (puVar10 == (ulong *)0x0) goto LAB_ffffff8008150558;
  do {
    puVar1 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar1 = (ulong *)(puVar10[4] - 1);
    }
    if ((((uint)*puVar1 >> 6 & 1) == 0) || (cVar6 = FUN_ffffff8008108d88(param_2), cVar6 != '\0')) {
      uVar13 = *param_4;
      if (uVar13 != 0) {
LAB_ffffff80081504f4:
        *param_4 = *(ulong *)(uVar13 + (long)(int)param_1[4]);
        param_4[1] = param_4[1] + 4;
        return uVar13;
      }
      puVar11 = (undefined8 *)sp_el0;
LAB_ffffff80081505f4:
      while( true ) {
        uVar13 = puVar10[2];
        uVar9 = puVar10[3];
        local_68._2_6_ = (undefined6)(uVar9 >> 0x10);
        local_68 = CONCAT62(local_68._2_6_,*(undefined2 *)((long)puVar10 + 0x1a)) &
                   0xffffffffffff7fff;
        uVar2 = local_68;
        local_68._0_4_ =
             CONCAT13((byte)(uVar9 >> 0x18) & 0x7f | (uVar13 != 0) << 7,(undefined3)local_68);
        if (((uint)param_1[1] >> 0x1e & 1) == 0) break;
        puVar1 = puVar10 + 2;
        Hint_Prefetch(puVar1,2,0,1);
        do {
          uVar2 = *puVar1;
          if ((uVar2 ^ uVar13) != 0 || (puVar10[3] ^ uVar9) != 0) goto LAB_ffffff8008150654;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = 0;
            *(ulong *)((long)puVar10 + 0x14) = local_68;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
LAB_ffffff8008150654:
        if ((uVar2 ^ uVar13) == 0 && (puVar10[3] ^ uVar9) == 0) goto LAB_ffffff80081506cc;
LAB_ffffff8008150658:
        Yield();
      }
      *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
      while (uVar8 = FUN_ffffff800826f530(0,puVar10), (int)uVar8 != 0) {
        iVar7 = *(int *)(puVar11 + 2);
        *(int *)(puVar11 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        do {
          Yield();
        } while ((*puVar10 & 1) != 0);
        *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
      }
      if ((uVar13 != puVar10[2]) || (uVar9 != puVar10[3])) {
        DataMemoryBarrier(2,3);
        FUN_ffffff800826f450(0,puVar10);
        puVar4 = (undefined8 *)sp_el0;
        iVar7 = *(int *)(puVar4 + 2);
        *(int *)(puVar4 + 2) = iVar7 + -1;
        if ((iVar7 + -1 != 0) || (((uint)*puVar4 >> 1 & 1) == 0)) goto LAB_ffffff8008150658;
        FUN_ffffff800867ff68();
        Yield();
        goto LAB_ffffff80081505f4;
      }
      puVar10[2] = 0;
      *(byte *)((long)puVar10 + 0x1b) = *(byte *)((long)puVar10 + 0x1b) & 0x7f | (uVar13 != 0) << 7;
      uStack_26 = (ushort)((uint)(undefined4)local_68 >> 0x10);
      local_28 = (undefined2)uVar2;
      *(undefined2 *)(puVar10 + 3) = local_28;
      *(ushort *)((long)puVar10 + 0x1a) =
           *(ushort *)((long)puVar10 + 0x1a) & 0x8000 | uStack_26 & 0x7fff;
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(uVar8,puVar10);
      puVar11 = (undefined8 *)sp_el0;
      iVar7 = *(int *)(puVar11 + 2);
      *(int *)(puVar11 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
LAB_ffffff80081506cc:
      if (uVar13 != 0) goto LAB_ffffff80081504f4;
      param_4[2] = 0;
    }
    else {
      FUN_ffffff800814faf0(param_1,puVar10,*param_4);
      *param_4 = 0;
      param_4[2] = 0;
    }
LAB_ffffff8008150558:
    while (puVar10 = (ulong *)param_4[3], puVar10 == (ulong *)0x0) {
      uVar13 = FUN_ffffff800814f788(param_1,param_1[0x18],param_4 + 2,param_2);
      if (uVar13 == 0) {
        uVar9 = FUN_ffffff800814e1f8(param_1,param_2,0xffffffff);
        if (uVar9 == 0) {
LAB_ffffff80081507e0:
          FUN_ffffff800814ea28(param_1,param_2);
          return 0;
        }
        lVar5 = tpidr_el1;
        lVar12 = *param_1;
        param_4 = (ulong *)(lVar12 + lVar5);
        if (param_4[2] != 0) {
          FUN_ffffff800814faf0(param_1,param_4[2],*(undefined8 *)(lVar12 + lVar5));
          param_4[1] = param_4[1] + 4;
          param_4[2] = 0;
          *(undefined8 *)(lVar12 + lVar5) = 0;
        }
        uVar13 = *(ulong *)(uVar9 + 0x10);
        *(undefined8 *)(uVar9 + 0x10) = 0;
        param_4[2] = uVar9;
        if (uVar13 == 0) goto LAB_ffffff80081507e0;
      }
      puVar11 = (undefined8 *)param_4[2];
      if ((param_1[1] & 0x210d00U) == 0) {
        puVar4 = puVar11;
        if ((puVar11[4] & 1) != 0) {
          puVar4 = (undefined8 *)(puVar11[4] - 1);
        }
        if ((((uint)*puVar4 >> 6 & 1) == 0) ||
           (cVar6 = FUN_ffffff8008108d88(param_2), cVar6 != '\0')) goto LAB_ffffff80081504f4;
        if ((param_1[1] & 0x210d00U) == 0) goto LAB_ffffff80081505c0;
      }
      iVar7 = FUN_ffffff8008150300(param_1,puVar11,uVar13,param_3);
      if (iVar7 != 0) {
LAB_ffffff80081505c0:
        FUN_ffffff800814faf0(param_1,puVar11,*(undefined8 *)(uVar13 + (long)(int)param_1[4]));
        *param_4 = 0;
        param_4[2] = 0;
        return uVar13;
      }
    }
    param_4[2] = (ulong)puVar10;
    uVar13 = puVar10[4];
    *param_4 = 0;
    param_4[3] = uVar13;
  } while( true );
}

