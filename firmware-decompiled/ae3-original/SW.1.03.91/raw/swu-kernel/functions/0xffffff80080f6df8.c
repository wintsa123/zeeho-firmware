// 功能：功能未能确认；检查 uVar6 与掩码 0x800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080f6df8
// address: 0xffffff80080f6df8
// body: available
// range: 0xffffff80080f6df8-0xffffff80080f6e43 inclusive
// range: 0xffffff80080f6e48-0xffffff80080f6fcb inclusive
// range: 0xffffff80080f6fd0-0xffffff80080f7053 inclusive
// range: 0xffffff80080f7058-0xffffff80080f712b inclusive
// range: 0xffffff80080f7130-0xffffff80080f722f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080f6df8(ulong *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  char *pcVar12;
  long *plVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined1 auStack_70 [16];
  ulong *local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulong uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  long lStack_10;
  long local_8;
  
  if (DAT_ffffff80089be7b0 == 0) {
    return;
  }
  local_18 = *param_1;
  uVar6 = param_1[10];
  local_8 = param_1[0x13] << 0xc;
  local_30 = 0;
  local_58 = (undefined1 *)0x0;
  lStack_10 = param_1[1] - local_18;
  local_20 = 0;
  uVar10 = uVar6 & 4;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_28 = 0x200000001;
  uVar4 = (uint)uVar6;
  local_60 = param_1;
  if ((uVar4 >> 2 & 1) == 0) {
    uVar16 = uVar4 & 1;
    uVar19 = param_1[0x14];
    if ((uVar4 >> 1 & 1) != 0) goto LAB_ffffff80080f7118;
  }
  else {
    iVar5 = 0;
    FUN_ffffff8008086b80();
    lVar7 = sp_el0;
    do {
      lVar9 = *(long *)(lVar7 + ((long)iVar5 + 0xe4) * 8 + 8);
      if (lVar9 != 0) {
        plVar17 = (long *)(lVar9 + 0x68);
        plVar20 = (long *)*plVar17;
joined_r0xffffff80080f6ff8:
        if (plVar20 != plVar17) {
          do {
            uVar6 = param_1[0x14];
            plVar2 = (long *)plVar20[0x4c];
            if ((long *)plVar20[0x4c] == (long *)0x0) {
              plVar2 = plVar20;
            }
            plVar1 = plVar2 + 0x66;
            if (*(int *)(plVar20[0xf] + 0x54) != 0 && uVar6 != 0) {
              plVar2 = plVar2 + 0x68;
              uVar10 = param_1[0x13];
              uVar21 = FUN_ffffff8008683c10(plVar2);
              plVar13 = (long *)*plVar1;
              if (plVar1 == plVar13) goto LAB_ffffff80080f7130;
              iVar15 = 0;
              uVar19 = 0;
              do {
                while (plVar13[2] != *(long *)(uVar6 + 0x20)) {
LAB_ffffff80080f7058:
                  plVar13 = (long *)*plVar13;
                  uVar19 = (ulong)((int)uVar19 + 1);
                  if (plVar1 == plVar13) goto LAB_ffffff80080f70bc;
                }
                if (((uVar10 * 0x1000 - *param_1) + param_1[1] < (ulong)plVar13[3]) ||
                   ((ulong)(plVar13[3] + plVar13[4]) < uVar10 * 0x1000)) goto LAB_ffffff80080f7058;
                iVar15 = iVar15 + 1;
                *(ulong *)(plVar20[0x69] + uVar19 * 8) = *param_1;
                uVar19 = (ulong)((int)uVar19 + 1);
                plVar13 = (long *)*plVar13;
              } while (plVar1 != plVar13);
LAB_ffffff80080f70bc:
              if (iVar15 == 0) goto LAB_ffffff80080f7130;
              plVar20[0x6a] = plVar20[0x6a] + 1;
              FUN_ffffff8008684008(plVar2,uVar21);
              FUN_ffffff80080ec840(plVar20,1);
            }
            plVar20 = (long *)*plVar20;
            if (plVar20 == plVar17) break;
          } while( true );
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 2);
    FUN_ffffff8008086d88();
    uVar6 = local_60[10];
    uVar19 = local_60[0x14];
    uVar16 = (uint)uVar6 & 1;
    uVar10 = uVar6 & 4;
    uVar4 = uVar16;
    if (((uint)uVar6 >> 1 & 1) != 0) {
LAB_ffffff80080f7118:
      uVar4 = uVar16 | 2;
    }
    uVar16 = uVar4 | 4;
    if (uVar10 == 0) {
      uVar16 = uVar4;
    }
  }
  puVar3 = local_60;
  uVar4 = ((uVar6 & 0x80) == 0) + 1;
  uVar18 = uVar4 | 0x800;
  if ((uVar6 & 0x800) == 0) {
    uVar18 = uVar4;
  }
  uVar4 = uVar18 | 0x1000;
  if ((uVar6 & 0x40) == 0) {
    uVar4 = uVar18;
  }
  uVar22 = uVar4 | 0x2000;
  uVar18 = uVar22;
  if ((uVar6 & 0x2000) == 0) {
    uVar18 = uVar4;
  }
  uVar4 = uVar18 | 0x40000;
  if ((uVar6 & 0x400000) == 0) {
    uVar4 = uVar18;
  }
  if (uVar19 == 0) {
    if (local_60[0x12] != 0) {
      pcVar11 = *(code **)(local_60[0x12] + 0x50);
      uVar22 = 0;
      if (pcVar11 != (code *)0x0) {
        lVar7 = 0;
        pcVar12 = (char *)(*pcVar11)(local_60);
        uVar22 = 0;
        if (pcVar12 != (char *)0x0) goto LAB_ffffff80080f7170;
      }
    }
    lVar7 = 0;
    pcVar12 = (char *)FUN_ffffff8008034610(puVar3,uVar22);
    if (pcVar12 == (char *)0x0) {
      uVar6 = puVar3[8];
      if ((*(ulong *)(uVar6 + 0x108) < *puVar3) || (puVar3[1] < *(ulong *)(uVar6 + 0x110))) {
        if ((*(ulong *)(uVar6 + 0x118) < *puVar3) || (puVar3[1] < *(ulong *)(uVar6 + 0x118))) {
          lVar7 = 0;
          pcVar12 = s___anon_ffffff8008791f20;
        }
        else {
          lVar7 = 0;
          pcVar12 = s__stack__ffffff8008791f18;
        }
      }
      else {
        pcVar12 = s__heap__ffffff8008791f10;
      }
    }
  }
  else {
    lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
    if (lVar7 == 0) {
      pcVar12 = s___enomem_ffffff8008791ef0;
    }
    else {
      puVar8 = (undefined1 *)FUN_ffffff8008157b28(uVar19,lVar7,0xff8);
      if (puVar8 < (undefined1 *)0xfffffffffffff001) {
        lVar9 = *(long *)(puVar3[0x14] + 0x20);
        uVar21 = *(undefined8 *)(lVar9 + 0x38);
        uVar6 = (ulong)*(uint *)(lVar9 + 0x210);
        uVar18 = *(uint *)(*(long *)(lVar9 + 0x28) + 0x10);
        uVar22 = uVar18 >> 0x14;
        uVar18 = uVar18 & 0xfffff;
        goto LAB_ffffff80080f6f3c;
      }
      pcVar12 = s___toolong_ffffff8008791f00;
    }
  }
LAB_ffffff80080f7170:
  puVar8 = auStack_70;
  uVar6 = 0;
  uVar21 = 0;
  uVar18 = 0;
  FUN_ffffff8008278a58(puVar8,pcVar12,0x10);
  uVar22 = 0;
LAB_ffffff80080f6f3c:
  iVar5 = FUN_ffffff8008270990(puVar8);
  uVar14 = iVar5 + 1;
  if ((uVar14 & 7) != 0) {
    do {
      uVar10 = (ulong)uVar14;
      uVar14 = uVar14 + 1;
      puVar8[uVar10] = 0;
    } while ((uVar14 & 7) != 0);
  }
  local_50 = CONCAT44(uVar22,uVar14);
  local_48 = CONCAT44(local_48._4_4_,uVar18);
  local_30 = CONCAT44(uVar4,uVar16);
  if (((uint)puVar3[10] >> 2 & 1) == 0) {
    local_28._0_6_ = (uint6)local_28 | 0x200000000000;
    local_28 = (ulong)(uint6)local_28;
  }
  local_28 = CONCAT26((short)uVar14 + 0x28,(uint6)local_28);
  local_58 = puVar8;
  local_40 = uVar21;
  uStack_38 = uVar6;
  FUN_ffffff80080f1298(FUN_ffffff80080edb00,&local_60,0);
  FUN_ffffff8008151e68(lVar7);
  return;
LAB_ffffff80080f7130:
  FUN_ffffff8008684008(plVar2,uVar21);
  plVar20 = (long *)*plVar20;
  goto joined_r0xffffff80080f6ff8;
}

