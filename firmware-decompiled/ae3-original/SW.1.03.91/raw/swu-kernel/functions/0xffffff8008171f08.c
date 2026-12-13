// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008171f08
// address: 0xffffff8008171f08
// body: available
// range: 0xffffff8008171f08-0xffffff80081720f3 inclusive
// range: 0xffffff80081720f8-0xffffff80081723f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008171f08(long param_1,uint param_2,long *param_3)

{
  ulong uVar1;
  int *piVar2;
  ulong uVar3;
  undefined2 *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  byte bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  long **pplVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  int iVar16;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  long **pplVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  long local_3a8;
  undefined8 local_3a0;
  long *local_398;
  long local_388;
  long local_378;
  long *local_370 [32];
  code *local_270;
  ulong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  int local_24c;
  undefined4 local_248;
  
  uVar21 = (ulong)param_2;
  lVar13 = sp_el0;
  FUN_ffffff8008014090();
  if (*(ulong *)(*(long *)(lVar13 + 0x610) + 0x2c8) < uVar21) {
    return -0x16;
  }
  if (0x1e < param_2) {
    param_2 = 0x1e;
  }
  uVar19 = (ulong)param_2;
  pplVar22 = local_370;
  uVar23 = uVar21;
  do {
    *pplVar22 = (long *)0x0;
    *(int *)(pplVar22 + 1) = (int)uVar19;
    uVar24 = -(uVar19 >> 0x1f & 1) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3;
    uVar1 = param_1 + (uVar21 - uVar23) * 8;
    if ((int)uVar19 == 0) {
LAB_ffffff8008172050:
      uStack_258 = sp_el0;
      local_270 = FUN_ffffff8008170b90;
      local_268 = 0xffffffffffffffff;
      local_260 = 0;
      local_250 = 0;
      local_24c = 0;
      local_248 = 0;
      uVar20 = (uint)(DAT_ffffff80089bf830 != 0) << 0xf;
      if (param_3 == (long *)0x0) {
        local_3a0 = 0;
        bVar8 = 0;
        bVar9 = false;
      }
      else if ((*param_3 == 0) && (param_3[1] == 0)) {
        local_3a0 = 0;
        local_270 = (code *)0x0;
        bVar8 = 1;
        bVar9 = true;
      }
      else {
        lVar13 = sp_el0;
        if (*(int *)(lVar13 + 0x68) < 100) {
          local_3a0 = 0;
          bVar8 = 1;
          bVar9 = false;
        }
        else {
          bVar8 = 1;
          bVar9 = false;
          local_3a0 = FUN_ffffff8008170fb0(param_3);
        }
      }
      local_3a8 = 0;
      local_398 = (long *)0x0;
      goto LAB_ffffff80081720cc;
    }
    bVar9 = CARRY8(uVar1,uVar24);
    uVar19 = uVar1 + uVar24;
    uVar3 = 0;
    if (!bVar9 || uVar19 == 0) {
      uVar3 = *(ulong *)(lVar13 + 8);
    }
    if (bVar9) {
      uVar19 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar19,~uVar3) || CARRY8(uVar19 + ~uVar3,(ulong)bVar9)) && uVar19 != uVar3 + !bVar9)
    {
      lVar13 = 0;
      uVar19 = uVar24;
LAB_ffffff8008171fb4:
      iVar11 = -0xe;
      FUN_ffffff8008270600((long)pplVar22 + 0xc + lVar13,0,uVar19);
      goto joined_r0xffffff8008171fcc;
    }
    uVar19 = FUN_ffffff800826f680((long)pplVar22 + 0xc,uVar1,uVar24);
    if (uVar19 != 0) {
      lVar13 = uVar24 - uVar19;
      goto LAB_ffffff8008171fb4;
    }
    uVar23 = uVar23 - (long)*(int *)(pplVar22 + 1);
    if (uVar23 == 0) goto LAB_ffffff8008172050;
    uVar19 = uVar23;
    if (0x1fe < uVar23) {
      uVar19 = 0x1fe;
    }
    pplVar12 = (long **)FUN_ffffff8008150d68((uVar19 + 2) * 8 & 0xfffffff8,0x24000c0);
    *pplVar22 = (long *)pplVar12;
    pplVar22 = pplVar12;
  } while (pplVar12 != (long **)0x0);
  iVar11 = -0xc;
  goto joined_r0xffffff8008171fcc;
