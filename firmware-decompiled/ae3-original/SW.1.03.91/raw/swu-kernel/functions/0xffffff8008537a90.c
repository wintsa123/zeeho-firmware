// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008537a90
// address: 0xffffff8008537a90
// body: available
// range: 0xffffff8008537a90-0xffffff8008537c33 inclusive
// range: 0xffffff8008537c38-0xffffff8008537dab inclusive
// range: 0xffffff8008537db0-0xffffff8008537e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008537a90(long param_1,long param_2,int param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint local_14;
  int local_10;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar3 = *(ushort *)(param_2 + 0xe);
  local_8 = 0;
  lVar13 = *(long *)(param_1 + 0x80);
  lVar14 = *(long *)(param_2 + 0x30);
  if (uVar3 == 0) {
    FUN_ffffff8008538778(lVar14,&local_10,&local_c);
    local_c = local_c + 1;
    uVar10 = local_c - local_10;
    uVar1 = uVar10 & 0xfffffffe;
    if (uVar10 < 2) {
      uVar1 = uVar10;
    }
    uVar10 = 0;
    if (uVar1 != 0) {
      uVar10 = (uint)(param_3 + _DAT_ffffff8008ad84a4) / uVar1;
    }
    local_14 = (param_3 + _DAT_ffffff8008ad84a4) - uVar10 * uVar1 & 0xfffffffe;
    do {
      uVar10 = local_10 + local_14;
      if (uVar1 == 0) break;
      uVar11 = 0;
      do {
        uVar2 = uVar10 - uVar1;
        if ((int)uVar10 < local_c) {
          uVar2 = uVar10;
        }
        if (*(long *)(lVar14 + 0x660) == 0) {
LAB_ffffff8008537c38:
          lVar12 = *(long *)(lVar13 + 0x18) +
                   (ulong)(*(int *)(lVar14 + 0xc) + (uVar2 & 0xffff) & *(int *)(lVar13 + 0x20) - 1U)
                   * 0x10;
          FUN_ffffff8008683ea0(lVar12);
          plVar9 = *(long **)(lVar12 + 8);
          uVar4 = (undefined2)uVar2;
          while( true ) {
            if ((plVar9 == (long *)0x0) || (plVar8 = plVar9 + -3, plVar8 == (long *)0x0)) {
              plVar8 = (long *)FUN_ffffff8008537328
                                         (*(undefined8 *)(lVar13 + 0x28),lVar14,lVar12,uVar4);
              if (plVar8 == (long *)0x0) {
                FUN_ffffff80086842b0(lVar12);
                return 0xfffffff4;
              }
              *(undefined1 *)((long)plVar8 + 10) = 0xff;
              *(undefined1 *)((long)plVar8 + 0xb) = 0xff;
              goto LAB_ffffff8008537c98;
            }
            if ((lVar14 == *plVar8) && (uVar2 == *(ushort *)(plVar9 + -2))) break;
            plVar9 = (long *)*plVar9;
          }
          if ((*(char *)((long)plVar9 + -0xe) < '\0') && (*(char *)((long)plVar9 + -0xd) < '\0')) {
            if (plVar9[2] == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008537e1c);
              (*pcVar5)();
            }
            iVar7 = (*param_4)(param_1,param_2,uVar4,&local_8);
            if (iVar7 == 0) {
LAB_ffffff8008537c98:
              *(undefined2 *)(param_2 + 0xe) = uVar4;
              lVar14 = plVar8[5];
              *(long *)(param_2 + 0x18) = lVar14;
              _DAT_ffffff8008ad84a4 = _DAT_ffffff8008ad84a4 + 2 + uVar11;
              if (lVar14 != 0) {
                *(long *)(lVar14 + 8) = param_2 + 0x18;
              }
              plVar8[5] = param_2 + 0x18;
              *(long **)(param_2 + 0x20) = plVar8 + 5;
              *(int *)(plVar8 + 2) = (int)plVar8[2] + 1;
              *(long **)(param_2 + 0x3a8) = plVar8;
              if (*(long *)(param_2 + 0x70) == 0) {
                *(ushort *)(param_2 + 0x2b8) =
                     (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff) << 8);
                FUN_ffffff8008537720(param_2,local_8);
              }
              if (local_8 != 0) {
                FUN_ffffff8008538198(local_8,lVar13);
              }
              FUN_ffffff8008683fb8(lVar12);
              if (local_8 != 0) {
                FUN_ffffff8008538438();
              }
              FUN_ffffff8008026538(0xffffff8008537d10,0x200);
              return 0;
            }
          }
          FUN_ffffff80086842b0(lVar12);
        }
        else {
          uVar10 = uVar2 + 0x3f;
          if (-1 < (int)uVar2) {
            uVar10 = uVar2;
          }
          if ((*(ulong *)(*(long *)(lVar14 + 0x660) + (long)((int)uVar10 >> 6) * 8) >>
               ((ulong)uVar2 & 0x3f) & 1) == 0) goto LAB_ffffff8008537c38;
        }
        uVar11 = uVar11 + 2;
        uVar10 = uVar2 + 2;
      } while (uVar11 < uVar1);
      local_14 = local_14 + 1;
    } while ((local_14 & 1 < uVar1) != 0);
    uVar6 = 0xffffff9d;
  }
  else {
    lVar12 = *(long *)(param_2 + 0x3a8);
    lVar13 = *(long *)(lVar13 + 0x18) +
             (ulong)(*(int *)(lVar13 + 0x20) - 1U & (uint)uVar3 + *(int *)(lVar14 + 0xc)) * 0x10;
    FUN_ffffff8008683ea0(lVar13);
    if (*(long *)(lVar12 + 0x28) == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(lVar12 + 0x28) + -0x68;
    }
    if ((param_2 == lVar14) && (*(long *)(param_2 + 0x18) == 0)) {
      FUN_ffffff8008537720(param_2,0);
      FUN_ffffff80086842b0(lVar13);
      uVar6 = 0;
    }
    else {
      FUN_ffffff8008683fb8(lVar13);
      uVar6 = (*param_4)(param_1,param_2,uVar3,0);
      FUN_ffffff8008026538(0xffffff8008537b18,0x200);
    }
  }
  return uVar6;
}

