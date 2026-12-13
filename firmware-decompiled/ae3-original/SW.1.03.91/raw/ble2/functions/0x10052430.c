// 功能：功能未能确认；可见将 param_2 写入 iVar12 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_10052430
// address: 0x10052430
// body: available
// range: 0x10052430-0x100526a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10052430(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_28;
  
  iVar12 = *(int *)(DAT_100526a4 + param_1 * 4);
  iVar13 = param_1 * 0x100 + 1;
  local_28 = param_3;
  while ((bVar17 = local_28 != 0, local_28 = local_28 - 1 & 0xff, bVar17 &&
         (iVar7 = FUN_10057364(param_1), iVar10 = DAT_100526a8, iVar7 != 0))) {
    uVar8 = FUN_1003da54(*(undefined1 *)(DAT_100526a8 + 0x1ac));
    iVar10 = DAT_100526b0 + (uint)*DAT_100526ac + (uint)*(byte *)(iVar10 + 0x1ac) * 0x18;
    uVar1 = *(ushort *)(iVar10 + 4);
    uVar16 = (uint)*(ushort *)(iVar10 + 6);
    uVar15 = (uVar1 & 0x7f) >> 3;
    uVar2 = *(ushort *)(iVar10 + 8);
    uVar14 = uVar16 & 3;
    uVar3 = (undefined1)uVar2;
    uVar11 = (uVar2 & 0x7fff) >> 8;
    bVar17 = false;
    if ((200 < (param_2 - *(int *)(iVar12 + 0x60) & 0xfffffffU)) &&
       ((*(byte *)(iVar12 + 0x9d) < 0x78 && (*(char *)(iVar12 + 0x95) == '\0')))) {
      *(byte *)(iVar12 + 0x9d) = *(byte *)(iVar12 + 0x9d) + 1;
    }
    if ((uVar8 & 1) == 0) {
      *(int *)(iVar12 + 0x60) = param_2;
      if ((uVar1 & 7) != 0) {
        sVar4 = (**(code **)(DAT_100526b4 + 0x1c))(uVar3);
        *(short *)(iVar12 + 0x8c) = sVar4 + *(short *)(iVar12 + 0x8c);
        *(char *)(iVar12 + 0x8e) = *(char *)(iVar12 + 0x8e) + '\x01';
      }
      if (-1 < (int)(uVar8 << 0x1e)) {
        *(int *)(iVar12 + 100) = param_2;
        if ((-1 < (int)(uVar8 << 0x19)) || ((uVar1 & 7) == 0)) {
          if ((uVar15 == 1) || (uVar15 == 0)) {
            *(undefined1 *)(iVar12 + 0x9d) = 0;
          }
          else {
            if ((-1 < (short)uVar2) && (*(byte *)(iVar12 + 0x9d) < 0x78)) {
              *(byte *)(iVar12 + 0x9d) = *(byte *)(iVar12 + 0x9d) + 1;
            }
            if (-1 < (int)(uVar8 << 0x1b)) {
              if ((uVar8 & 0xa4) == 0) {
                if ((int)(uVar8 << 0x1c) < 0) {
                  FUN_10048a28(0x627,iVar13,0xff);
                }
                else {
                  bVar17 = true;
                  if (-1 < (short)uVar2) {
                    if (*(byte *)(iVar12 + 0x9d) < 0x78) {
                      *(undefined1 *)(iVar12 + 0x9d) = 1;
                    }
                    if ((((uVar15 == 3) || (uVar15 == 8)) && (uVar14 == 3)) && ((uVar1 & 7) != 0)) {
                      uVar9 = FUN_1003d99c(*(undefined1 *)(DAT_100526a8 + 0x1ac));
                      uVar8 = (uVar16 & 0x1fff) >> 3;
                      puVar5 = (undefined1 *)FUN_100489c0(0x624,iVar13,0xff,uVar8 + 1);
                      *puVar5 = (char)uVar8;
                      FUN_1003dfd8(puVar5 + 1,uVar9,uVar8);
                      FUN_10048a00(puVar5);
                    }
                    else if ((*(int *)(iVar12 + 0xe0) == 0) && ((uVar14 == 1 || (uVar14 == 2)))) {
                      puVar6 = (undefined2 *)FUN_100489c0(0x626,iVar13,0xff,4);
                      iVar10 = DAT_100526a8;
                      *puVar6 = *(undefined2 *)
                                 (DAT_100526b0 +
                                  (uint)*DAT_100526ac + (uint)*(byte *)(DAT_100526a8 + 0x1ac) * 0x18
                                 + 10);
                      uVar2 = (ushort)((uVar16 & 0x1fff) >> 3) | (ushort)(uVar14 << 0xc);
                      puVar6[1] = uVar2;
                      puVar6[1] = uVar2 | (ushort)((uVar1 & 7) == 0) << 0xe;
                      FUN_10048a00();
                      FUN_1003d880(*(undefined1 *)(iVar10 + 0x1ac),0);
                    }
                  }
                }
              }
              goto LAB_100525f0;
            }
          }
        }
        bVar17 = true;
      }
    }
LAB_100525f0:
    FUN_1005739c();
    iVar10 = DAT_100526b4;
    if (bVar17) {
      FUN_10054b1c(uVar11,1,param_2);
      uVar3 = (**(code **)(DAT_100526b4 + 0x1c))(uVar3);
      *(undefined1 *)(iVar12 + 0x8f) = uVar3;
    }
    else {
      iVar7 = (**(code **)(DAT_100526b4 + 0x1c))(uVar3);
      if (*(char *)(iVar10 + 0x31) < iVar7) {
        FUN_10054b1c(uVar11,0,param_2);
      }
    }
  }
  uVar8 = (uint)*(byte *)(iVar12 + 0x8e);
  if (uVar8 < 0x97) {
    return;
  }
  if (*(int *)(iVar12 + 0xe0) != 0) {
    return;
  }
  iVar10 = (int)*(short *)(iVar12 + 0x8c);
  if (iVar10 < (int)((int)*(char *)(DAT_100526b4 + 0x30) * uVar8)) {
    if (iVar10 < (int)(uVar8 * (*(char *)(DAT_100526b4 + 0x30) + -3))) {
      uVar9 = 0x62e;
    }
    else {
      uVar9 = 0x62c;
    }
  }
  else {
    if (iVar10 <= (int)(uVar8 * (int)*(char *)(DAT_100526b4 + 0x2f))) goto LAB_10052694;
    uVar9 = 0x62d;
  }
  FUN_10048a28(uVar9,iVar13,0xff);
LAB_10052694:
  *(undefined1 *)(iVar12 + 0x8e) = 0;
  *(undefined2 *)(iVar12 + 0x8c) = 0;
  return;
}

