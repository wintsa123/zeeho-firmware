// 功能：功能未能确认；可见将 2 写入 lVar10 偏移 0x38 处的操作。
// rea decompile_all
// name: switchD_00be080c::default
// address: 0xbe0878
// body: available
// range: 0xbe0878-0xbe0c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_00be080c::default(long *param_1)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined4 uVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  double dVar22;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00dfa4f4(param_1[1],param_1[5]);
  cVar5 = FUN_00de2888();
  if (cVar5 == '\0') {
    lVar9 = *param_1;
    lVar10 = *(long *)(lVar9 + 0xd0);
joined_r0x00be08bc:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  if (lVar10 == lVar9 + 200) {
                    return;
                  }
                  plVar17 = *(long **)(lVar10 + -8);
                  lVar10 = *(long *)(lVar10 + 8);
                  if ((char)plVar17[2] == 'B') {
                    lVar18 = *plVar17;
                    bVar4 = false;
                  }
                  else {
                    if ((char)plVar17[2] != 'C') goto joined_r0x00be08bc;
                    lVar18 = *plVar17;
                    bVar4 = true;
                  }
                } while ((lVar18 == 0) || (cVar5 = FUN_00e3b214(param_1[4],lVar18), cVar5 == '\0'));
                if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) == 0) {
                  plVar12 = plVar17 + ((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  plVar12 = (long *)plVar17[-1];
                }
                puVar19 = (undefined8 *)*plVar12;
              } while (((*(char *)(puVar19 + 2) != 'N') ||
                       ((*(uint *)((long)puVar19 + 0x14) & 0xfffffff) != 2)) ||
                      (lVar11 = FUN_00dff4d4(param_1[1],puVar19,0), *(short *)(lVar11 + 0x18) != 7))
              ;
              if (bVar4) {
                uVar2 = *(ushort *)(lVar11 + 0x1c) >> 2;
              }
              else {
                uVar2 = *(ushort *)(lVar11 + 0x1c) >> 1;
              }
            } while ((uVar2 & 1) == 0);
            uVar21 = *puVar19;
            iVar6 = thunk_FUN_00f04e44(lVar18);
          } while ((iVar6 == -1) || (iVar7 = FUN_00de34b0(param_1[1],uVar21), iVar6 < iVar7));
          plVar12 = (long *)FUN_009b728c(puVar19);
          lVar14 = *plVar12;
          lVar11 = FUN_00db1a10(param_1[5]);
          bVar3 = lVar11 == lVar14;
          lVar11 = 0;
          if (!bVar3) {
            lVar11 = 8;
          }
          lVar14 = FUN_00bd4268(puVar19,!bVar3);
        } while (*(char *)(lVar14 + 0x10) != '\r');
        if (bVar4) {
          if (*(uint *)(lVar14 + 0x20) < 0x41) {
            uVar15 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
            lVar14 = ((long)*(long **)(lVar14 + 0x18) << (uVar15 & 0x3f)) >> (uVar15 & 0x3f);
          }
          else {
            lVar14 = **(long **)(lVar14 + 0x18);
          }
          dVar22 = (double)lVar14;
        }
        else {
          puVar20 = *(undefined8 **)(lVar14 + 0x18);
          if (0x40 < *(uint *)(lVar14 + 0x20)) {
            puVar20 = (undefined8 *)*puVar20;
          }
          dVar22 = (double)puVar20;
        }
        uVar21 = FUN_00e991d0(dVar22,lVar18);
        lVar14 = FUN_00bd4268(puVar19,(ulong)bVar3);
      } while ((0x11 < (byte)(*(byte *)(lVar14 + 0x10) - 0x24)) ||
              ((*(byte *)(lVar14 + 0x10) & 0xfd) != 0x24));
      puVar20 = *(undefined8 **)(lVar14 + -0x30);
      if ((puVar20 == (undefined8 *)0x0) || (puVar20 != puVar19)) {
        if ((*(undefined8 **)(lVar14 + -0x18) == (undefined8 *)0x0) ||
           (*(undefined8 **)(lVar14 + -0x18) != puVar19)) goto joined_r0x00be08bc;
        cVar5 = *(char *)(puVar20 + 2);
      }
      else {
        puVar20 = *(undefined8 **)(lVar14 + -0x18);
        cVar5 = *(char *)(puVar20 + 2);
      }
      if (cVar5 != '\r') goto joined_r0x00be08bc;
      uVar1 = *(uint *)(puVar20 + 4);
      uVar15 = 1L << (uVar1 - 1 & 0x3f);
      if (uVar1 < 0x41) {
        if ((uVar15 & puVar20[3]) != 0) goto joined_r0x00be08bc;
        bVar4 = puVar20[3] == 0;
      }
      else {
        if ((uVar15 & *(ulong *)(puVar20[3] + (ulong)(uVar1 - 1 >> 6) * 8)) != 0)
        goto joined_r0x00be08bc;
        uVar8 = FUN_00fd9f6c();
        bVar4 = uVar1 == uVar8;
      }
    } while (bVar4);
    local_18[0] = "IV.S.";
    local_8 = 3;
    local_7 = 1;
    lVar10 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar10,lVar18,0x36,0,0,puVar19);
    *(undefined4 *)(lVar10 + 0x38) = 2;
    FUN_00f115ec(lVar10,local_18,1);
    FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
    if (*(uint *)(puVar20 + 4) < 0x41) {
      uVar15 = puVar20[3];
    }
    else {
      uVar15 = *(ulong *)puVar20[3];
    }
    uVar13 = FUN_00e991d0((double)uVar15,lVar18);
    local_7 = 1;
    uVar16 = 0xd;
    if (*(char *)(lVar14 + 0x10) != '$') {
      uVar16 = 0xf;
    }
    local_18[0] = "IV.S.next.";
    local_8 = 3;
    uVar13 = FUN_00ed403c(uVar16,lVar10,uVar13,local_18,lVar14);
    lVar9 = FUN_009b728c(puVar19);
    FUN_0078117c(lVar10,uVar21,*(undefined8 *)(lVar9 + lVar11));
    lVar9 = FUN_009b728c(puVar19);
    FUN_0078117c(lVar10,uVar13,*(undefined8 *)(lVar9 + (ulong)bVar3 * 8));
    FUN_00f11284(plVar17,lVar10);
    FUN_00ecdbac(plVar17);
    *(undefined1 *)(param_1 + 6) = 1;
  }
  return;
}

