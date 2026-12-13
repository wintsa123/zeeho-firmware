// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008573e60
// address: 0xffffff8008573e60
// body: available
// range: 0xffffff8008573e60-0xffffff8008573f93 inclusive
// range: 0xffffff8008573f98-0xffffff800857404b inclusive
// range: 0xffffff8008574050-0xffffff80085741a3 inclusive
// range: 0xffffff80085741a8-0xffffff80085741f3 inclusive
// range: 0xffffff80085741f8-0xffffff8008574263 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008573e60(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  
  FUN_ffffff8008014090();
  plVar19 = *(long **)(param_1 + 0x18);
  lVar18 = *plVar19;
  uVar3 = *(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x38) ^ 0xffffffff;
  uVar1 = *(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x38);
  if ((*(uint *)(param_1 + 0x44) & 1) == 0) {
    lVar15 = param_1;
    if (((uVar1 & 0xff) == 0) ||
       ((uVar1 == *(uint *)(param_1 + 0x30) && (0x1f < *(byte *)(param_1 + 0x41))))) {
      bVar11 = false;
      goto LAB_ffffff8008573eb8;
    }
    if ((*(uint *)(param_1 + 0x44) >> 9 & 1) != 0) {
      bVar11 = true;
      goto LAB_ffffff8008573eb8;
    }
    FUN_ffffff8008572a40
              (0x19,(*(uint *)(lVar18 + 0x230) >> 3 & 1) + 1,uVar1,*(undefined1 *)(param_1 + 0x41),
               plVar19);
    bVar11 = true;
    if (*(int *)((long)plVar19 + 0xc) == 0) goto LAB_ffffff8008573ec0;
LAB_ffffff8008574094:
    bVar7 = false;
    bVar8 = 1;
    bVar9 = false;
    bVar6 = false;
  }
  else {
    lVar15 = FUN_ffffff8008568d90(plVar19,uVar1);
    if (lVar15 == 0) {
      if (*(int *)((long)plVar19 + 0xc) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e8090,s_fib_del_ifaddr_ffffff8008706960);
        return;
      }
      return;
    }
    bVar11 = false;
    if (param_2 != 0 && lVar15 != param_2) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e80b0,s_fib_del_ifaddr_ffffff8008706960);
      return;
    }
LAB_ffffff8008573eb8:
    if (*(int *)((long)plVar19 + 0xc) != 0) goto LAB_ffffff8008574094;
