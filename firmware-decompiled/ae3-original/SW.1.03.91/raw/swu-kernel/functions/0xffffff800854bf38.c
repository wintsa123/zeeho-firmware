// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800854bf38
// address: 0xffffff800854bf38
// body: available
// range: 0xffffff800854bf38-0xffffff800854c47b inclusive
// range: 0xffffff800854c480-0xffffff800854c513 inclusive
// range: 0xffffff800854c518-0xffffff800854c533 inclusive
// range: 0xffffff800854c538-0xffffff800854c543 inclusive
// range: 0xffffff800854c548-0xffffff800854c553 inclusive
// range: 0xffffff800854c558-0xffffff800854c573 inclusive
// range: 0xffffff800854c578-0xffffff800854c5cb inclusive
// range: 0xffffff800854c5d0-0xffffff800854c5f3 inclusive
// range: 0xffffff800854c5f8-0xffffff800854c62b inclusive
// range: 0xffffff800854c630-0xffffff800854c693 inclusive
// range: 0xffffff800854c698-0xffffff800854c69b inclusive
// range: 0xffffff800854c6a0-0xffffff800854c7fb inclusive
// range: 0xffffff800854c800-0xffffff800854c843 inclusive
// range: 0xffffff800854c848-0xffffff800854c873 inclusive
// range: 0xffffff800854c878-0xffffff800854c8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800854bf38(long param_1,long param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  char cVar6;
  undefined8 uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  undefined2 *puVar21;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0) || (*(short *)(param_2 + 0x30) == 0)) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(0x800,0xffffff800854c69c);
    (*pcVar15)();
  }
  if (param_3 == 0) {
    lVar19 = 0;
    lVar12 = param_2;
  }
  else {
    *(uint *)(param_2 + 0x40) =
         *(uint *)(param_2 + 0x40) & 0xc0000000 |
         *(int *)(param_2 + 0x2c) - *(int *)(param_1 + 0x500) & 0x3fffffffU;
    if (((*(byte *)(param_2 + 0x86) & 1) == 0) ||
       ((*(uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 0x20) & 0xffff) ==
        1)) {
      lVar12 = FUN_ffffff80084ca6c8(param_2,param_4);
    }
    else {
      lVar12 = FUN_ffffff80084ce1d8
                         (param_2,(int)*(undefined8 *)(param_2 + 200) -
                                  (int)*(long *)(param_2 + 0xc0),param_4,0);
    }
    lVar19 = param_2;
    if (lVar12 == 0) {
      return -0x69;
    }
  }
  uVar13 = FUN_ffffff80080a3b20();
  uVar14 = (undefined4)DAT_ffffff80089b6a80;
  *(int *)(lVar12 + 0x10) = (int)(uVar13 / 1000);
  *(undefined4 *)(lVar12 + 0x14) = uVar14;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if ((*(byte *)(lVar12 + 0x34) >> 1 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x5f4) >> 1 & 1) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0xc;
      local_20 = 2;
      local_10 = CONCAT44(*(undefined4 *)(param_1 + 0x5e8),
                          *(int *)(lVar12 + 0x14) + *(int *)(param_1 + 0x514));
    }
    uVar20 = (uint)*(byte *)(param_1 + 0x5f6) + (*(byte *)(param_1 + 0x5f4) >> 2 & 1);
    if (uVar20 != 0) {
      uVar11 = 0x24U - iVar10 >> 3;
      if (uVar20 < uVar11) {
        uVar11 = uVar20;
      }
      local_20 = (ulong)CONCAT15((char)uVar11,(undefined5)local_20);
      iVar10 = iVar10 + 4 + uVar11 * 8;
    }
  }
  else {
    lVar17 = *(long *)(param_1 + 0x118);
    uVar5 = *(ushort *)(param_1 + 0x588);
    lVar18 = *(long *)(param_1 + 0x730);
    uVar20 = (uint)uVar5;
    if (lVar17 != 0) {
      uVar11 = *(uint *)((*(ulong *)(lVar17 + 0x28) & 0xfffffffffffffffc) + 0x1c);
      if (uVar11 == 0) {
        uVar11 = (**(code **)(*(long *)(lVar17 + 0x20) + 0x18))(lVar17);
      }
      if (uVar11 < uVar5) {
        *(short *)(param_1 + 0x588) = (short)uVar11;
        uVar20 = uVar11;
      }
    }
    local_20._0_4_ = CONCAT22((short)uVar20,(undefined2)local_20);
    if (DAT_ffffff80089c2c10 == 0) {
      uVar20 = 0x24;
    }
    else {
      local_10 = CONCAT44(*(undefined4 *)(param_1 + 0x5e8),
                          *(int *)(lVar12 + 0x14) + *(int *)(param_1 + 0x514));
      uVar20 = 0x18;
      local_20 = CONCAT62(local_20._2_6_,(undefined2)local_20) | 2;
    }
    if (DAT_ffffff80089c2c0c != 0) {
      uVar20 = uVar20 - 4;
      local_20 = CONCAT35(local_20._5_3_,CONCAT14(*(byte *)(param_1 + 0x5f5) >> 4,(int)local_20)) |
                 8;
    }
    uVar11 = uVar20;
    if (DAT_ffffff80089c2c14 != 0) {
      uVar11 = uVar20 - 4;
      if ((local_20 & 2) != 0) {
        uVar11 = uVar20;
      }
      local_20 = local_20 | 1;
    }
    if (lVar18 != 0) {
      if (-1 < *(char *)(lVar18 + 0x10)) {
        iVar10 = 2;
        if (*(char *)(lVar18 + 0x11) != '\0') {
          iVar10 = 4;
        }
        uVar20 = *(char *)(lVar18 + 0x10) + 3 + iVar10 & 0xfffffffc;
        if (uVar20 <= uVar11) {
          uVar11 = uVar11 - uVar20;
          bVar4 = *(byte *)(param_1 + 0x58d);
          *(byte *)(param_1 + 0x58d) = bVar4 | 4;
          local_20 = local_20 | 0x100;
          *(byte *)(param_1 + 0x58d) =
               bVar4 & 0xf0 | bVar4 & 7 | 4 | (*(byte *)(lVar18 + 0x11) & 1) << 3;
          local_8 = lVar18;
        }
      }
    }
    iVar10 = 0x28 - uVar11;
  }
  uVar20 = iVar10 + 0x14;
  *(byte *)(lVar12 + 0x89) =
       *(byte *)(lVar12 + 0x89) & 0xf8 |
       *(byte *)(lVar12 + 0x89) & 3 | (*(int *)(param_1 + 0x120) - 1U < 0x281) << 2;
  FUN_ffffff80084d0e60(lVar12,uVar20);
  *(short *)(lVar12 + 0xb2) =
       (short)*(undefined8 *)(lVar12 + 200) - (short)*(undefined8 *)(lVar12 + 0xc0);
  if (*(code **)(lVar12 + 0x60) == (code *)0x0) {
    if (*(long *)(lVar12 + 0x18) != 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(0x800,0xffffff800854c544);
      (*pcVar15)();
    }
  }
  else {
    (**(code **)(lVar12 + 0x60))(lVar12);
  }
  iVar10 = *(int *)(lVar12 + 0xd0);
  *(long *)(lVar12 + 0x18) = param_1;
  if (iVar10 == 2) {
    pcVar15 = FUN_ffffff80084c8008;
  }
  else {
    pcVar15 = FUN_ffffff800854ac18;
  }
  *(code **)(lVar12 + 0x60) = pcVar15;
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(byte *)(lVar12 + 0x89) = *(byte *)(lVar12 + 0x89) | 8;
    *(undefined4 *)(lVar12 + 0x98) = *(undefined4 *)(param_1 + 0xdc);
  }
  piVar1 = (int *)(param_1 + 0x120);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar8) {
      *piVar1 = *piVar1 + iVar10;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  puVar21 = *(undefined2 **)(lVar12 + 200);
  uVar11 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
  *puVar21 = *(undefined2 *)(param_1 + 0x2b8);
  puVar21[1] = *(undefined2 *)(param_1 + 0xc);
  uVar9 = (*(uint *)(lVar12 + 0x28) & 0xff00ff00) >> 8 | (*(uint *)(lVar12 + 0x28) & 0xff00ff) << 8;
  *(uint *)(puVar21 + 2) = uVar9 >> 0x10 | uVar9 << 0x10;
  *(uint *)(puVar21 + 4) = uVar11 >> 0x10 | uVar11 << 0x10;
  bVar4 = *(byte *)(lVar12 + 0x34);
  puVar21[8] = 0;
  puVar21[9] = 0;
  puVar21[6] = (ushort)(((uVar20 >> 2) << 0xc) >> 8) & 0xff | (ushort)bVar4 << 8;
  iVar10 = *(int *)(param_1 + 0x5d8);
  if ((*(int *)(param_1 + 0x500) != iVar10) && (iVar3 = *(int *)(lVar12 + 0x28), iVar3 - iVar10 < 0)
     ) {
    uVar11 = iVar10 - iVar3;
    if ((int)(uVar11 - 0x10000) < 0) {
      puVar21[9] = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
      *(byte *)((long)puVar21 + 0xd) = *(byte *)((long)puVar21 + 0xd) | 0x20;
    }
    else if ((*(int *)(param_1 + 0x4ec) + -0xffff) - iVar3 < 0) {
      puVar21[9] = 0xffff;
      *(byte *)((long)puVar21 + 0xd) = *(byte *)((long)puVar21 + 0xd) | 0x20;
    }
  }
  FUN_ffffff800854a8c0(puVar21 + 10,param_1,&local_20);
  *(short *)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc) + 6) =
       (short)*(undefined4 *)(param_1 + 0x170);
  if ((*(byte *)(lVar12 + 0x34) >> 1 & 1) == 0) {
    iVar10 = *(int *)(param_1 + 0x648);
    uVar11 = (iVar10 + *(int *)(param_1 + 0x4e8)) - *(int *)(param_1 + 0x4e0);
    if ((int)uVar11 < 0) {
      uVar9 = FUN_ffffff800854bdb0(param_1);
LAB_ffffff800854c51c:
      bVar4 = *(byte *)(param_1 + 0x5f5);
      uVar13 = (ulong)(bVar4 >> 4);
    }
    else {
      uVar9 = FUN_ffffff800854bdb0(param_1);
      if (uVar11 <= uVar9) goto LAB_ffffff800854c51c;
      if (uVar9 == 0) {
        puVar16 = (undefined8 *)sp_el0;
        *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
        lVar17 = tpidr_el1;
        plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x328 + lVar17);
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar3 = *(int *)(puVar16 + 2);
        *(int *)(puVar16 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      bVar4 = *(byte *)(param_1 + 0x5f5);
      uVar13 = (ulong)(bVar4 >> 4);
      uVar9 = (uVar11 - 1) + (1 << uVar13) & -(1 << uVar13);
    }
    *(uint *)(param_1 + 0x648) = uVar9;
    *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_1 + 0x4e0);
    if (((bVar4 & 0xf0) == 0) && (DAT_ffffff80089c2c3c != 0)) {
      if (0x7fff < uVar9) {
        uVar9 = 0x7fff;
      }
    }
    else {
      uVar11 = 0xffff << uVar13;
      if (uVar9 < (uint)(0xffff << uVar13)) {
        uVar11 = uVar9;
      }
      uVar9 = uVar11;
    }
    uVar9 = uVar9 >> uVar13;
    if (uVar9 == 0) {
      *(undefined4 *)(param_1 + 0x4cc) = 0;
      if (iVar10 != 0) {
        puVar16 = (undefined8 *)sp_el0;
        *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
        lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 800;
        goto LAB_ffffff800854c204;
      }
    }
    else if (iVar10 == 0) {
      puVar16 = (undefined8 *)sp_el0;
      *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
      lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x318;
LAB_ffffff800854c204:
      lVar18 = tpidr_el1;
      plVar2 = (long *)(lVar17 + lVar18);
      do {
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar10 = *(int *)(puVar16 + 2);
      *(int *)(puVar16 + 2) = iVar10 + -1;
      if ((iVar10 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar21[7] = (ushort)((uVar9 & 0xffff) << 8) | (ushort)(uVar9 >> 8) & 0xff;
    bVar4 = *(byte *)(param_1 + 0x5d2);
    uVar11 = (uint)bVar4;
    if ((bVar4 & 1) != 0) {
      if ((uVar20 == *(uint *)(lVar12 + 0x78)) ||
         (*(int *)(lVar12 + 0x28) - *(int *)(param_1 + 0x4ec) < 0)) {
        if (((*(uint *)(*(long *)(param_1 + 0x420) + 0x14) >> 1 & 1) == 0) &&
           ((*(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) & 0xfc,
            (1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0 &&
            (lVar17 = *(long *)(param_1 + 0x2a8), lVar17 != 0)))) {
          if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
            lVar17 = 0;
          }
          *(byte *)(lVar17 + 0x49) = *(byte *)(lVar17 + 0x49) & 0xfc;
          uVar11 = (uint)*(byte *)(param_1 + 0x5d2);
        }
      }
      else {
        *(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) | 2;
        uVar11 = (uint)bVar4;
        if (((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) &&
           (lVar17 = *(long *)(param_1 + 0x2a8), lVar17 != 0)) {
          if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
            lVar17 = 0;
          }
          *(byte *)(lVar17 + 0x49) = *(byte *)(lVar17 + 0x49) | 2;
          uVar11 = (uint)*(byte *)(param_1 + 0x5d2);
        }
        if ((uVar11 >> 1 & 1) != 0) {
          *(byte *)(param_1 + 0x5d2) = (byte)uVar11 & 0xfd;
          *(byte *)((long)puVar21 + 0xd) = *(byte *)((long)puVar21 + 0xd) | 0x80;
          lVar17 = *(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc);
          *(ushort *)(lVar17 + 6) = *(ushort *)(lVar17 + 6) | 8;
          uVar11 = (uint)*(byte *)(param_1 + 0x5d2);
        }
      }
      if ((uVar11 >> 2 & 1) != 0) {
        *(byte *)((long)puVar21 + 0xd) = *(byte *)((long)puVar21 + 0xd) | 0x40;
      }
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x648);
    if (0xffff < uVar11) {
      uVar11 = 0xffff;
    }
    puVar21[7] = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
  }
  (**(code **)(*(long *)(param_1 + 0x428) + 8))(param_1,lVar12);
  if (((*(byte *)(lVar12 + 0x34) >> 4 & 1) != 0) && (param_5 == *(uint *)(param_1 + 0x4e0))) {
    bVar4 = *(byte *)(param_1 + 0x441);
    if (bVar4 != 0) {
      uVar5 = *(ushort *)(lVar12 + 0x30);
      if (uVar5 < bVar4) {
        *(undefined1 *)(param_1 + 0x440) = 0;
        *(byte *)(param_1 + 0x441) = bVar4 - (char)uVar5;
        *(undefined1 *)(param_1 + 0x443) = 0;
        goto LAB_ffffff800854c318;
      }
      *(undefined1 *)(param_1 + 0x441) = 0;
      *(undefined4 *)(param_1 + 0x444) = 10;
    }
    *(undefined1 *)(param_1 + 0x440) = 0;
    *(undefined1 *)(param_1 + 0x443) = 0;
  }
LAB_ffffff800854c318:
  uVar7 = DAT_ffffff80089b6a80;
  if (uVar20 != *(uint *)(lVar12 + 0x78)) {
    if ((*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4) ==
         *(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658)) &&
       (pcVar15 = *(code **)(*(long *)(param_1 + 0x420) + 0x40), pcVar15 != (code *)0x0)) {
      (*pcVar15)(param_1,0);
    }
    *(int *)(param_1 + 0x50c) = (int)uVar7;
    if ((uint)((int)uVar7 - *(int *)(param_1 + 0x450)) < *(uint *)(param_1 + 0x444)) {
      *(undefined1 *)(param_1 + 0x442) = 1;
    }
    *(uint *)(param_1 + 0x4f4) = *(int *)(param_1 + 0x4f4) + (uint)*(ushort *)(lVar12 + 0x30);
  }
  if ((*(int *)(param_1 + 0x4ec) - *(int *)(lVar12 + 0x2c) < 0) ||
     (*(int *)(lVar12 + 0x2c) == *(int *)(lVar12 + 0x28))) {
    puVar16 = (undefined8 *)sp_el0;
    *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
    lVar17 = tpidr_el1;
    uVar5 = *(ushort *)(lVar12 + 0x30);
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x58 + lVar17);
    do {
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = *plVar2 + (ulong)uVar5;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar10 = *(int *)(puVar16 + 2);
    *(int *)(puVar16 + 2) = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  *(uint *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + (uint)*(ushort *)(lVar12 + 0x30);
  *(undefined2 *)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc) + 4) =
       *(undefined2 *)(lVar12 + 0x30);
  *(undefined2 *)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc) + 2) =
       *(undefined2 *)(lVar12 + 0x32);
  *(undefined8 *)(lVar12 + 0x10) = 0;
  *(undefined8 *)(lVar12 + 0x28) = 0;
  *(undefined8 *)(lVar12 + 0x30) = 0;
  *(undefined8 *)(lVar12 + 0x38) = 0;
  iVar10 = (*(code *)**(undefined8 **)(param_1 + 0x428))(param_1,lVar12,param_1 + 0x310);
  bVar8 = iVar10 == 0;
  if (0 < iVar10) {
    FUN_ffffff8008542510(param_1);
    if (iVar10 != 2) {
      return iVar10;
    }
    bVar8 = true;
    iVar10 = 0;
  }
  if ((bool)(bVar8 & lVar19 != 0)) {
    uVar13 = FUN_ffffff80080a3b20();
    uVar14 = (undefined4)DAT_ffffff80089b6a80;
    *(int *)(lVar19 + 0x10) = (int)(uVar13 / 1000);
    *(undefined4 *)(lVar19 + 0x14) = uVar14;
    FUN_ffffff80085599a0(param_1,lVar19);
  }
  return iVar10;
}

