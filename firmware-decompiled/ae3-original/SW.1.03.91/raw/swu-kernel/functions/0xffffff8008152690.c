// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff800814e650。
// rea decompile_all
// name: FUN_ffffff8008152690
// address: 0xffffff8008152690
// body: available
// range: 0xffffff8008152690-0xffffff8008152743 inclusive
// range: 0xffffff8008152748-0xffffff80081528eb inclusive
// range: 0xffffff80081528f0-0xffffff80081529f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008152690(long param_1,char *param_2,undefined4 param_3)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  uint *puVar14;
  undefined8 local_18;
  ulong local_10;
  uint *local_8;
  
  FUN_ffffff8008014090();
  local_18 = 0;
  local_10 = 0;
  local_8 = (uint *)0x0;
  lVar6 = FUN_ffffff8008150d68(((ulong)*(ushort *)(param_1 + 0x30) + 0x3f >> 6) << 3,0x24000c0);
  if ((lVar6 == 0) || (iVar3 = FUN_ffffff800814e650(&local_18,0x38,0x24000d0), iVar3 == 0)) {
    FUN_ffffff8008151e68(lVar6);
    uVar10 = 0xe;
    uVar8 = CONCAT71(s_Out_of_memory_ffffff8008797280._8_7_,s_Out_of_memory_ffffff8008797280[7]);
    *(ulong *)param_2 =
         CONCAT17(s_Out_of_memory_ffffff8008797280[7],s_Out_of_memory_ffffff8008797280._0_7_);
    *(undefined8 *)(param_2 + 7) = uVar8;
  }
  else {
    FUN_ffffff80080a9e48(FUN_ffffff800814bf60,FUN_ffffff80081500e8,param_1,1,0x2080020);
    lVar13 = *(long *)(param_1 + 0xc0);
    if ((lVar13 != 0) && (*(long *)(lVar13 + 0x20) != 0)) {
      uVar8 = FUN_ffffff8008683c10(lVar13);
      for (plVar12 = *(long **)(lVar13 + 0x10); (long *)(lVar13 + 0x10) != plVar12;
          plVar12 = (long *)*plVar12) {
        FUN_ffffff800814e710(&local_18,param_1,plVar12 + -4,param_3,lVar6);
      }
      for (plVar12 = *(long **)(lVar13 + 0x30); (long *)(lVar13 + 0x30) != plVar12;
          plVar12 = (long *)*plVar12) {
        FUN_ffffff800814e710(&local_18,param_1,plVar12 + -4,param_3,lVar6);
      }
      FUN_ffffff8008684008(lVar13,uVar8);
    }
    uVar10 = 0;
    if (local_10 != 0) {
      lVar13 = 0x48;
      uVar11 = 0;
      uVar10 = 0;
      puVar14 = local_8;
      do {
        iVar3 = FUN_ffffff800827cc18
                          (param_2 + (int)uVar10,s__7ld_ffffff8008797290,*(undefined8 *)puVar14);
        uVar8 = s_<not_available>_ffffff80087972a0._8_8_;
        iVar3 = iVar3 + uVar10;
        if (*(long *)(puVar14 + 2) == 0) {
          iVar4 = iVar3 + 0xf;
          *(undefined8 *)(param_2 + iVar3) = s_<not_available>_ffffff80087972a0._0_8_;
          *(undefined8 *)(param_2 + iVar3 + 8) = uVar8;
          uVar7 = *(ulong *)(puVar14 + 4);
          uVar9 = *(ulong *)(puVar14 + 6);
          if (uVar7 != uVar9) goto LAB_ffffff80081527dc;
LAB_ffffff80081528b0:
          iVar3 = FUN_ffffff800827cc18(param_2 + iVar4,s_age__ld_ffffff80087972c8,uVar7);
          iVar4 = iVar4 + iVar3;
          if (*(long *)(puVar14 + 10) != *(long *)(puVar14 + 0xc)) goto LAB_ffffff8008152808;
LAB_ffffff80081528d4:
          iVar3 = FUN_ffffff800827cc18(param_2 + iVar4,s_pid__ld_ffffff80087972e8);
          uVar10 = iVar4 + iVar3;
        }
        else {
          iVar4 = FUN_ffffff800827cc18(param_2 + iVar3,&DAT_ffffff8008797298);
          iVar4 = iVar3 + iVar4;
          uVar7 = *(ulong *)(puVar14 + 4);
          uVar9 = *(ulong *)(puVar14 + 6);
          if (uVar7 == uVar9) goto LAB_ffffff80081528b0;
LAB_ffffff80081527dc:
          uVar1 = 0;
          if ((ulong)*puVar14 != 0) {
            uVar1 = uVar7 / *puVar14;
          }
          iVar3 = FUN_ffffff800827cc18
                            (param_2 + iVar4,s_age__ld__ld__ld_ffffff80087972b0,uVar9,uVar1,
                             *(undefined8 *)(puVar14 + 8));
          iVar4 = iVar4 + iVar3;
          if (*(long *)(puVar14 + 10) == *(long *)(puVar14 + 0xc)) goto LAB_ffffff80081528d4;
LAB_ffffff8008152808:
          iVar3 = FUN_ffffff800827cc18(param_2 + iVar4,s_pid__ld__ld_ffffff80087972d8);
          uVar10 = iVar4 + iVar3;
        }
        uVar5 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
        if (((1 < uVar5) && ((*(ulong *)(puVar14 + 0xe) & 0xf) != 0)) && (uVar10 < 0xfc4)) {
          iVar3 = FUN_ffffff800827cb98
                            (param_2 + (int)uVar10,0xfce - (long)(int)uVar10,
                             s_cpus___pbl_ffffff80087972f8,DAT_ffffff80089bda00,puVar14 + 0xe);
          uVar10 = uVar10 + iVar3;
        }
        uVar11 = uVar11 + 1;
        *(undefined2 *)(param_2 + (int)uVar10) =
             s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
        uVar10 = uVar10 + 1;
        if (local_10 <= uVar11) break;
        puVar14 = (uint *)((long)local_8 + lVar13);
        lVar13 = lVar13 + 0x48;
      } while (uVar10 < 0xeae);
    }
    FUN_ffffff800814e5e8(local_18,&local_8);
    FUN_ffffff8008151e68(lVar6);
    cVar2 = s_No_data_ffffff8008797308[8];
    if (local_10 == 0) {
      uVar10 = uVar10 + 8;
      *(undefined8 *)param_2 = s_No_data_ffffff8008797308._0_8_;
      param_2[8] = cVar2;
    }
  }
  return uVar10;
}

