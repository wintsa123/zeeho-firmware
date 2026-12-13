// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085d5d10
// address: 0xffffff80085d5d10
// body: available
// range: 0xffffff80085d5d10-0xffffff80085d5e03 inclusive
// range: 0xffffff80085d5e08-0xffffff80085d6013 inclusive
// range: 0xffffff80085d6018-0xffffff80085d624b inclusive
// range: 0xffffff80085d6250-0xffffff80085d626b inclusive
// range: 0xffffff80085d6270-0xffffff80085d62c3 inclusive
// range: 0xffffff80085d62c8-0xffffff80085d6547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80085d5d10(long param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined4 local_24;
  undefined1 auStack_20 [16];
  uint local_10;
  char local_c;
  char local_b;
  ushort local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  lVar15 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar15 = *(long *)(param_1 + 0x2a8);
  }
  if (param_3 < 0x20) {
    return 0xffffffea;
  }
  lVar12 = sp_el0;
  bVar4 = 0xffffffffffffffdf < param_2;
  uVar13 = param_2 + 0x20;
  uVar2 = 0;
  if (!bVar4 || uVar13 == 0) {
    uVar2 = *(ulong *)(lVar12 + 8);
  }
  if (bVar4) {
    uVar13 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar13,~uVar2) || CARRY8(uVar13 + ~uVar2,(ulong)bVar4)) && uVar13 != uVar2 + !bVar4) {
    return 0xfffffff2;
  }
  lVar17 = *(long *)(param_1 + 0x30);
  lVar8 = FUN_ffffff800826f680(auStack_20,param_2,0x20);
  if (lVar8 != 0) {
    return 0xfffffff2;
  }
  if (local_c == '\x01') {
    if ((local_a >> 2 & 1) != 0) {
      if (*(char *)(param_1 + 0x149) != '\x06') {
        return 0xffffffa4;
      }
      if ((*(byte *)(lVar15 + 0x46) >> 2 & 1) == 0) {
        return 0xfffffffd;
      }
      *(undefined4 *)(lVar15 + 0x30) = 0;
      *(byte *)(lVar15 + 0x46) = *(byte *)(lVar15 + 0x46) & 0xfb;
      return 0;
    }
    FUN_ffffff8008683ea0(0xffffff8008adca88);
    puVar9 = *(undefined8 **)(lVar15 + 0x68);
    if (puVar9 != (undefined8 *)0x0) {
      puVar10 = puVar9;
      if (local_10 == *(uint *)(puVar9[1] + 8)) {
        puVar10 = (undefined8 *)(lVar15 + 0x68);
LAB_ffffff80085d6274:
        if ((*(uint *)(lVar15 + 0x30) & 0xffff0f00) == local_10) {
          *(uint *)(lVar15 + 0x30) = *(uint *)(lVar15 + 0x30) & 0xf0ff;
        }
        *puVar10 = *puVar9;
        FUN_ffffff80086842b0(0xffffff8008adca88);
        FUN_ffffff80085d4ea8(puVar9[1]);
        FUN_ffffff800808c418(puVar9 + 2,0x10);
        return 0;
      }
      while (puVar9 = (undefined8 *)*puVar10, puVar9 != (undefined8 *)0x0) {
        if (*(uint *)(puVar9[1] + 8) == local_10) goto LAB_ffffff80085d6274;
        puVar10 = puVar9;
      }
    }
    FUN_ffffff80086842b0(0xffffff8008adca88);
    return 0xfffffffd;
  }
  if (local_c != '\0') {
    if (local_c != '\x02') {
      return 0xffffffea;
    }
    *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 0x200;
    plVar11 = *(long **)(lVar15 + 0x68);
    if (plVar11 != (long *)0x0) {
      lVar15 = plVar11[1];
      uVar3 = *(uint *)(lVar15 + 8);
      while( true ) {
        if (uVar3 == local_10) {
          local_24 = FUN_ffffff80085d56d0(lVar15,local_6,local_8);
          FUN_ffffff8008026538(0xffffff80085d6130,0x200);
          return local_24;
        }
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) break;
        lVar15 = plVar11[1];
        uVar3 = *(uint *)(lVar15 + 8);
      }
    }
    FUN_ffffff8008026538(0xffffff80085d5e20,0x200);
    if (local_b != '\0') {
      return 0xfffffffd;
    }
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar17 + 0x48),0xc);
    if (cVar5 == '\0') {
      return 0xfffffffd;
    }
    lVar15 = FUN_ffffff80085d5138(lVar17,local_10);
    if (lVar15 == 0) {
      return 0xfffffffd;
    }
    local_24 = FUN_ffffff80085d56d0(lVar15,local_6,local_8);
    FUN_ffffff80085d4ea8(lVar15);
    return local_24;
  }
  if ((local_a >> 2 & 1) != 0) {
    if (*(int *)(*(long *)(param_1 + 0x30) + 0x6cc) != 0) {
      iVar6 = FUN_ffffff80084f9280();
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087eb780);
      return 0xffffffff;
    }
    if (*(char *)(param_1 + 0x149) == '\x06') {
      *(byte *)(lVar15 + 0x46) = *(byte *)(lVar15 + 0x46) | 4;
      return 0;
    }
    return 0xffffffa4;
  }
  if ((local_10 & 0xf0ff) != 0) {
    return 0xffffffea;
  }
  if ((*(int *)(lVar17 + 0x6ec) != 0) && ((local_10 >> 0xb & 1) != 0)) {
    return 0xffffffde;
  }
  puVar9 = (undefined8 *)FUN_ffffff80085d5818(lVar17,param_1,auStack_20,param_2,param_3,&local_24);
  if (puVar9 == (undefined8 *)0x0) {
    return local_24;
  }
  puVar10 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
  if (local_10 == 0) {
LAB_ffffff80085d5f0c:
    uVar3 = local_10;
    local_24 = 0xfffffffe;
    if (((local_a & 1) == 0) || (local_24 = 0xfffffff4, puVar10 == (undefined8 *)0x0))
    goto LAB_ffffff80085d621c;
    lVar12 = 0;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar12 = *(long *)(param_1 + 0x2a8);
    }
    iVar6 = 0x1000 - _DAT_ffffff8008adca80;
    if (0xfe0 < iVar6) {
      local_24 = 0;
      *(uint *)(puVar9 + 1) = local_10 & 0xffff0f00;
      FUN_ffffff8008683ea0(0xffffff8008adca78);
      goto joined_r0xffffff80085d63e0;
    }
    lVar8 = sp_el0;
    *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 0x200;
    plVar11 = *(long **)(lVar12 + 0x68);
    if (plVar11 == (long *)0x0) {
      FUN_ffffff8008026538(0xffffff80085d5f8c,0x200);
      if (0 < iVar6) {
        bVar4 = false;
LAB_ffffff80085d5fb4:
        if (bVar4 || iVar6 < 0x400) goto LAB_ffffff80085d5fc4;
LAB_ffffff80085d5fd4:
        uVar3 = local_10;
        local_24 = 0;
        *(uint *)(puVar9 + 1) = local_10 & 0xffff0f00;
        FUN_ffffff8008683ea0(0xffffff8008adca78);
joined_r0xffffff80085d63e0:
        if (uVar3 == 0) {
          do {
            do {
              uVar7 = FUN_ffffff800827e210();
              uVar3 = (uVar7 & 0xff00ff) << 8;
              uVar7 = (uVar7 & 0xff00ff00) >> 8 | uVar3;
              uVar3 = (uVar3 & 0xf000000) >> 0x10 | uVar7 << 0x10;
              *(uint *)(puVar9 + 1) = uVar3;
            } while (uVar3 == 0);
            plVar11 = *(long **)(&DAT_ffffff8008adc278 + (ulong)((uVar7 & 0xffff) >> 8) * 8);
            while( true ) {
              if (plVar11 == (long *)0x0) goto LAB_ffffff80085d6310;
              if ((uVar3 == *(uint *)(plVar11 + 1)) && (lVar17 == plVar11[0xc])) break;
              plVar11 = (long *)*plVar11;
            }
          } while( true );
        }
        plVar16 = *(long **)(&DAT_ffffff8008adc278 +
                            (ulong)(byte)((uint)*(int *)(puVar9 + 1) >> 0x18) * 8);
joined_r0xffffff80085d600c:
        if (plVar16 == (long *)0x0) {
LAB_ffffff80085d6310:
          uVar13 = (ulong)(byte)((uint)*(undefined4 *)(puVar9 + 1) >> 0x18);
          puVar9[10] = DAT_ffffff80089b6a80;
          *puVar9 = *(undefined8 *)(&DAT_ffffff8008adc278 + uVar13 * 8);
          *(undefined8 **)(&DAT_ffffff8008adc278 + uVar13 * 8) = puVar9;
          Hint_Prefetch(0xffffff8008adca80,2,0,1);
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008adca80,0x10);
            if (bVar4) {
              cVar5 = ExclusiveMonitorsStatus();
              _DAT_ffffff8008adca80 = _DAT_ffffff8008adca80 + 1;
            }
          } while (cVar5 != '\0');
          FUN_ffffff80086842b0(0xffffff8008adca78);
          if (local_10 == 0) {
            lVar12 = sp_el0;
            bVar4 = 0xfffffffffffffffb < param_2 + 0x10;
            uVar13 = param_2 + 0x14;
            uVar2 = 0;
            if (!bVar4 || uVar13 == 0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar4) {
              uVar13 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar13,~uVar2) && !CARRY8(uVar13 + ~uVar2,(ulong)bVar4) ||
                uVar13 == uVar2 + !bVar4) {
              FUN_ffffff800826fd00(param_2 + 0x10,puVar9 + 1,4);
            }
          }
          FUN_ffffff8008683ea0(0xffffff8008adca88);
          puVar10[1] = puVar9;
          *puVar10 = *(undefined8 *)(lVar15 + 0x68);
          *(undefined8 **)(lVar15 + 0x68) = puVar10;
          FUN_ffffff80086842b0(0xffffff8008adca88);
          return 0;
        }
        if ((*(int *)(puVar9 + 1) != (int)plVar16[1]) || (lVar17 != plVar16[0xc]))
        goto LAB_ffffff80085d6018;
        piVar1 = (int *)((long)plVar16 + 0xc);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        FUN_ffffff80086842b0(0xffffff8008adca78);
        goto LAB_ffffff80085d61e4;
      }
    }
    else {
      iVar14 = 0;
      do {
        plVar11 = (long *)*plVar11;
        iVar14 = iVar14 + 1;
      } while (plVar11 != (long *)0x0);
      FUN_ffffff8008026538(0xffffff80085d5f8c,0x200);
      if (0 < iVar6) {
        if (iVar14 < 0x20) {
          bVar4 = iVar6 < 0x800;
          goto LAB_ffffff80085d5fb4;
        }
LAB_ffffff80085d5fc4:
        cVar5 = FUN_ffffff800802b418(0xc);
        if (cVar5 != '\0') goto LAB_ffffff80085d5fd4;
      }
    }
    local_24 = 0xffffff97;
    goto LAB_ffffff80085d621c;
  }
  lVar12 = sp_el0;
  local_24 = 0xffffffef;
  *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 0x200;
  plVar11 = *(long **)(lVar15 + 0x68);
  if (plVar11 == (long *)0x0) {
LAB_ffffff80085d61c0:
    FUN_ffffff8008026538(0xffffff80085d62e0,0x200);
LAB_ffffff80085d61d0:
    plVar16 = (long *)FUN_ffffff80085d5138(lVar17,local_10);
    if (plVar16 == (long *)0x0) goto LAB_ffffff80085d5f0c;
  }
  else {
    plVar16 = (long *)plVar11[1];
    uVar3 = *(uint *)(plVar16 + 1);
    while (uVar3 != local_10) {
      plVar11 = (long *)*plVar11;
      if (plVar11 == (long *)0x0) goto LAB_ffffff80085d61c0;
      plVar16 = (long *)plVar11[1];
      uVar3 = *(uint *)(plVar16 + 1);
    }
    if ((local_a >> 1 & 1) != 0) {
      FUN_ffffff8008026538(0xffffff80085d6434,0x200);
      goto LAB_ffffff80085d621c;
    }
    piVar1 = (int *)((long)plVar16 + 0xc);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    FUN_ffffff8008026538(0xffffff80085d62e0,0x200);
    if (plVar16 == (long *)0x0) goto LAB_ffffff80085d61d0;
  }
