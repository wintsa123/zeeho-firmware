// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008677fc8
// address: 0xffffff8008677fc8
// body: available
// range: 0xffffff8008677fc8-0xffffff800867830f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008677fc8
              (long param_1,undefined1 *param_2,int param_3,undefined2 *param_4,ushort *param_5)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  ushort uVar6;
  ulong *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  ulong unaff_x23;
  ulong unaff_x24;
  char local_10;
  byte bStack_f;
  undefined2 uStack_d;
  undefined2 uStack_b;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_8 = 0;
  local_10 = '\0';
  bStack_f = 0;
  uStack_d = 0;
  uStack_b = 0;
  uStack_9 = 0;
  puVar8 = param_4 + 2;
  while (1 < param_3) {
    bVar2 = param_2[1];
    iVar4 = bVar2 + 2;
    if (bVar2 == 2) {
      puVar7 = (ulong *)(ulong)*(ushort *)(param_2 + 2);
    }
    else if (bVar2 == 4) {
      puVar7 = (ulong *)(ulong)*(uint *)(param_2 + 2);
    }
    else {
      puVar7 = (ulong *)(param_2 + 2);
      if (bVar2 == 1) {
        puVar7 = (ulong *)(ulong)(byte)param_2[2];
      }
    }
    param_3 = param_3 - iVar4;
    if (param_3 < 0) break;
    uVar6 = (ushort)puVar7;
    puVar9 = puVar8;
    switch(*param_2) {
    case 1:
      if (bVar2 == 2) {
        if (puVar7 < (ulong *)0x30) {
          *param_5 = 1;
          *(undefined2 *)(param_1 + 0x38) = 0x30;
        }
        else {
          *(ushort *)(param_1 + 0x38) = uVar6;
        }
        if (3 < (ulong)((long)param_4 + (0x40 - (long)puVar8))) {
          puVar9 = puVar8 + 2;
          puVar8[1] = *(undefined2 *)(param_1 + 0x38);
          *(undefined1 *)puVar8 = 1;
          *(undefined1 *)((long)puVar8 + 1) = 2;
        }
      }
      break;
    case 2:
      if ((bVar2 == 2) &&
         (*(ushort *)(param_1 + 0x3c) = uVar6, 3 < (ulong)((long)param_4 + (0x40 - (long)puVar8))))
      {
        puVar8[1] = uVar6;
        *(undefined1 *)puVar8 = 2;
        *(undefined1 *)((long)puVar8 + 1) = 2;
        puVar9 = puVar8 + 2;
      }
      break;
    case 4:
      if (bVar2 == 9) {
        uVar5 = *puVar7;
        local_10 = (char)uVar5;
        bStack_f = (byte)(uVar5 >> 8);
        uStack_d = (undefined2)(uVar5 >> 0x18);
        uStack_b = (undefined2)(uVar5 >> 0x28);
        uStack_9 = (undefined1)(uVar5 >> 0x38);
        uStack_8 = (undefined1)puVar7[1];
        if ((((uint)*(undefined8 *)(param_1 + 0xa0) >> 7 & 1) != 0) &&
           (local_10 != *(char *)(param_1 + 0x3e))) goto LAB_ffffff8008678150;
        *(undefined1 *)(param_1 + 0x86) = 0;
        if (10 < (ulong)((long)param_4 + (0x40 - (long)puVar8))) {
          *(undefined1 *)puVar8 = 4;
          *(undefined1 *)((long)puVar8 + 1) = 9;
          *(ulong *)(puVar8 + 1) = uVar5;
          *(undefined1 *)(puVar8 + 5) = uStack_8;
          puVar9 = (undefined2 *)((long)puVar8 + 0xb);
        }
      }
      break;
    case 5:
      if ((bVar2 == 1) && (*param_5 == 4 && puVar7 == (ulong *)0x0)) {
        FUN_ffffff800826f480(6,param_1 + 0xa0);
      }
      break;
    case 6:
      if (bVar2 == 0x10) {
        unaff_x23 = *puVar7;
        unaff_x24 = puVar7[1];
        if ((*(byte *)(param_1 + 0xef) != 0) &&
           ((unaff_x23 >> 8 & 0xff) != 0 &&
            (uint)*(byte *)(param_1 + 0xef) != ((uint)(unaff_x23 >> 8) & 0xff)))
        goto LAB_ffffff8008678150;
        if (0x11 < (ulong)((long)param_4 + (0x40 - (long)puVar8))) {
          *(ulong *)(puVar8 + 1) = unaff_x23;
          *(ulong *)(puVar8 + 5) = unaff_x24;
          *(undefined1 *)puVar8 = 6;
          *(undefined1 *)((long)puVar8 + 1) = 0x10;
          puVar9 = puVar8 + 9;
        }
      }
      break;
    case 7:
      if (bVar2 == 2) {
        uVar1 = *(ushort *)(param_1 + 0x8c);
        if (((uint)puVar7 & 0xffff) < (uint)*(ushort *)(param_1 + 0x8c)) {
          uVar1 = uVar6;
        }
        *(ushort *)(param_1 + 0x8c) = uVar1;
        if (3 < (ulong)((long)param_4 + (0x40 - (long)puVar8))) {
          uVar3 = *(undefined2 *)(param_1 + 0x88);
          *(undefined1 *)((long)puVar8 + 1) = 2;
          puVar8[1] = uVar3;
          *(undefined1 *)puVar8 = 7;
          puVar9 = puVar8 + 2;
        }
      }
    }
    puVar8 = puVar9;
    param_2 = param_2 + iVar4;
  }
  if ((*(char *)(param_1 + 0x3e) == '\0') && (local_10 != '\0')) {
LAB_ffffff8008678150:
    iVar4 = -0x6f;
  }
  else {
    *(char *)(param_1 + 0x3e) = local_10;
    if ((*param_5 & 0xfffb) == 0) {
      if (local_10 == '\x03') {
        *(undefined2 *)(param_1 + 0x90) = uStack_d;
        *(undefined2 *)(param_1 + 0x92) = uStack_b;
        *(ushort *)(param_1 + 0x94) = CONCAT11(uStack_8,uStack_9);
        if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) == 0) {
          uVar6 = *(ushort *)(param_1 + 0x8c);
          if ((ushort)bStack_f < *(ushort *)(param_1 + 0x8c)) {
            uVar6 = (ushort)bStack_f;
          }
          *(ushort *)(param_1 + 0x8c) = uVar6;
        }
        if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 5 & 1) != 0) {
          *(short *)(param_1 + 0xf0) = (short)(unaff_x23 >> 0x10);
          *(int *)(param_1 + 0xf4) = (int)(unaff_x23 >> 0x20);
          *(int *)(param_1 + 0xf8) = (int)unaff_x24;
          *(int *)(param_1 + 0xfc) = (int)(unaff_x24 >> 0x20);
        }
      }
      else if (local_10 == '\x04') {
        *(ushort *)(param_1 + 0x94) = CONCAT11(uStack_8,uStack_9);
      }
    }
    uVar3 = *(undefined2 *)(param_1 + 0x34);
    iVar4 = (int)puVar8 - (int)param_4;
    param_4[1] = 0;
    *param_4 = uVar3;
  }
  return iVar4;
}