LAB_ffffff80081720cc:
  pplVar22 = local_370;
  bVar7 = false;
  iVar11 = 0;
  do {
    piVar25 = (int *)((long)pplVar22 + 0xc);
    piVar2 = piVar25 + (long)*(int *)(pplVar22 + 1) * 2;
    for (; piVar25 != piVar2; piVar25 = piVar25 + 2) {
      while (-1 < *piVar25) {
        uVar19 = FUN_ffffff800817c7b8();
        uVar21 = uVar19 & 0xfffffffffffffffc;
        if (uVar21 == 0) {
          *(undefined2 *)((long)piVar25 + 6) = 0x20;
LAB_ffffff8008172158:
          iVar11 = iVar11 + 1;
          bVar7 = false;
          uVar20 = 0;
          local_270 = (code *)0x0;
        }
        else {
          pcVar17 = *(code **)(*(long *)(uVar21 + 0x28) + 0x40);
          if (pcVar17 == (code *)0x0) {
            uVar10 = (int)(short)piVar25[1] & 0x145;
          }
          else {
            local_268 = (long)(short)(*(ushort *)(piVar25 + 1) | 0x18) | (ulong)uVar20;
            uVar10 = (*pcVar17)(uVar21,&local_270);
            if ((uVar10 & uVar20) != 0) {
              bVar7 = true;
            }
            uVar10 = ((int)(short)piVar25[1] | 0x18U) & uVar10;
          }
          if ((uVar19 & 1) != 0) {
            FUN_ffffff800815d7d8(uVar21);
          }
          *(short *)((long)piVar25 + 6) = (short)uVar10;
          if (uVar10 != 0) goto LAB_ffffff8008172158;
        }
        piVar25 = piVar25 + 2;
        if (piVar2 == piVar25) goto LAB_ffffff800817218c;
      }
      *(undefined2 *)((long)piVar25 + 6) = 0;
    }
LAB_ffffff800817218c:
    pplVar22 = (long **)*pplVar22;
  } while (pplVar22 != (long **)0x0);
  local_270 = (code *)0x0;
  if (iVar11 == 0) {
    puVar5 = (ulong *)sp_el0;
    iVar11 = local_24c;
    if ((*puVar5 & 1) != 0) {
      iVar11 = -4;
    }
  }
  if (!bVar9 && iVar11 == 0) {
    if ((!bVar7) || (puVar6 = (undefined8 *)sp_el0, ((uint)*puVar6 >> 1 & 1) != 0)) {
LAB_ffffff8008172224:
      if ((bool)(bVar8 & local_398 == (long *)0x0)) {
        if (*param_3 < 0x225c17d04) {
          local_378 = param_3[1] + *param_3 * 1000000000;
        }
        else {
          local_378 = 0x7fffffffffffffff;
        }
        local_398 = &local_378;
      }
      uVar20 = 0;
      iVar11 = FUN_ffffff8008170d50(&local_270,1,local_398,local_3a0);
      bVar9 = iVar11 == 0;
    }
    else if (local_3a8 == 0) {
      uVar21 = FUN_ffffff80080a3b20();
      bVar9 = false;
      local_3a8 = (ulong)DAT_ffffff80089bf830 + (uVar21 >> 10);
    }
    else {
      uVar21 = FUN_ffffff80080a3b20();
      if ((long)(local_3a8 - (uVar21 >> 10)) < 0) goto LAB_ffffff8008172224;
      bVar9 = false;
    }
    goto LAB_ffffff80081720cc;
  }
  FUN_ffffff8008170c90(&local_270);
  pplVar22 = local_370;
  lVar13 = sp_el0;
  local_388 = param_1;
  do {
    if (0 < *(int *)(pplVar22 + 1)) {
      puVar14 = (undefined2 *)(local_388 + 6);
      bVar9 = (undefined2 *)0xfffffffffffffffd < puVar14;
      uVar21 = local_388 + 8;
      uVar19 = 0;
      if (!bVar9 || uVar21 == 0) {
        uVar19 = *(ulong *)(lVar13 + 8);
      }
      if (bVar9) {
        uVar21 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar21,~uVar19) || CARRY8(uVar21 + ~uVar19,(ulong)bVar9)) &&
          uVar21 != uVar19 + !bVar9) {
LAB_ffffff8008172378:
        iVar11 = -0xe;
        break;
      }
      lVar18 = 0xe - (long)puVar14;
      iVar16 = 0;
      lVar15 = local_388;
      while( true ) {
        puVar4 = puVar14;
        if (((ulong)puVar14 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (undefined2 *)0x0;
        }
        *puVar4 = *(undefined2 *)((long)pplVar22 + (long)iVar16 * 8 + 0x12);
        iVar16 = iVar16 + 1;
        puVar14 = (undefined2 *)((long)puVar14 + local_388 + lVar18);
        if (*(int *)(pplVar22 + 1) <= iVar16) break;
        bVar9 = 0xfffffffffffffffd < lVar15 + 0xeU;
        uVar21 = lVar15 + 0x10;
        uVar19 = 0;
        if (!bVar9 || uVar21 == 0) {
          uVar19 = *(ulong *)(lVar13 + 8);
        }
        if (bVar9) {
          uVar21 = 0xffffffffffffffff;
        }
        lVar15 = lVar15 + 8;
        if ((CARRY8(uVar21,~uVar19) || CARRY8(uVar21 + ~uVar19,(ulong)bVar9)) &&
            uVar21 != uVar19 + !bVar9) goto LAB_ffffff8008172378;
      }
      local_388 = lVar15 + 8;
    }
    pplVar22 = (long **)*pplVar22;
  } while (pplVar22 != (long **)0x0);
joined_r0xffffff8008171fcc:
  while (local_370[0] != (long *)0x0) {
    lVar13 = *local_370[0];
    FUN_ffffff8008151e68(local_370[0]);
    local_370[0] = (long *)lVar13;
  }
  return iVar11;
}