LAB_ffffff8008573ec0:
    lVar17 = plVar19[2];
    if (lVar17 == 0) goto LAB_ffffff8008574094;
    bVar10 = false;
    bVar8 = 1;
    bVar7 = false;
    bVar9 = false;
    bVar6 = false;
    bVar5 = false;
    lVar14 = 0;
    do {
      if (lVar17 == param_1) {
        bVar8 = 0;
      }
      else if (((param_2 == 0) || (*(uint *)(lVar17 + 0x38) != *(uint *)(param_2 + 0x38))) ||
              (((*(uint *)(lVar17 + 0x34) ^ *(uint *)(param_2 + 0x34)) & *(uint *)(lVar17 + 0x38))
               != 0)) {
        if ((*(uint *)(lVar17 + 0x44) & 1) == 0) {
          iVar13 = *(int *)(lVar15 + 0x30);
          if (iVar13 == *(int *)(lVar17 + 0x30)) {
            lVar14 = lVar15;
            if (lVar15 != lVar17) {
              bVar10 = true;
              lVar14 = lVar17;
            }
            goto LAB_ffffff8008573fb4;
          }
        }
        else {
          uVar2 = *(uint *)(lVar17 + 0x38);
          if ((uVar2 == *(uint *)(lVar15 + 0x38)) &&
             (((*(uint *)(lVar17 + 0x34) ^ *(uint *)(lVar15 + 0x34)) & uVar2) == 0)) {
            iVar13 = *(int *)(lVar17 + 0x30);
            lVar14 = lVar15;
          }
          else {
            if (!bVar10) goto LAB_ffffff8008573f48;
            if (lVar14 == 0) {
              uVar16 = *(uint *)(lVar17 + 0x34);
LAB_ffffff8008573f24:
              lVar14 = FUN_ffffff8008568d90(plVar19,uVar16);
              if ((lVar14 == 0) || (*(int *)(lVar14 + 0x30) != *(int *)(lVar15 + 0x30)))
              goto LAB_ffffff8008573f48;
            }
            else {
              uVar16 = *(uint *)(lVar17 + 0x34);
              if ((uVar2 != *(uint *)(lVar14 + 0x38)) ||
                 (((uVar16 ^ *(uint *)(lVar14 + 0x34)) & uVar2) != 0)) goto LAB_ffffff8008573f24;
              if (*(int *)(lVar14 + 0x30) != *(int *)(lVar15 + 0x30)) goto LAB_ffffff8008573f48;
            }
            iVar13 = *(int *)(lVar17 + 0x30);
          }
LAB_ffffff8008573fb4:
          bVar12 = true;
          if (iVar13 != *(int *)(param_1 + 0x30)) {
            bVar12 = bVar7;
          }
          bVar7 = bVar12;
          uVar2 = *(uint *)(lVar17 + 0x3c);
          uVar16 = *(uint *)(param_1 + 0x3c);
          bVar12 = true;
          if (uVar16 != uVar2) {
            bVar12 = bVar5;
          }
          bVar5 = bVar12;
          bVar12 = true;
          if (uVar3 != uVar2) {
            bVar12 = bVar6;
          }
          bVar6 = bVar12;
          bVar12 = true;
          if (uVar1 != uVar2) {
            bVar12 = bVar9;
          }
          bVar9 = bVar12;
          if ((lVar14 == lVar17) && (*(byte *)(lVar14 + 0x41) < 0x1f)) {
            uVar2 = *(uint *)(lVar14 + 0x34) & *(uint *)(lVar14 + 0x38);
            if ((uVar2 & 0xff) != 0) {
              uVar4 = *(uint *)(lVar14 + 0x34) | *(uint *)(lVar14 + 0x38) ^ 0xffffffff;
              bVar5 = (bool)(bVar5 | (uVar16 == uVar4 || uVar16 == uVar2));
              bVar6 = (bool)(bVar6 | (uVar3 == uVar4 || uVar3 == uVar2));
              bVar9 = (bool)(bVar9 | (uVar1 == uVar4 || uVar1 == uVar2));
            }
          }
        }
      }
LAB_ffffff8008573f48:
      lVar17 = *(long *)(lVar17 + 0x10);
    } while (lVar17 != 0);
    if (bVar5) goto LAB_ffffff8008573f58;
  }
  FUN_ffffff8008572a40
            (0x19,3,*(undefined4 *)(param_1 + 0x3c),0x20,*(undefined8 *)(lVar15 + 0x18),
             *(undefined4 *)(lVar15 + 0x30));
LAB_ffffff8008573f58:
  if ((bVar11) && (*(byte *)(param_1 + 0x41) < 0x1f)) {
    if (!bVar6) {
      FUN_ffffff8008572a40
                (0x19,3,uVar3,0x20,*(undefined8 *)(lVar15 + 0x18),*(undefined4 *)(lVar15 + 0x30));
    }
    if (!bVar9) {
      FUN_ffffff8008572a40
                (0x19,3,uVar1,0x20,*(undefined8 *)(lVar15 + 0x18),*(undefined4 *)(lVar15 + 0x30));
    }
  }
  if (!bVar7) {
    FUN_ffffff8008572a40
              (0x19,2,*(undefined4 *)(param_1 + 0x30),0x20,*(undefined8 *)(lVar15 + 0x18),
               *(undefined4 *)(lVar15 + 0x30));
    iVar13 = FUN_ffffff8008572e38
                       (*(undefined8 *)(lVar18 + 0x498),lVar18,*(undefined4 *)(param_1 + 0x30));
    if (((bool)(iVar13 != 2 & bVar8)) &&
       (iVar13 = FUN_ffffff8008575a60(lVar18,*(undefined4 *)(param_1 + 0x30)), iVar13 != 0)) {
      FUN_ffffff8008572100(*(undefined8 *)(lVar18 + 0x498));
    }
  }
  return;
}