LAB_ffffff80085d61e4:
  local_24 = 0xffffffef;
  if ((local_a >> 1 & 1) == 0) {
    local_24 = 0xffffffff;
    if (((char)plVar16[8] != '\x01') && (cVar5 = *(char *)(puVar9 + 8), cVar5 == (char)plVar16[8]))
    {
      if (cVar5 == '\x02') {
        if (plVar16[9] != puVar9[9]) goto LAB_ffffff80085d6458;
      }
      else if ((cVar5 != '\x03') || ((int)plVar16[9] != *(int *)(puVar9 + 9))) {
LAB_ffffff80085d6458:
        local_24 = 0xfffffff4;
        if (puVar10 != (undefined8 *)0x0) {
          if ((ulong)plVar16[5] < (ulong)puVar9[5]) {
            plVar16[5] = puVar9[5];
          }
          if (0 < puVar9[0xb] - plVar16[0xb]) {
            plVar16[0xb] = puVar9[0xb];
          }
          FUN_ffffff8008683ea0(0xffffff8008adca88);
          puVar10[1] = plVar16;
          *puVar10 = *(undefined8 *)(lVar15 + 0x68);
          *(undefined8 **)(lVar15 + 0x68) = puVar10;
          FUN_ffffff80086842b0(0xffffff8008adca88);
          FUN_ffffff80085d4fa8(puVar9);
          return 0;
        }
      }
    }
  }
  FUN_ffffff80085d4ea8(plVar16);
LAB_ffffff80085d621c:
  FUN_ffffff80085d4fa8(puVar9);
  FUN_ffffff8008151e68(puVar10);
  return local_24;
LAB_ffffff80085d6018:
  plVar16 = (long *)*plVar16;
  goto joined_r0xffffff80085d600c;
}

