// 功能：功能未能确认；检查 uVar13 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080bd1e8
// address: 0xffffff80080bd1e8
// body: available
// range: 0xffffff80080bd1e8-0xffffff80080bd343 inclusive
// range: 0xffffff80080bd348-0xffffff80080bd363 inclusive
// range: 0xffffff80080bd368-0xffffff80080bd41b inclusive
// range: 0xffffff80080bd420-0xffffff80080bd473 inclusive
// range: 0xffffff80080bd478-0xffffff80080bd5c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80080bd1e8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ushort uVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  FUN_ffffff8008014090();
  uVar11 = 0;
  uVar13 = 0;
  local_18[0] = FUN_ffffff8008278ea8(local_18[0]);
LAB_ffffff80080bd248:
  do {
    uVar10 = (ushort)uVar11;
    uVar12 = (ushort)uVar13;
    do {
      pcVar4 = (char *)FUN_ffffff8008278768(local_18,&DAT_ffffff80087bfeb8);
      if (pcVar4 == (char *)0x0) {
        plVar5 = (long *)FUN_ffffff80080bbe58(*param_1,1);
        if (plVar5 == (long *)0x0) {
          return -0x13;
        }
        if ((uVar13 & 1) == 0) {
          if ((uVar11 & 1) == 0) goto LAB_ffffff80080bd460;
          if ((*(ushort *)(plVar5 + 0x1d) & 1) != 0) {
            plVar7 = (long *)plVar5[0xc];
            goto joined_r0xffffff80080bd43c;
          }
          uVar11 = uVar11 & 0xfffe;
          goto LAB_ffffff80080bd460;
        }
        if ((*(ushort *)(plVar5 + 0x1d) & 1) != 0) {
          uVar13 = uVar13 & 0xfffe;
          goto LAB_ffffff80080bd460;
        }
        lVar6 = plVar5[9];
        if (lVar6 == 0) {
          uVar1 = *(ushort *)((undefined1 *)plVar5[0x1f] + 8);
          uVar2 = (uint)uVar1;
          if ((undefined1 *)plVar5[0x1f] == &DAT_ffffff8008aacc90) {
            uVar2 = (uint)uVar1 &
                    (((uint)_DAT_ffffff8008aadee8 | (uint)_DAT_ffffff8008aadef0) ^ 0xffffffff);
          }
        }
        else {
          uVar2 = (uint)*(ushort *)(lVar6 + 0xe8);
        }
        if ((uVar2 & 1) == 0) {
          lVar6 = -2;
          goto LAB_ffffff80080bd3f0;
        }
        if (uVar11 == 0 && uVar13 == 0) goto LAB_ffffff80080bd4fc;
        goto LAB_ffffff80080bd3a4;
      }
    } while (*pcVar4 == '\0');
    local_8 = (long)(int)~(uint)_DAT_ffffff8008aadef0;
    uVar2 = FUN_ffffff80082858d0(&local_8,1,0);
    if ((int)uVar2 < 1) {
      do {
        iVar3 = FUN_ffffff80080fba08(&DAT_ffffff80089d7cf0);
        if ((0 < iVar3) &&
           (iVar3 = FUN_ffffff8008270830(pcVar4 + 1,DAT_ffffff80089d0170), iVar3 == 0)) {
          if (*pcVar4 == '+') {
            uVar2 = 1 << (ulong)(uVar2 & 0x1f);
            uVar11 = uVar11 & ((int)(short)uVar2 ^ 0xffffffffU);
            uVar13 = uVar2 & 0xffff | uVar13;
          }
          else {
            if (*pcVar4 != '-') {
              return -0x16;
            }
            uVar2 = 1 << (ulong)(uVar2 & 0x1f);
            uVar13 = uVar13 & ((int)(short)uVar2 ^ 0xffffffffU);
            uVar11 = uVar2 & 0xffff | uVar11;
          }
          goto LAB_ffffff80080bd248;
        }
        uVar2 = FUN_ffffff80082858d0(&local_8,1,(long)(int)(uVar2 + 1));
      } while ((int)uVar2 < 1);
    }
    if (uVar2 == 1) {
      return -0x16;
    }
  } while( true );
joined_r0xffffff80080bd43c:
  if (plVar5 + 0xc == plVar7) goto LAB_ffffff80080bd460;
  if (((*(uint *)((long)plVar7 + 0x24) >> 1 & 1) != 0) && ((*(ushort *)(plVar7 + 0x13) & 1) != 0)) {
    lVar6 = -0x10;
    goto LAB_ffffff80080bd3f0;
  }
  plVar7 = (long *)*plVar7;
  goto joined_r0xffffff80080bd43c;
LAB_ffffff80080bd460:
  uVar10 = (ushort)uVar11;
  uVar12 = (ushort)uVar13;
  if (uVar13 != 0 || uVar11 != 0) {
    if (uVar13 != 0) {
      lVar6 = plVar5[9];
LAB_ffffff80080bd3a4:
      if (lVar6 != 0) {
        FUN_ffffff8008683ba8(0xffffff8008aadeb8);
        for (plVar7 = (long *)plVar5[0x20]; plVar5 + 0x20 != plVar7; plVar7 = (long *)*plVar7) {
          plVar8 = (long *)(plVar7[-1] + 0x18);
          if ((plVar8 != (long *)*plVar8) ||
             (plVar8 = (long *)(plVar7[-1] + 0x28), plVar8 != (long *)*plVar8)) {
            lVar6 = -0x10;
            FUN_ffffff8008684060(0xffffff8008aadeb8);
            goto LAB_ffffff80080bd3f0;
          }
        }
        FUN_ffffff8008684060(0xffffff8008aadeb8);
      }
    }
    plVar7 = plVar5;
    do {
      lVar6 = *plVar7;
      if ((*(uint *)(lVar6 + 0x74) >> 1 & 1) != 0) {
        *(undefined2 *)(lVar6 + 0xec) = *(undefined2 *)(lVar6 + 0xe8);
        *(undefined2 *)(lVar6 + 0xee) = *(undefined2 *)(lVar6 + 0xea);
      }
      plVar7 = (long *)FUN_ffffff80080bb310(plVar7,plVar5);
    } while (plVar7 != (long *)0x0);
    *(ushort *)(plVar5 + 0x1d) = (uVar12 | *(ushort *)(plVar5 + 0x1d)) & (uVar10 ^ 0xffff);
    iVar3 = FUN_ffffff80080bcfc0(plVar5);
    lVar6 = (long)iVar3;
    if (iVar3 != 0) {
      for (plVar7 = (long *)FUN_ffffff80080bacc8(plVar5); plVar7 != (long *)0x0;
          plVar7 = (long *)FUN_ffffff80080bbb50(plVar7,plVar5)) {
        lVar9 = *plVar7;
        if ((*(uint *)(lVar9 + 0x74) >> 1 & 1) != 0) {
          *(undefined2 *)(lVar9 + 0xe8) = *(undefined2 *)(lVar9 + 0xec);
          *(undefined2 *)(lVar9 + 0xea) = *(undefined2 *)(lVar9 + 0xee);
        }
      }
      FUN_ffffff80080bb6e8(plVar5);
      FUN_ffffff80080bc0b8(plVar5);
LAB_ffffff80080bd3f0:
      FUN_ffffff80080b8f48(*param_1);
      return lVar6;
    }
    FUN_ffffff80080bc0b8();
    FUN_ffffff80081d74e0(plVar5[0x1a]);
  }
LAB_ffffff80080bd4fc:
  FUN_ffffff80080b8f48(*param_1);
  return param_3;
}

