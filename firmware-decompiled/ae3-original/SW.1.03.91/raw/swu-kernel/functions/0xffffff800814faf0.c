// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800814faf0
// address: 0xffffff800814faf0
// body: available
// range: 0xffffff800814faf0-0xffffff800814fb5b inclusive
// range: 0xffffff800814fb60-0xffffff800814fc13 inclusive
// range: 0xffffff800814fc18-0xffffff800814fc9b inclusive
// range: 0xffffff800814fca0-0xffffff800814fecb inclusive
// range: 0xffffff800814fed0-0xffffff800814ffb3 inclusive
// range: 0xffffff800814ffb8-0xffffff80081500e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814faf0(long param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  bool bVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  undefined8 local_68;
  
  FUN_ffffff8008014090();
  uVar15 = param_2[2];
  lVar18 = *(long *)(param_1 + 0xc0);
  bVar9 = uVar15 == 0;
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    uVar17 = *(ulong *)(param_3 + (long)*(int *)(param_1 + 0x20));
    if (uVar17 != 0) {
      puVar6 = (undefined8 *)sp_el0;
      lVar11 = (long)*(int *)(param_1 + 0x20);
      uVar16 = param_3;
      param_3 = uVar17;
      do {
        while( true ) {
          uVar17 = param_2[3];
          *(ulong *)(uVar16 + lVar11) = uVar15;
          sVar5 = (short)uVar17 + -1;
          local_68._2_6_ = (uint6)(uVar17 >> 0x10);
          local_68 = CONCAT62(local_68._2_6_,sVar5);
          if (((uint)*(undefined8 *)(param_1 + 8) >> 0x1e & 1) == 0) break;
          puVar1 = param_2 + 2;
          Hint_Prefetch(puVar1,2,0,1);
          do {
            uVar14 = *puVar1;
            if ((uVar14 ^ uVar15) != 0 || (param_2[3] ^ uVar17) != 0) goto LAB_ffffff800814fb88;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = uVar16;
              *(ulong *)((long)param_2 + 0x14) = local_68;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
LAB_ffffff800814fb88:
          if (!((uVar14 ^ uVar15) != 0 || (param_2[3] ^ uVar17) != 0)) {
LAB_ffffff800814fc7c:
            iVar20 = *(int *)(param_1 + 0x20);
            uVar17 = *(ulong *)(param_3 + (long)iVar20);
            goto joined_r0xffffff800814fcec;
          }
LAB_ffffff800814fb8c:
          Yield();
          lVar11 = (long)*(int *)(param_1 + 0x20);
          uVar15 = param_2[2];
        }
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        while (uVar12 = FUN_ffffff800826f530(0,param_2), (int)uVar12 != 0) {
          iVar20 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar20 + -1;
          if ((iVar20 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          do {
            Yield();
          } while ((*param_2 & 1) != 0);
          *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        }
        if ((uVar15 != param_2[2]) || (uVar17 != param_2[3])) {
          DataMemoryBarrier(2,3);
          FUN_ffffff800826f450(0,param_2);
          puVar7 = (undefined8 *)sp_el0;
          iVar20 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar20 + -1;
          if ((iVar20 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          goto LAB_ffffff800814fb8c;
        }
        *(short *)(param_2 + 3) = sVar5;
        *(byte *)((long)param_2 + 0x1b) =
             *(byte *)((long)param_2 + 0x1b) & 0x7f |
             (byte)((int)(((ulong)(local_68._2_6_ >> 8) & 0xff) >> 7) << 7);
        param_2[2] = uVar16;
        *(ushort *)((long)param_2 + 0x1a) =
             *(ushort *)((long)param_2 + 0x1a) & 0x8000 | (ushort)(uVar17 >> 0x10) & 0x7fff;
        DataMemoryBarrier(2,3);
        FUN_ffffff800826f450(uVar12,param_2);
        puVar7 = (undefined8 *)sp_el0;
        iVar20 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar20 + -1;
        if ((iVar20 + -1 != 0) || (((uint)*puVar7 >> 1 & 1) == 0)) goto LAB_ffffff800814fc7c;
        FUN_ffffff800867ff68();
        iVar20 = *(int *)(param_1 + 0x20);
        uVar17 = *(ulong *)(param_3 + (long)iVar20);
joined_r0xffffff800814fcec:
        if (uVar17 == 0) goto LAB_ffffff800814fcf0;
        lVar11 = (long)iVar20;
        uVar15 = param_2[2];
        uVar16 = param_3;
        param_3 = uVar17;
      } while( true );
    }
  }
LAB_ffffff800814fcf4:
  puVar6 = (undefined8 *)sp_el0;
  bVar3 = false;
  iVar20 = 0;
  do {
    uVar17 = param_2[3];
    local_68._3_1_ = (undefined1)(uVar17 >> 0x18);
    uVar8 = local_68._3_1_;
    local_68._0_2_ = (short)uVar17;
    sVar5 = (short)local_68;
    if (param_3 == 0) {
      local_68 = uVar17 & 0xffffffff7fffffff;
      uVar16 = uVar15;
      if ((sVar5 == 0) && (*(ulong *)(param_1 + 0x10) <= *(ulong *)(lVar18 + 8))) {
        iVar19 = 3;
      }
      else {
        if (uVar15 != 0) goto LAB_ffffff800814fe2c;
        iVar19 = 2;
        uVar16 = 0;
        if ((*(ulong *)(param_1 + 8) & 0x210d00) != 0) {
          if (bVar3) {
            bVar3 = true;
            uVar16 = uVar15;
          }
          else {
            bVar3 = true;
            FUN_ffffff8008683b40(lVar18);
            uVar16 = uVar15;
          }
        }
      }
LAB_ffffff800814fd8c:
      if (iVar20 != iVar19) goto LAB_ffffff800814fd94;
LAB_ffffff800814fe40:
      uVar10 = (uint)*(undefined8 *)(param_1 + 8);
    }
    else {
      *(ulong *)(param_3 + (long)*(int *)(param_1 + 0x20)) = uVar15;
      local_68._2_6_ = (uint6)(uVar17 >> 0x10);
      local_68 = CONCAT62(local_68._2_6_,(short)local_68 + -1);
      uVar12 = local_68;
      local_68._4_4_ = (undefined4)(uVar17 >> 0x20);
      local_68._0_3_ = (undefined3)uVar12;
      local_68 = CONCAT44(local_68._4_4_,CONCAT13(uVar8,(undefined3)local_68)) & 0xffffffff7fffffff;
      uVar16 = param_3;
      if ((sVar5 == 1) && (*(ulong *)(param_1 + 0x10) <= *(ulong *)(lVar18 + 8))) {
        iVar19 = 3;
        goto LAB_ffffff800814fd8c;
      }
LAB_ffffff800814fe2c:
      if (!bVar3) {
        bVar3 = true;
        iVar19 = 1;
        FUN_ffffff8008683b40(lVar18);
        goto LAB_ffffff800814fd8c;
      }
      bVar3 = true;
      iVar19 = 1;
      if (iVar20 == 1) goto LAB_ffffff800814fe40;
LAB_ffffff800814fd94:
      if (iVar20 == 1) {
        uVar14 = param_2[4];
        puVar1 = (ulong *)param_2[5];
        *(ulong **)(uVar14 + 8) = puVar1;
        *puVar1 = uVar14;
        param_2[4] = (ulong)&DAT_dead000000000100;
        param_2[5] = (ulong)&DAT_dead000000000200;
        *(long *)(lVar18 + 8) = *(long *)(lVar18 + 8) + -1;
      }
      else if ((iVar20 == 2) && (((uint)*(undefined8 *)(param_1 + 8) >> 0x10 & 1) != 0)) {
        uVar14 = param_2[4];
        puVar1 = (ulong *)param_2[5];
        *(ulong **)(uVar14 + 8) = puVar1;
        *puVar1 = uVar14;
        param_2[4] = (ulong)&DAT_dead000000000100;
        param_2[5] = (ulong)&DAT_dead000000000200;
      }
      if (iVar19 == 1) {
        *(long *)(lVar18 + 8) = *(long *)(lVar18 + 8) + 1;
        if (bVar9) {
          uVar14 = *(ulong *)(lVar18 + 0x10);
          *(ulong **)(uVar14 + 8) = param_2 + 4;
          param_2[4] = uVar14;
          param_2[5] = (ulong)(lVar18 + 0x10);
          *(ulong **)(lVar18 + 0x10) = param_2 + 4;
          uVar10 = (uint)*(undefined8 *)(param_1 + 8);
        }
        else {
          plVar13 = *(long **)(lVar18 + 0x18);
          *(ulong **)(lVar18 + 0x18) = param_2 + 4;
          param_2[4] = lVar18 + 0x10;
          param_2[5] = (ulong)plVar13;
          *plVar13 = (long)(param_2 + 4);
          uVar10 = (uint)*(undefined8 *)(param_1 + 8);
        }
      }
      else {
        uVar10 = (uint)*(undefined8 *)(param_1 + 8);
        if ((iVar19 == 2) && ((uVar10 >> 0x10 & 1) != 0)) {
          uVar14 = *(ulong *)(lVar18 + 0x30);
          *(ulong **)(uVar14 + 8) = param_2 + 4;
          param_2[4] = uVar14;
          param_2[5] = (ulong)(lVar18 + 0x30);
          *(ulong **)(lVar18 + 0x30) = param_2 + 4;
          uVar10 = (uint)*(undefined8 *)(param_1 + 8);
        }
      }
    }
    if ((uVar10 >> 0x1e & 1) == 0) {
      lVar11 = sp_el0;
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      while (uVar12 = FUN_ffffff800826f530(0,param_2), (int)uVar12 != 0) {
        iVar20 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar20 + -1;
        if ((iVar20 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        do {
          Yield();
        } while ((*param_2 & 1) != 0);
        *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      }
      if ((uVar15 == param_2[2]) && (uVar17 == param_2[3])) {
        *(short *)(param_2 + 3) = (short)local_68;
        *(byte *)((long)param_2 + 0x1b) = *(byte *)((long)param_2 + 0x1b) & 0x7f;
        param_2[2] = uVar16;
        *(ushort *)((long)param_2 + 0x1a) =
             *(ushort *)((long)param_2 + 0x1a) & 0x8000 | (ushort)(local_68 >> 0x10);
        DataMemoryBarrier(2,3);
        FUN_ffffff800826f450(uVar12,param_2);
        puVar6 = (undefined8 *)sp_el0;
        iVar20 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar20 + -1;
        if ((iVar20 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
LAB_ffffff800814ff38:
        if (bVar3) {
          FUN_ffffff8008683fb8(lVar18);
        }
        if (iVar19 == 3) {
          FUN_ffffff800814f2b0(param_1,param_2);
          return;
        }
        return;
      }
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(0,param_2);
      puVar7 = (undefined8 *)sp_el0;
      iVar20 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar20 + -1;
      if ((iVar20 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      puVar1 = param_2 + 2;
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar14 = *puVar1;
        if ((uVar14 ^ uVar15) != 0 || (param_2[3] ^ uVar17) != 0) goto LAB_ffffff800814fd30;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar4) {
          *puVar1 = uVar16;
          *(ulong *)((long)param_2 + 0x14) = local_68;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
LAB_ffffff800814fd30:
      if ((uVar14 ^ uVar15) == 0 && (param_2[3] ^ uVar17) == 0) goto LAB_ffffff800814ff38;
    }
    Yield();
    uVar15 = param_2[2];
    iVar20 = iVar19;
  } while( true );
LAB_ffffff800814fcf0:
  uVar15 = param_2[2];
  goto LAB_ffffff800814fcf4;
}

