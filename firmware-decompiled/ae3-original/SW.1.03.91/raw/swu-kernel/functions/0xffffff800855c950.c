// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800855c950
// address: 0xffffff800855c950
// body: available
// range: 0xffffff800855c950-0xffffff800855cabb inclusive
// range: 0xffffff800855cac0-0xffffff800855cad3 inclusive
// range: 0xffffff800855cad8-0xffffff800855cb2b inclusive
// range: 0xffffff800855cb30-0xffffff800855cb53 inclusive
// range: 0xffffff800855cb58-0xffffff800855cb93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800855c950(long param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008ad8840);
  lVar7 = (long)(int)(param_2 & 0xff) * 8;
  if ((*(long *)(lVar7 + -0x7ff75277b8) != 0) &&
     (lVar7 = *(long *)(lVar7 + -0x7ff75277b8) + -0x68, lVar7 != 0)) {
    lVar8 = *(long *)(param_1 + 0x20);
    lVar6 = *(long *)(param_1 + 200);
    uVar11 = *(undefined8 *)(lVar8 + 0x498);
    while (lVar7 = FUN_ffffff800855afc8
                             (uVar11,lVar7,(short)param_2,*(undefined4 *)(lVar6 + 0x10),
                              *(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar8 + 0x128)),
          lVar7 != 0) {
      cVar3 = *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
      bVar1 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 1);
      if (cVar3 == '\x03' && bVar1 == 4) {
        FUN_ffffff800852ab98(param_1,lVar7,param_3);
LAB_ffffff800855ca30:
        bVar2 = *(byte *)(lVar7 + 0x2d0);
        bVar9 = bVar2 & 1;
        if ((bVar2 & 1) == 0) {
          if ((*(char *)(lVar7 + 0x12) == '\x01') && (cVar3 != '\x04')) {
            if (cVar3 == '\f') {
              uVar12 = 0x47;
              bVar5 = true;
              goto LAB_ffffff800855ca94;
            }
            if (cVar3 == '\x03') goto LAB_ffffff800855caf0;
          }
          goto LAB_ffffff800855c9d8;
        }
        if (cVar3 == '\x04') goto LAB_ffffff800855c9d8;
        if (cVar3 == '\f') {
          bVar5 = true;
          uVar4 = 0x47;
          goto LAB_ffffff800855ca5c;
        }
        if (cVar3 == '\x03') {
LAB_ffffff800855caf0:
          if (0xf < bVar1) {
            if ((bVar2 & 1) == 0) goto LAB_ffffff800855c9d8;
            goto LAB_ffffff800855ca54;
          }
          uVar12 = *(undefined4 *)(&DAT_ffffff80087061c0 + (ulong)bVar1 * 8);
          bVar5 = (bool)((&DAT_ffffff80087061c4)[(ulong)bVar1 * 8] & 1);
          if (bVar1 != 4) {
            uVar4 = uVar12;
            if ((bVar2 & 1) == 0) goto LAB_ffffff800855ca94;
            goto LAB_ffffff800855ca5c;
          }
          uVar12 = 0x5a;
          bVar5 = *(char *)(lVar7 + 0x2cf) != '\0';
          uVar4 = 0x5a;
          if ((bVar2 & 1) != 0) goto LAB_ffffff800855ca5c;
        }
        else {
LAB_ffffff800855ca54:
          bVar5 = false;
          uVar4 = 0x71;
LAB_ffffff800855ca5c:
          uVar12 = uVar4;
          pbVar10 = *(byte **)(param_1 + 200);
          if ((bVar2 >> 3 & 1) == 0) {
            pbVar10 = pbVar10 + (ulong)(*pbVar10 & 0xf) * 4;
          }
          FUN_ffffff8008536188(lVar7,param_1,uVar12,0,param_3,pbVar10);
          bVar9 = *(byte *)(lVar7 + 0x2d0) & 1;
        }
LAB_ffffff800855ca94:
        if (bVar5 == false && bVar9 == 0) goto LAB_ffffff800855c9d8;
        *(undefined4 *)(lVar7 + 0x1ac) = uVar12;
        (**(code **)(lVar7 + 0x278))(lVar7);
        lVar7 = *(long *)(lVar7 + 0x68);
        if (lVar7 != 0) goto LAB_ffffff800855c9e0;
LAB_ffffff800855cab4:
        lVar7 = 0;
      }
      else {
        if (cVar3 != '\x05') goto LAB_ffffff800855ca30;
        FUN_ffffff800852b308(param_1,lVar7);
LAB_ffffff800855c9d8:
        lVar7 = *(long *)(lVar7 + 0x68);
        if (lVar7 == 0) goto LAB_ffffff800855cab4;
LAB_ffffff800855c9e0:
        lVar7 = lVar7 + -0x68;
      }
      lVar8 = *(long *)(param_1 + 0x20);
      lVar6 = *(long *)(param_1 + 200);
    }
  }
  FUN_ffffff8008684100(0xffffff8008ad8840);
  return;
}

