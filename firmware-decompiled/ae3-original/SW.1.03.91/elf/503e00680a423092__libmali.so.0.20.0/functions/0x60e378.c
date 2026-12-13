// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0060e378
// address: 0x60e378
// body: available
// range: 0x60e378-0x6100ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060e378(int *param_1,int *param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 **ppuVar1;
  undefined1 **ppuVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  bool bVar12;
  byte bVar13;
  bool bVar14;
  char cVar15;
  byte bVar16;
  long lVar17;
  undefined1 *puVar18;
  void *pvVar19;
  int iVar20;
  ulong uVar21;
  int *piVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 **ppuVar35;
  int *piVar36;
  size_t sVar37;
  uint uVar38;
  uint uVar39;
  size_t local_108;
  int *local_100;
  long local_e8;
  int *local_e0;
  byte local_d8;
  ulong local_c8;
  undefined1 *local_80;
  int local_78;
  undefined4 local_74;
  undefined1 auStack_70 [16];
  int local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 *local_28;
  uint local_20;
  int local_1c;
  undefined1 auStack_18 [16];
  int local_8;
  
  lVar17 = (long)param_2 - (long)param_1;
  if (0x5d7 < lVar17) {
    local_d8 = (byte)param_5;
    if (param_3 != 0) {
      piVar28 = param_1 + 0x16;
      ppuVar1 = (undefined1 **)(param_1 + 0x22);
      ppuVar2 = (undefined1 **)(param_1 + 0xc);
      uVar38 = (uint)param_5 & 0xff;
      local_100 = param_2;
      local_e8 = param_3;
LAB_0060e3f4:
      uVar32 = *(uint *)(param_4 + 0x368);
      uVar21 = (ulong)uVar32;
      local_e8 = local_e8 + -1;
      lVar31 = (lVar17 >> 3) * 0x2e8ba2e8ba2e8ba3 >> 1;
      iVar20 = param_1[0x2a];
      piVar22 = param_1 + lVar31 * 0x16;
      lVar17 = *(long *)(param_4 + 0x358);
      uVar39 = (uint)local_d8;
      if (uVar32 == 0) {
        uVar33 = 0;
        uVar29 = 0;
        if (uVar39 == 0) goto LAB_0060e490;
LAB_0060edc4:
        iVar20 = param_1[0x16];
        if (iVar20 == 1) {
          cVar15 = FUN_006cd260(param_1[0x20]);
          if (cVar15 == '\0') {
            iVar20 = *piVar28;
            goto LAB_0060edd0;
          }
LAB_0060f5f8:
          iVar20 = param_1[lVar31 * 0x16];
          uVar32 = 0;
          uVar34 = 0;
          if (iVar20 == 1) goto LAB_0060f608;
LAB_0060ee0c:
          if ((iVar20 != 0) ||
             (uVar34 = uVar39, *(ulong *)(piVar22 + 10) != (*(ulong *)(piVar22 + 10) & 0xfffffffff))
             ) {
            if ((char)piVar22[2] == '\0') goto LAB_0060f5f0;
            uVar34 = (uint)(((uint)piVar22[2] >> 8 & 0xfff) != 0);
          }
        }
        else {
LAB_0060edd0:
          if ((iVar20 != 0) ||
             (uVar32 = uVar38,
             *(ulong *)(param_1 + 0x20) != (*(ulong *)(param_1 + 0x20) & 0xfffffffff))) {
            if ((char)param_1[0x18] == '\0') goto LAB_0060f5f8;
            uVar32 = (uint)(((uint)param_1[0x18] >> 8 & 0xfff) != 0);
          }
          iVar20 = param_1[lVar31 * 0x16];
          uVar34 = uVar32;
          if (iVar20 != 1) goto LAB_0060ee0c;
LAB_0060f608:
          uVar32 = uVar34;
          cVar15 = FUN_006cd260(piVar22[10]);
          if (cVar15 == '\0') {
            iVar20 = param_1[lVar31 * 0x16];
            goto LAB_0060ee0c;
          }
LAB_0060f5f0:
          uVar34 = 0;
        }
        uVar21 = (ulong)*(uint *)(param_4 + 0x368);
        lVar17 = *(long *)(param_4 + 0x358);
        if (uVar32 == uVar34) {
          bVar12 = uVar29 <= uVar33;
          if (uVar33 != uVar29) goto LAB_0060e498;
LAB_0060ee50:
          uVar32 = (uint)((uint)piVar22[0xe] < (uint)param_1[0x24]);
        }
      }
      else {
        uVar34 = uVar32 - 1;
        uVar25 = (ulong)(uVar34 & iVar20 * 0x25);
        lVar11 = uVar25 * 8;
        if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060e44c:
          if (lVar17 + lVar11 == lVar17 + (ulong)uVar32 * 8) {
LAB_0060f6ac:
            uVar33 = 0;
          }
          else {
            uVar33 = *(uint *)(lVar17 + lVar11 + 4);
          }
        }
        else {
          uVar33 = 0;
          if (*(int *)(lVar17 + lVar11) != -1) {
            iVar26 = 1;
            do {
              uVar33 = (int)uVar25 + iVar26;
              iVar26 = iVar26 + 1;
              uVar25 = (ulong)(uVar33 & uVar34);
              lVar11 = uVar25 * 8;
              if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060e44c;
            } while (*(int *)(lVar17 + lVar11) != -1);
            goto LAB_0060f6ac;
          }
        }
        iVar20 = piVar22[0x14];
        uVar25 = (ulong)(uVar34 & iVar20 * 0x25);
        lVar11 = uVar25 * 8;
        if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060e47c:
          if (lVar17 + lVar11 == lVar17 + (ulong)uVar32 * 8) {
LAB_0060f668:
            uVar29 = 0;
          }
          else {
            uVar29 = *(uint *)(lVar17 + lVar11 + 4);
          }
        }
        else {
          uVar29 = 0;
          if (*(int *)(lVar17 + lVar11) != -1) {
            iVar26 = 1;
            do {
              uVar29 = (int)uVar25 + iVar26;
              iVar26 = iVar26 + 1;
              uVar25 = (ulong)(uVar29 & uVar34);
              lVar11 = uVar25 * 8;
              if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060e47c;
            } while (*(int *)(lVar17 + lVar11) != -1);
            goto LAB_0060f668;
          }
        }
        if (uVar39 != 0) goto LAB_0060edc4;
LAB_0060e490:
        bVar12 = uVar29 <= uVar33;
        if (uVar33 == uVar29) goto LAB_0060ee50;
LAB_0060e498:
        uVar32 = (uint)!bVar12;
      }
      iVar20 = (int)uVar21;
      puVar18 = auStack_18;
      if (uVar32 == 0) {
        iVar26 = param_1[0x2a];
        if (iVar20 == 0) {
          uVar32 = 0;
          uVar33 = 0;
          if (uVar39 == 0) goto LAB_0060ec78;
LAB_0060eff4:
          iVar20 = param_1[0x16];
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(param_1[0x20]);
            if (cVar15 == '\0') {
              iVar20 = *piVar28;
              goto LAB_0060f000;
            }
LAB_0060f020:
            uVar29 = 0;
LAB_0060f024:
            uVar34 = uVar29;
            if (local_100[-0x16] != 1) goto LAB_0060f034;
LAB_0060f86c:
            cVar15 = FUN_006cd260(local_100[-0xc]);
            uVar34 = uVar29;
            if (cVar15 == '\0') goto LAB_0060f034;
            if (uVar29 != 0) goto LAB_0060ec84;
LAB_0060f068:
            bVar12 = uVar33 <= uVar32;
            if (uVar32 != uVar33) goto LAB_0060ec80;
LAB_0060f070:
            uVar29 = (uint)((uint)local_100[-8] < (uint)param_1[0x24]);
          }
          else {
LAB_0060f000:
            if ((iVar20 == 0) &&
               (uVar29 = uVar38,
               *(ulong *)(param_1 + 0x20) == (*(ulong *)(param_1 + 0x20) & 0xfffffffff)))
            goto LAB_0060f024;
            if ((char)param_1[0x18] == '\0') goto LAB_0060f020;
            bVar12 = ((uint)param_1[0x18] >> 8 & 0xfff) != 0;
            uVar29 = (uint)bVar12;
            uVar34 = (uint)bVar12;
            if (local_100[-0x16] == 1) goto LAB_0060f86c;
LAB_0060f034:
            uVar29 = uVar34;
            if ((local_100[-0x16] == 0) &&
               (uVar34 = uVar39,
               *(ulong *)(local_100 + -0xc) == (*(ulong *)(local_100 + -0xc) & 0xfffffffff))) {
joined_r0x0060f994:
              if (uVar29 == uVar34) goto LAB_0060f068;
            }
            else {
              if ((char)local_100[-0x14] != '\0') {
                uVar34 = (uint)(((uint)local_100[-0x14] >> 8 & 0xfff) != 0);
                goto joined_r0x0060f994;
              }
              if (uVar29 == 0) goto LAB_0060f068;
            }
          }
        }
        else {
          uVar29 = iVar20 - 1;
          uVar25 = (ulong)(uVar29 & iVar26 * 0x25);
          lVar11 = uVar25 * 8;
          if (iVar26 == *(int *)(lVar17 + lVar11)) {
LAB_0060ec30:
            if (lVar17 + lVar11 == lVar17 + uVar21 * 8) {
LAB_0060fe60:
              uVar32 = 0;
            }
            else {
              uVar32 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar32 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar20 = 1;
              do {
                uVar32 = (int)uVar25 + iVar20;
                iVar20 = iVar20 + 1;
                uVar25 = (ulong)(uVar32 & uVar29);
                lVar11 = uVar25 * 8;
                if (iVar26 == *(int *)(lVar17 + lVar11)) goto LAB_0060ec30;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060fe60;
            }
          }
          iVar20 = local_100[-2];
          uVar25 = (ulong)(uVar29 & iVar20 * 0x25);
          lVar11 = uVar25 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060ec64:
            if (lVar17 + lVar11 == lVar17 + uVar21 * 8) {
LAB_0060fea0:
              uVar33 = 0;
            }
            else {
              uVar33 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar33 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar26 = 1;
              do {
                uVar33 = (int)uVar25 + iVar26;
                iVar26 = iVar26 + 1;
                uVar25 = (ulong)(uVar33 & uVar29);
                lVar11 = uVar25 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060ec64;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060fea0;
            }
          }
          if (uVar39 != 0) goto LAB_0060eff4;
LAB_0060ec78:
          bVar12 = uVar33 <= uVar32;
          if (uVar32 == uVar33) goto LAB_0060f070;
LAB_0060ec80:
          uVar29 = (uint)!bVar12;
        }
LAB_0060ec84:
        if (uVar29 != 0) {
          local_58 = *(undefined8 *)param_1;
          uStack_50 = *(undefined8 *)(param_1 + 2);
          local_48 = *(undefined8 *)(param_1 + 4);
          uStack_40 = *(undefined8 *)(param_1 + 6);
          local_38 = *(undefined8 *)(param_1 + 8);
          uStack_30 = *(undefined8 *)(param_1 + 10);
          local_20 = 0;
          local_1c = 4;
          local_28 = auStack_18;
          if (param_1[0xe] != 0) {
            FUN_0060d0cc(&local_28,ppuVar2);
          }
          local_8 = param_1[0x14];
          *(undefined8 *)param_1 = *(undefined8 *)piVar28;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0x18);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x1a);
          *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x1e);
          *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0x20);
          FUN_0060d0cc(ppuVar2,ppuVar1);
          param_1[0x14] = param_1[0x2a];
          *(undefined8 *)piVar28 = local_58;
          *(undefined8 *)(param_1 + 0x18) = uStack_50;
          *(undefined8 *)(param_1 + 0x1a) = local_48;
          *(undefined8 *)(param_1 + 0x1c) = uStack_40;
          *(undefined8 *)(param_1 + 0x1e) = local_38;
          *(undefined8 *)(param_1 + 0x20) = uStack_30;
          FUN_0060d0cc(ppuVar1,&local_28);
          param_1[0x2a] = local_8;
          if (local_28 != auStack_18) {
            free(local_28);
          }
          goto LAB_0060e6dc;
        }
        uVar32 = *(uint *)(param_4 + 0x368);
        iVar20 = piVar22[0x14];
        lVar17 = *(long *)(param_4 + 0x358);
        if (uVar32 == 0) {
          uVar33 = 0;
          uVar29 = 0;
          if (uVar39 != 0) goto LAB_0060f28c;
LAB_0060ed00:
          if (uVar33 == uVar29) {
            uVar32 = (uint)((uint)local_100[-8] < (uint)piVar22[0xe]);
          }
          else {
            uVar32 = (uint)(uVar33 < uVar29);
          }
        }
        else {
          uVar34 = uVar32 - 1;
          uVar21 = (ulong)(uVar34 & iVar20 * 0x25);
          lVar11 = uVar21 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060ecb8:
            if (lVar17 + lVar11 == lVar17 + (ulong)uVar32 * 8) {
LAB_0060fc70:
              uVar33 = 0;
            }
            else {
              uVar33 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar33 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar26 = 1;
              do {
                uVar33 = (int)uVar21 + iVar26;
                iVar26 = iVar26 + 1;
                uVar21 = (ulong)(uVar33 & uVar34);
                lVar11 = uVar21 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060ecb8;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060fc70;
            }
          }
          iVar20 = local_100[-2];
          uVar21 = (ulong)(uVar34 & iVar20 * 0x25);
          lVar11 = uVar21 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060ecec:
            if (lVar17 + lVar11 == lVar17 + (ulong)uVar32 * 8) {
LAB_0060fc30:
              uVar29 = 0;
            }
            else {
              uVar29 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar29 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar26 = 1;
              do {
                uVar29 = (int)uVar21 + iVar26;
                iVar26 = iVar26 + 1;
                uVar21 = (ulong)(uVar29 & uVar34);
                lVar11 = uVar21 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060ecec;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060fc30;
            }
          }
          if (uVar39 == 0) goto LAB_0060ed00;
LAB_0060f28c:
          iVar20 = param_1[lVar31 * 0x16];
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(piVar22[10]);
            if (cVar15 == '\0') {
              iVar20 = param_1[lVar31 * 0x16];
              goto LAB_0060f298;
            }
LAB_0060fd68:
            uVar32 = 0;
            uVar34 = 0;
            if (local_100[-0x16] == 1) goto LAB_0060fd7c;
LAB_0060f2d4:
            if (((local_100[-0x16] != 0) ||
                (uVar34 = uVar39,
                *(ulong *)(local_100 + -0xc) != (*(ulong *)(local_100 + -0xc) & 0xfffffffff))) &&
               (uVar34 = 0, (char)local_100[-0x14] != '\0')) {
              uVar34 = (uint)(((uint)local_100[-0x14] >> 8 & 0xfff) != 0);
            }
          }
          else {
LAB_0060f298:
            if ((iVar20 != 0) ||
               (uVar32 = uVar38,
               *(ulong *)(piVar22 + 10) != (*(ulong *)(piVar22 + 10) & 0xfffffffff))) {
              if ((char)piVar22[2] == '\0') goto LAB_0060fd68;
              uVar32 = (uint)(((uint)piVar22[2] >> 8 & 0xfff) != 0);
            }
            uVar34 = uVar32;
            if (local_100[-0x16] != 1) goto LAB_0060f2d4;
LAB_0060fd7c:
            uVar32 = uVar34;
            cVar15 = FUN_006cd260(local_100[-0xc]);
            uVar34 = 0;
            if (cVar15 == '\0') goto LAB_0060f2d4;
          }
          if (uVar32 == uVar34) goto LAB_0060ed00;
        }
        local_58 = *(undefined8 *)param_1;
        uStack_50 = *(undefined8 *)(param_1 + 2);
        local_48 = *(undefined8 *)(param_1 + 4);
        uStack_40 = *(undefined8 *)(param_1 + 6);
        local_38 = *(undefined8 *)(param_1 + 8);
        uStack_30 = *(undefined8 *)(param_1 + 10);
        iVar20 = param_1[0xe];
        local_20 = 0;
        local_1c = 4;
        if (uVar32 == 0) goto joined_r0x0060ed3c;
        local_28 = auStack_18;
        if (iVar20 != 0) {
          FUN_0060d0cc(&local_28,ppuVar2);
        }
        local_8 = param_1[0x14];
        ppuVar35 = (undefined1 **)(local_100 + -10);
        uVar6 = *(undefined8 *)(local_100 + -0x14);
        *(undefined8 *)param_1 = *(undefined8 *)(local_100 + -0x16);
        *(undefined8 *)(param_1 + 2) = uVar6;
        uVar6 = *(undefined8 *)(local_100 + -0x10);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(local_100 + -0x12);
        *(undefined8 *)(param_1 + 6) = uVar6;
        uVar6 = *(undefined8 *)(local_100 + -0xc);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(local_100 + -0xe);
        *(undefined8 *)(param_1 + 10) = uVar6;
        if (ppuVar2 != ppuVar35) {
          piVar22 = *(int **)(local_100 + -10);
          if (piVar22 == local_100 + -6) {
            uVar32 = local_100[-8];
            uVar21 = (ulong)(uint)param_1[0xe];
            uVar25 = (ulong)uVar32;
            if (uVar21 < uVar25) {
              if ((uint)param_1[0xf] < uVar25) {
                param_1[0xe] = 0;
                local_108 = 0;
                FUN_00ffe354(ppuVar2,param_1 + 0x10,uVar25,4);
                uVar25 = (ulong)(uint)local_100[-8];
              }
              else {
                local_108 = 0;
                if (uVar21 != 0) {
                  local_108 = uVar21 << 2;
                  memmove(*(void **)(param_1 + 0xc),piVar22,local_108);
                  uVar25 = (ulong)(uint)local_100[-8];
                }
              }
              pvVar19 = (void *)(*(long *)(local_100 + -10) + local_108);
              pvVar3 = (void *)(*(long *)(local_100 + -10) + uVar25 * 4);
              if (pvVar19 != pvVar3) {
                memcpy((void *)(*(long *)(param_1 + 0xc) + local_108),pvVar19,
                       (long)pvVar3 - (long)pvVar19);
              }
            }
            else if (uVar25 != 0) {
              memmove(*(void **)(param_1 + 0xc),piVar22,uVar25 << 2);
            }
            param_1[0xe] = uVar32;
            local_100[-8] = 0;
          }
          else {
            if (*(int **)(param_1 + 0xc) != param_1 + 0x10) {
              free(*(int **)(param_1 + 0xc));
            }
            *ppuVar2 = *ppuVar35;
            param_1[0xe] = local_100[-8];
            param_1[0xf] = local_100[-7];
            *ppuVar35 = (undefined1 *)(local_100 + -6);
            local_100[-7] = 0;
            local_100[-8] = 0;
          }
        }
        uVar32 = local_20;
        param_1[0x14] = local_100[-2];
        *(undefined8 *)(local_100 + -0x16) = local_58;
        *(undefined8 *)(local_100 + -0x14) = uStack_50;
        *(undefined8 *)(local_100 + -0x12) = local_48;
        *(undefined8 *)(local_100 + -0x10) = uStack_40;
        *(undefined8 *)(local_100 + -0xe) = local_38;
        *(undefined8 *)(local_100 + -0xc) = uStack_30;
        if (ppuVar35 == &local_28) goto LAB_0060fcd8;
        if (local_28 != auStack_18) goto LAB_0060e6a4;
        uVar25 = (ulong)(uint)local_100[-8];
        uVar21 = (ulong)local_20;
        if (uVar21 <= uVar25) goto LAB_0060fa2c;
        if ((uint)local_100[-7] < uVar21) {
          local_100[-8] = 0;
          FUN_00ffe354(ppuVar35,local_100 + -6,uVar21,4);
          uVar21 = (ulong)local_20;
          puVar23 = local_28;
LAB_0060ff34:
          puVar24 = puVar23 + uVar21 * 4;
          pvVar19 = *(void **)(local_100 + -10);
          puVar18 = puVar23;
          if (puVar23 == puVar24) goto LAB_0060f450;
LAB_0060ff50:
          memcpy(pvVar19,puVar23,(long)puVar24 - (long)puVar23);
          puVar18 = local_28;
        }
        else {
          if (uVar25 == 0) {
            puVar23 = auStack_18;
            goto LAB_0060ff34;
          }
          sVar37 = uVar25 * 4;
          memmove(*(void **)(local_100 + -10),auStack_18,sVar37);
          puVar23 = local_28 + sVar37;
          puVar24 = local_28 + (ulong)local_20 * 4;
          pvVar19 = (void *)(*(long *)(local_100 + -10) + sVar37);
          puVar18 = local_28;
          if (puVar23 != puVar24) goto LAB_0060ff50;
LAB_0060f450:
        }
LAB_0060fa4c:
        local_100[-8] = uVar32;
        local_20 = 0;
      }
      else {
        iVar26 = piVar22[0x14];
        if (iVar20 == 0) {
          uVar32 = 0;
          uVar33 = 0;
          if (local_d8 != 0) goto LAB_0060ef30;
LAB_0060e510:
          bVar13 = uVar32 < uVar33;
          if (uVar32 == uVar33) {
            bVar13 = (uint)local_100[-8] < (uint)piVar22[0xe];
          }
          uVar32 = (uint)bVar13;
        }
        else {
          uVar29 = iVar20 - 1;
          uVar25 = (ulong)(uVar29 & iVar26 * 0x25);
          lVar11 = uVar25 * 8;
          if (iVar26 == *(int *)(lVar17 + lVar11)) {
LAB_0060e4c8:
            if (lVar17 + lVar11 == lVar17 + uVar21 * 8) {
LAB_0060ff24:
              uVar32 = 0;
            }
            else {
              uVar32 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar32 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar20 = 1;
              do {
                uVar32 = (int)uVar25 + iVar20;
                iVar20 = iVar20 + 1;
                uVar25 = (ulong)(uVar32 & uVar29);
                lVar11 = uVar25 * 8;
                if (iVar26 == *(int *)(lVar17 + lVar11)) goto LAB_0060e4c8;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060ff24;
            }
          }
          iVar20 = local_100[-2];
          uVar25 = (ulong)(uVar29 & iVar20 * 0x25);
          lVar11 = uVar25 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar11)) {
LAB_0060e4fc:
            if (lVar17 + lVar11 == lVar17 + uVar21 * 8) {
LAB_0060fee0:
              uVar33 = 0;
            }
            else {
              uVar33 = *(uint *)(lVar17 + lVar11 + 4);
            }
          }
          else {
            uVar33 = 0;
            if (*(int *)(lVar17 + lVar11) != -1) {
              iVar26 = 1;
              do {
                uVar33 = (int)uVar25 + iVar26;
                iVar26 = iVar26 + 1;
                uVar25 = (ulong)(uVar33 & uVar29);
                lVar11 = uVar25 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar11)) goto LAB_0060e4fc;
              } while (*(int *)(lVar17 + lVar11) != -1);
              goto LAB_0060fee0;
            }
          }
          if (local_d8 == 0) goto LAB_0060e510;
LAB_0060ef30:
          iVar20 = param_1[lVar31 * 0x16];
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(piVar22[10]);
            if (cVar15 == '\0') {
              iVar20 = param_1[lVar31 * 0x16];
              goto LAB_0060ef3c;
            }
LAB_0060ef58:
            bVar13 = 0;
LAB_0060ef5c:
            if (local_100[-0x16] != 1) goto LAB_0060ef6c;
LAB_0060f8dc:
            cVar15 = FUN_006cd260(local_100[-0xc]);
            if (cVar15 == '\0') goto LAB_0060ef6c;
LAB_0060ef98:
            bVar16 = 0;
          }
          else {
LAB_0060ef3c:
            if ((iVar20 == 0) &&
               (bVar13 = local_d8,
               *(ulong *)(piVar22 + 10) == (*(ulong *)(piVar22 + 10) & 0xfffffffff)))
            goto LAB_0060ef5c;
            if ((char)piVar22[2] == '\0') goto LAB_0060ef58;
            bVar13 = ((uint)piVar22[2] >> 8 & 0xfff) != 0;
            if (local_100[-0x16] == 1) goto LAB_0060f8dc;
LAB_0060ef6c:
            if ((local_100[-0x16] == 0) &&
               (*(ulong *)(local_100 + -0xc) == (*(ulong *)(local_100 + -0xc) & 0xfffffffff))) {
              bVar16 = local_d8;
            }
            else {
              if ((char)local_100[-0x14] == '\0') goto LAB_0060ef98;
              bVar16 = ((uint)local_100[-0x14] >> 8 & 0xfff) != 0;
            }
          }
          if (bVar13 == bVar16) goto LAB_0060e510;
          uVar32 = 0;
        }
        if (bVar13 != 0) {
          local_58 = *(undefined8 *)param_1;
          uStack_50 = *(undefined8 *)(param_1 + 2);
          local_48 = *(undefined8 *)(param_1 + 4);
          uStack_40 = *(undefined8 *)(param_1 + 6);
          local_38 = *(undefined8 *)(param_1 + 8);
          uStack_30 = *(undefined8 *)(param_1 + 10);
          iVar20 = param_1[0xe];
joined_r0x0060ed3c:
          local_1c = 4;
          local_20 = 0;
          local_28 = auStack_18;
          if (iVar20 != 0) {
            local_1c = 4;
            local_20 = 0;
            FUN_0060d0cc(&local_28,ppuVar2);
          }
          local_8 = param_1[0x14];
          uVar6 = *(undefined8 *)(piVar22 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)piVar22;
          *(undefined8 *)(param_1 + 2) = uVar6;
          uVar6 = *(undefined8 *)(piVar22 + 6);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(piVar22 + 4);
          *(undefined8 *)(param_1 + 6) = uVar6;
          uVar6 = *(undefined8 *)(piVar22 + 10);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(piVar22 + 8);
          *(undefined8 *)(param_1 + 10) = uVar6;
          FUN_0060d0cc(ppuVar2,piVar22 + 0xc);
          param_1[0x14] = piVar22[0x14];
          *(undefined8 *)piVar22 = local_58;
          *(undefined8 *)(piVar22 + 2) = uStack_50;
          *(undefined8 *)(piVar22 + 4) = local_48;
          *(undefined8 *)(piVar22 + 6) = uStack_40;
          *(undefined8 *)(piVar22 + 8) = local_38;
          *(undefined8 *)(piVar22 + 10) = uStack_30;
          FUN_0060d0cc(piVar22 + 0xc,&local_28);
          piVar22[0x14] = local_8;
          if (local_28 != auStack_18) {
            free(local_28);
          }
          goto LAB_0060e6dc;
        }
        uVar33 = *(uint *)(param_4 + 0x368);
        lVar17 = *(long *)(param_4 + 0x358);
        iVar20 = param_1[0x2a];
        if (uVar33 == 0) {
          uVar29 = 0;
          uVar34 = 0;
          if (uVar39 == 0) goto LAB_0060e59c;
LAB_0060f1cc:
          iVar20 = param_1[0x16];
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(param_1[0x20]);
            if (cVar15 == '\0') {
              iVar20 = *piVar28;
              goto LAB_0060f1d8;
            }
LAB_0060fd34:
            uVar33 = 0;
            uVar30 = 0;
            if (local_100[-0x16] == 1) goto LAB_0060fd48;
LAB_0060f218:
            if (((local_100[-0x16] != 0) ||
                (uVar30 = uVar39,
                *(ulong *)(local_100 + -0xc) != (*(ulong *)(local_100 + -0xc) & 0xfffffffff))) &&
               (uVar30 = uVar32, (char)local_100[-0x14] != '\0')) {
              uVar30 = (uint)(((uint)local_100[-0x14] >> 8 & 0xfff) != 0);
            }
          }
          else {
LAB_0060f1d8:
            if ((iVar20 != 0) ||
               (uVar33 = uVar38,
               *(ulong *)(param_1 + 0x20) != (*(ulong *)(param_1 + 0x20) & 0xfffffffff))) {
              if ((char)param_1[0x18] == '\0') goto LAB_0060fd34;
              uVar33 = (uint)(((uint)param_1[0x18] >> 8 & 0xfff) != 0);
            }
            uVar30 = uVar33;
            if (local_100[-0x16] != 1) goto LAB_0060f218;
LAB_0060fd48:
            uVar33 = uVar30;
            cVar15 = FUN_006cd260(local_100[-0xc]);
            uVar30 = uVar32;
            if (cVar15 == '\0') goto LAB_0060f218;
          }
          if (uVar33 == uVar30) {
            bVar12 = uVar34 <= uVar29;
            if (uVar29 != uVar34) goto LAB_0060e5a4;
LAB_0060f268:
            uVar33 = (uint)((uint)local_100[-8] < (uint)param_1[0x24]);
          }
        }
        else {
          uVar30 = uVar33 - 1;
          uVar21 = (ulong)(uVar30 & iVar20 * 0x25);
          lVar31 = uVar21 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar31)) {
LAB_0060e554:
            if (lVar17 + lVar31 == lVar17 + (ulong)uVar33 * 8) {
LAB_0060fe1c:
              uVar29 = 0;
            }
            else {
              uVar29 = *(uint *)(lVar17 + lVar31 + 4);
            }
          }
          else {
            uVar29 = 0;
            if (*(int *)(lVar17 + lVar31) != -1) {
              iVar26 = 1;
              do {
                uVar29 = (int)uVar21 + iVar26;
                iVar26 = iVar26 + 1;
                uVar21 = (ulong)(uVar29 & uVar30);
                lVar31 = uVar21 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar31)) goto LAB_0060e554;
              } while (*(int *)(lVar17 + lVar31) != -1);
              goto LAB_0060fe1c;
            }
          }
          iVar20 = local_100[-2];
          uVar21 = (ulong)(uVar30 & iVar20 * 0x25);
          lVar31 = uVar21 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar31)) {
LAB_0060e588:
            if (lVar17 + lVar31 == lVar17 + (ulong)uVar33 * 8) {
LAB_0060fddc:
              uVar34 = 0;
            }
            else {
              uVar34 = *(uint *)(lVar17 + lVar31 + 4);
            }
          }
          else {
            uVar34 = 0;
            if (*(int *)(lVar17 + lVar31) != -1) {
              iVar26 = 1;
              do {
                uVar34 = (int)uVar21 + iVar26;
                iVar26 = iVar26 + 1;
                uVar21 = (ulong)(uVar34 & uVar30);
                lVar31 = uVar21 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar31)) goto LAB_0060e588;
              } while (*(int *)(lVar17 + lVar31) != -1);
              goto LAB_0060fddc;
            }
          }
          if (uVar39 != 0) goto LAB_0060f1cc;
LAB_0060e59c:
          bVar12 = uVar34 <= uVar29;
          if (uVar29 == uVar34) goto LAB_0060f268;
LAB_0060e5a4:
          uVar33 = (uint)!bVar12;
        }
        local_58 = *(undefined8 *)param_1;
        uStack_50 = *(undefined8 *)(param_1 + 2);
        local_48 = *(undefined8 *)(param_1 + 4);
        uStack_40 = *(undefined8 *)(param_1 + 6);
        local_38 = *(undefined8 *)(param_1 + 8);
        uStack_30 = *(undefined8 *)(param_1 + 10);
        local_20 = 0;
        local_1c = 4;
        if (uVar33 == 0) {
          local_28 = auStack_18;
          if (param_1[0xe] != 0) {
            FUN_0060d0cc(&local_28,ppuVar2);
          }
          *(undefined8 *)param_1 = *(undefined8 *)piVar28;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0x18);
          local_8 = param_1[0x14];
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x1a);
          *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x1e);
          *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0x20);
          if (ppuVar1 != ppuVar2) {
            piVar22 = (int *)*ppuVar1;
            if (piVar22 == param_1 + 0x26) {
              uVar32 = param_1[0x24];
              uVar21 = (ulong)(uint)param_1[0xe];
              uVar25 = (ulong)uVar32;
              if (uVar21 < uVar25) {
                if ((uint)param_1[0xf] < uVar25) {
                  param_1[0xe] = 0;
                  sVar37 = 0;
                  FUN_00ffe354(ppuVar2,param_1 + 0x10,uVar25,4);
                  piVar22 = *(int **)(param_1 + 0x22);
                  uVar25 = (ulong)(uint)param_1[0x24];
                }
                else {
                  sVar37 = 0;
                  if (uVar21 != 0) {
                    sVar37 = uVar21 << 2;
                    memmove(*(void **)(param_1 + 0xc),piVar22,sVar37);
                    piVar22 = *(int **)(param_1 + 0x22);
                    uVar25 = (ulong)(uint)param_1[0x24];
                  }
                }
                piVar36 = (int *)((long)piVar22 + sVar37);
                if (piVar36 != piVar22 + uVar25) {
                  memcpy((void *)(*(long *)(param_1 + 0xc) + sVar37),piVar36,
                         (long)(piVar22 + uVar25) - (long)piVar36);
                }
              }
              else if (uVar25 != 0) {
                memmove(*(void **)(param_1 + 0xc),piVar22,uVar25 << 2);
              }
              param_1[0xe] = uVar32;
              param_1[0x24] = 0;
            }
            else {
              if (*(int **)(param_1 + 0xc) != param_1 + 0x10) {
                free(*(int **)(param_1 + 0xc));
                piVar22 = (int *)*ppuVar1;
              }
              *ppuVar2 = (undefined1 *)piVar22;
              param_1[0xe] = param_1[0x24];
              param_1[0xf] = param_1[0x25];
              *ppuVar1 = (undefined1 *)(param_1 + 0x26);
              param_1[0x25] = 0;
              param_1[0x24] = 0;
            }
          }
          uVar32 = local_20;
          param_1[0x14] = param_1[0x2a];
          *(undefined8 *)piVar28 = local_58;
          *(undefined8 *)(param_1 + 0x18) = uStack_50;
          *(undefined8 *)(param_1 + 0x1a) = local_48;
          *(undefined8 *)(param_1 + 0x1c) = uStack_40;
          *(undefined8 *)(param_1 + 0x1e) = local_38;
          *(undefined8 *)(param_1 + 0x20) = uStack_30;
          if (ppuVar1 == &local_28) {
            puVar18 = local_28;
          }
          else {
            if (local_28 != auStack_18) {
              if ((int *)*ppuVar1 != param_1 + 0x26) {
                free(*ppuVar1);
              }
              *ppuVar1 = local_28;
              param_1[0x25] = local_1c;
              param_1[0x24] = local_20;
              param_1[0x2a] = local_8;
              goto LAB_0060e6dc;
            }
            uVar25 = (ulong)(uint)param_1[0x24];
            uVar21 = (ulong)local_20;
            if (uVar25 < uVar21) {
              if ((uint)param_1[0x25] < uVar21) {
                param_1[0x24] = 0;
                sVar37 = 0;
                FUN_00ffe354(ppuVar1,param_1 + 0x26,uVar21,4);
                uVar21 = (ulong)local_20;
                puVar18 = local_28;
              }
              else if (uVar25 == 0) {
                sVar37 = 0;
              }
              else {
                sVar37 = uVar25 << 2;
                memmove(*(void **)(param_1 + 0x22),auStack_18,sVar37);
                uVar21 = (ulong)local_20;
                puVar18 = local_28;
              }
              puVar23 = puVar18 + sVar37;
              if (puVar23 != puVar18 + uVar21 * 4) {
                memcpy((void *)(*(long *)(param_1 + 0x22) + sVar37),puVar23,
                       (long)(puVar18 + uVar21 * 4) - (long)puVar23);
                puVar18 = local_28;
              }
            }
            else if (uVar21 != 0) {
              memmove(*(void **)(param_1 + 0x22),auStack_18,uVar21 << 2);
              puVar18 = local_28;
            }
            param_1[0x24] = uVar32;
            local_20 = 0;
          }
          param_1[0x2a] = local_8;
          if (puVar18 != auStack_18) {
            free(puVar18);
          }
          goto LAB_0060e6dc;
        }
        local_28 = auStack_18;
        if (param_1[0xe] != 0) {
          FUN_0060d0cc(&local_28,ppuVar2);
        }
        local_8 = param_1[0x14];
        ppuVar35 = (undefined1 **)(local_100 + -10);
        uVar6 = *(undefined8 *)(local_100 + -0x14);
        *(undefined8 *)param_1 = *(undefined8 *)(local_100 + -0x16);
        *(undefined8 *)(param_1 + 2) = uVar6;
        uVar6 = *(undefined8 *)(local_100 + -0x10);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(local_100 + -0x12);
        *(undefined8 *)(param_1 + 6) = uVar6;
        uVar6 = *(undefined8 *)(local_100 + -0xc);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(local_100 + -0xe);
        *(undefined8 *)(param_1 + 10) = uVar6;
        if (ppuVar35 != ppuVar2) {
          piVar22 = *(int **)(local_100 + -10);
          if (piVar22 == local_100 + -6) {
            uVar32 = local_100[-8];
            uVar21 = (ulong)(uint)param_1[0xe];
            uVar25 = (ulong)uVar32;
            if (uVar21 < uVar25) {
              if ((uint)param_1[0xf] < uVar25) {
                param_1[0xe] = 0;
                local_108 = 0;
                FUN_00ffe354(ppuVar2,param_1 + 0x10,uVar25,4);
                uVar25 = (ulong)(uint)local_100[-8];
              }
              else {
                local_108 = 0;
                if (uVar21 != 0) {
                  local_108 = uVar21 << 2;
                  memmove(*(void **)(param_1 + 0xc),piVar22,local_108);
                  uVar25 = (ulong)(uint)local_100[-8];
                }
              }
              pvVar19 = (void *)(*(long *)(local_100 + -10) + local_108);
              pvVar3 = (void *)(*(long *)(local_100 + -10) + uVar25 * 4);
              if (pvVar19 != pvVar3) {
                memcpy((void *)(*(long *)(param_1 + 0xc) + local_108),pvVar19,
                       (long)pvVar3 - (long)pvVar19);
              }
            }
            else if (uVar25 != 0) {
              memmove(*(void **)(param_1 + 0xc),piVar22,uVar25 << 2);
            }
            param_1[0xe] = uVar32;
            local_100[-8] = 0;
          }
          else {
            if (*(int **)(param_1 + 0xc) != param_1 + 0x10) {
              free(*(int **)(param_1 + 0xc));
            }
            *ppuVar2 = *ppuVar35;
            param_1[0xe] = local_100[-8];
            param_1[0xf] = local_100[-7];
            *ppuVar35 = (undefined1 *)(local_100 + -6);
            local_100[-7] = 0;
            local_100[-8] = 0;
          }
        }
        uVar32 = local_20;
        param_1[0x14] = local_100[-2];
        *(undefined8 *)(local_100 + -0x16) = local_58;
        *(undefined8 *)(local_100 + -0x14) = uStack_50;
        *(undefined8 *)(local_100 + -0x12) = local_48;
        *(undefined8 *)(local_100 + -0x10) = uStack_40;
        *(undefined8 *)(local_100 + -0xe) = local_38;
        *(undefined8 *)(local_100 + -0xc) = uStack_30;
        if (ppuVar35 != &local_28) {
          if (local_28 != auStack_18) {
LAB_0060e6a4:
            piVar22 = *(int **)(local_100 + -10);
            if (piVar22 != local_100 + -6) {
              free(piVar22);
            }
            local_100[-8] = local_20;
            *(undefined1 **)(local_100 + -10) = local_28;
            local_100[-7] = local_1c;
            local_100[-2] = local_8;
            goto LAB_0060e6dc;
          }
          uVar25 = (ulong)(uint)local_100[-8];
          uVar21 = (ulong)local_20;
          if (uVar25 < uVar21) {
            if ((uint)local_100[-7] < uVar21) {
              local_100[-8] = 0;
              sVar37 = 0;
              FUN_00ffe354(ppuVar35,local_100 + -6,uVar21,4);
              uVar21 = (ulong)local_20;
              puVar18 = local_28;
            }
            else if (uVar25 == 0) {
              sVar37 = 0;
            }
            else {
              sVar37 = uVar25 << 2;
              memmove(*(void **)(local_100 + -10),auStack_18,sVar37);
              uVar21 = (ulong)local_20;
              puVar18 = local_28;
            }
            puVar23 = puVar18 + sVar37;
            if (puVar23 != puVar18 + uVar21 * 4) {
              memcpy((void *)(*(long *)(local_100 + -10) + sVar37),puVar23,
                     (long)(puVar18 + uVar21 * 4) - (long)puVar23);
              puVar18 = local_28;
            }
          }
          else {
LAB_0060fa2c:
            uVar32 = local_20;
            if (uVar21 != 0) {
              memmove(*(void **)(local_100 + -10),auStack_18,uVar21 << 2);
              puVar18 = local_28;
            }
          }
          goto LAB_0060fa4c;
        }
LAB_0060fcd8:
        puVar18 = local_28;
      }
      local_100[-2] = local_8;
      if (puVar18 != auStack_18) {
        free(puVar18);
      }
LAB_0060e6dc:
      piVar22 = local_100;
      param_2 = piVar28;
LAB_0060e6ec:
      uVar21 = (ulong)*(uint *)(param_4 + 0x368);
      iVar20 = param_1[0x14];
      lVar17 = *(long *)(param_4 + 0x358);
      iVar26 = param_2[0x14];
      if (*(uint *)(param_4 + 0x368) == 0) goto LAB_0060e77c;
LAB_0060e700:
      uVar32 = (int)uVar21 - 1;
      uVar25 = (ulong)(iVar26 * 0x25 & uVar32);
      lVar31 = uVar25 * 8;
      if (iVar26 == *(int *)(lVar17 + lVar31)) {
LAB_0060e720:
        if (lVar17 + lVar31 == lVar17 + uVar21 * 8) {
LAB_0060eba4:
          uVar33 = 0;
        }
        else {
          uVar33 = *(uint *)(lVar17 + lVar31 + 4);
        }
      }
      else {
        uVar33 = 0;
        if (*(int *)(lVar17 + lVar31) != -1) {
          iVar27 = 1;
          do {
            uVar33 = (int)uVar25 + iVar27;
            iVar27 = iVar27 + 1;
            uVar25 = (ulong)(uVar33 & uVar32);
            lVar31 = uVar25 * 8;
            if (iVar26 == *(int *)(lVar17 + lVar31)) goto LAB_0060e720;
          } while (*(int *)(lVar17 + lVar31) != -1);
          goto LAB_0060eba4;
        }
      }
      uVar25 = (ulong)(uVar32 & iVar20 * 0x25);
      lVar31 = uVar25 * 8;
      if (*(int *)(lVar17 + lVar31) == iVar20) {
LAB_0060e74c:
        if (lVar17 + lVar31 != lVar17 + uVar21 * 8) {
          uVar29 = *(uint *)(lVar17 + lVar31 + 4);
          goto LAB_0060e75c;
        }
      }
      else {
        uVar29 = 0;
        if (*(int *)(lVar17 + lVar31) == -1) goto LAB_0060e75c;
        iVar26 = 1;
        do {
          uVar29 = (int)uVar25 + iVar26;
          iVar26 = iVar26 + 1;
          uVar25 = (ulong)(uVar29 & uVar32);
          lVar31 = uVar25 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar31)) goto LAB_0060e74c;
        } while (*(int *)(lVar17 + lVar31) != -1);
      }
      uVar29 = 0;
LAB_0060e75c:
      if (uVar39 != 0) goto LAB_0060e788;
      do {
        bVar12 = uVar33 < uVar29;
        if (uVar33 == uVar29) {
          bVar12 = (uint)param_1[0xe] < (uint)param_2[0xe];
        }
        piVar36 = param_2;
        if (!bVar12) {
LAB_0060e810:
          piVar22 = piVar22 + -0x16;
          if ((int)uVar21 == 0) goto LAB_0060e8a0;
LAB_0060e818:
          uVar32 = (int)uVar21 - 1;
          uVar25 = (ulong)(uVar32 & iVar20 * 0x25);
          lVar31 = uVar25 * 8;
          if (*(int *)(lVar17 + lVar31) == iVar20) {
LAB_0060e838:
            if (lVar17 + lVar31 == lVar17 + uVar21 * 8) {
LAB_0060eb24:
              uVar33 = 0;
            }
            else {
              uVar33 = *(uint *)(lVar17 + lVar31 + 4);
            }
          }
          else {
            uVar33 = 0;
            if (*(int *)(lVar17 + lVar31) != -1) {
              iVar26 = 1;
              do {
                uVar33 = (int)uVar25 + iVar26;
                iVar26 = iVar26 + 1;
                uVar25 = (ulong)(uVar33 & uVar32);
                lVar31 = uVar25 * 8;
                if (iVar20 == *(int *)(lVar17 + lVar31)) goto LAB_0060e838;
              } while (*(int *)(lVar17 + lVar31) != -1);
              goto LAB_0060eb24;
            }
          }
          iVar20 = piVar22[0x14];
          uVar25 = (ulong)(iVar20 * 0x25 & uVar32);
          lVar31 = uVar25 * 8;
          if (iVar20 == *(int *)(lVar17 + lVar31)) {
LAB_0060e868:
            if (lVar17 + lVar31 != lVar17 + uVar21 * 8) {
              uVar29 = *(uint *)(lVar17 + lVar31 + 4);
              goto LAB_0060e878;
            }
          }
          else {
            uVar29 = 0;
            if (*(int *)(lVar17 + lVar31) == -1) goto LAB_0060e878;
            iVar26 = 1;
            do {
              uVar29 = (int)uVar25 + iVar26;
              iVar26 = iVar26 + 1;
              uVar25 = (ulong)(uVar29 & uVar32);
              lVar31 = uVar25 * 8;
              if (iVar20 == *(int *)(lVar17 + lVar31)) goto LAB_0060e868;
            } while (*(int *)(lVar17 + lVar31) != -1);
          }
          uVar29 = 0;
LAB_0060e878:
          if (uVar39 != 0) goto LAB_0060e9d8;
          do {
            bVar12 = uVar33 < uVar29;
            if (uVar33 == uVar29) goto LAB_0060e8a4;
            do {
              if (bVar12 == false) {
LAB_0060e8b8:
                if (piVar22 <= param_2) {
                  FUN_0060e378(param_2,local_100,local_e8,param_4,param_5);
                  lVar17 = (long)param_2 - (long)param_1;
                  if (lVar17 < 0x5d8) {
                    return;
                  }
                  if (local_e8 == 0) goto LAB_0060f6c8;
                  local_100 = param_2;
                  goto LAB_0060e3f4;
                }
                local_58 = *(undefined8 *)param_2;
                uStack_50 = *(undefined8 *)(param_2 + 2);
                local_38 = *(undefined8 *)(param_2 + 8);
                uStack_30 = *(undefined8 *)(param_2 + 10);
                local_48 = *(undefined8 *)(param_2 + 4);
                uStack_40 = *(undefined8 *)(param_2 + 6);
                local_20 = 0;
                local_1c = 4;
                local_28 = auStack_18;
                if (param_2[0xe] != 0) {
                  FUN_0060d0cc(&local_28,param_2 + 0xc);
                }
                uVar6 = *(undefined8 *)(piVar22 + 2);
                *(undefined8 *)param_2 = *(undefined8 *)piVar22;
                *(undefined8 *)(param_2 + 2) = uVar6;
                uVar6 = *(undefined8 *)(piVar22 + 6);
                *(undefined8 *)(param_2 + 4) = *(undefined8 *)(piVar22 + 4);
                *(undefined8 *)(param_2 + 6) = uVar6;
                local_8 = param_2[0x14];
                uVar6 = *(undefined8 *)(piVar22 + 10);
                *(undefined8 *)(param_2 + 8) = *(undefined8 *)(piVar22 + 8);
                *(undefined8 *)(param_2 + 10) = uVar6;
                FUN_0060d0cc(param_2 + 0xc,piVar22 + 0xc);
                param_2[0x14] = piVar22[0x14];
                *(undefined8 *)piVar22 = local_58;
                *(undefined8 *)(piVar22 + 2) = uStack_50;
                *(undefined8 *)(piVar22 + 4) = local_48;
                *(undefined8 *)(piVar22 + 6) = uStack_40;
                *(undefined8 *)(piVar22 + 8) = local_38;
                *(undefined8 *)(piVar22 + 10) = uStack_30;
                FUN_0060d0cc(piVar22 + 0xc,&local_28);
                piVar22[0x14] = local_8;
                if (local_28 != auStack_18) {
                  free(local_28);
                }
                param_2 = param_2 + 0x16;
                goto LAB_0060e6ec;
              }
              while( true ) {
                uVar21 = (ulong)*(uint *)(param_4 + 0x368);
                piVar22 = piVar22 + -0x16;
                iVar20 = param_1[0x14];
                lVar17 = *(long *)(param_4 + 0x358);
                if (*(uint *)(param_4 + 0x368) != 0) goto LAB_0060e818;
LAB_0060e8a0:
                if (uVar39 != 0) break;
LAB_0060e8a4:
                if ((uint)param_1[0xe] <= (uint)piVar22[0xe]) goto LAB_0060e8b8;
              }
              uVar33 = 0;
              uVar29 = 0;
LAB_0060e9d8:
              iVar20 = *param_1;
              if (iVar20 == 1) {
                cVar15 = FUN_006cd260(param_1[10]);
                if (cVar15 == '\0') {
                  iVar20 = *param_1;
                  goto LAB_0060e9e4;
                }
LAB_0060ea94:
                bVar12 = false;
              }
              else {
LAB_0060e9e4:
                if ((iVar20 == 0) &&
                   (*(ulong *)(param_1 + 10) == (*(ulong *)(param_1 + 10) & 0xfffffffff))) {
                  bVar12 = true;
                }
                else {
                  if ((char)param_1[2] == '\0') goto LAB_0060ea94;
                  bVar12 = ((uint)param_1[2] >> 8 & 0xfff) != 0;
                }
              }
              iVar20 = *piVar22;
              if (iVar20 == 1) {
                cVar15 = FUN_006cd260(piVar22[10]);
                if (cVar15 == '\0') {
                  iVar20 = *piVar22;
                  goto LAB_0060ea1c;
                }
LAB_0060ea8c:
                bVar14 = false;
              }
              else {
LAB_0060ea1c:
                if ((iVar20 == 0) &&
                   (*(ulong *)(piVar22 + 10) == (*(ulong *)(piVar22 + 10) & 0xfffffffff))) {
                  bVar14 = true;
                }
                else {
                  if ((char)piVar22[2] == '\0') goto LAB_0060ea8c;
                  bVar14 = ((uint)piVar22[2] >> 8 & 0xfff) != 0;
                }
              }
            } while (bVar12 != bVar14);
          } while( true );
        }
        while( true ) {
          param_2 = piVar36 + 0x16;
          iVar26 = piVar36[0x2a];
          if ((int)uVar21 != 0) goto LAB_0060e700;
LAB_0060e77c:
          uVar33 = 0;
          uVar29 = 0;
          if (uVar39 == 0) break;
LAB_0060e788:
          iVar20 = *param_2;
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(param_2[10]);
            if (cVar15 == '\0') {
              iVar20 = *param_2;
              goto LAB_0060e794;
            }
LAB_0060ea9c:
            uVar32 = 0;
          }
          else {
LAB_0060e794:
            if ((iVar20 != 0) ||
               (uVar32 = uVar38,
               *(ulong *)(param_2 + 10) != (*(ulong *)(param_2 + 10) & 0xfffffffff))) {
              if ((char)param_2[2] == '\0') goto LAB_0060ea9c;
              uVar32 = (uint)(((uint)param_2[2] >> 8 & 0xfff) != 0);
            }
          }
          iVar20 = *param_1;
          if (iVar20 == 1) {
            cVar15 = FUN_006cd260(param_1[10]);
            if (cVar15 == '\0') {
              iVar20 = *param_1;
              goto LAB_0060e7cc;
            }
LAB_0060eaa4:
            uVar34 = 0;
          }
          else {
LAB_0060e7cc:
            if ((iVar20 == 0) &&
               (*(ulong *)(param_1 + 10) == (*(ulong *)(param_1 + 10) & 0xfffffffff))) {
              uVar34 = (uint)local_d8;
            }
            else {
              if ((char)param_1[2] == '\0') goto LAB_0060eaa4;
              uVar34 = (uint)(((uint)param_1[2] >> 8 & 0xfff) != 0);
            }
          }
          iVar20 = param_1[0x14];
          lVar17 = *(long *)(param_4 + 0x358);
          uVar21 = (ulong)*(uint *)(param_4 + 0x368);
          if (uVar32 == uVar34) break;
          piVar36 = param_2;
          if (uVar32 == 0) goto LAB_0060e810;
        }
      } while( true );
    }
LAB_0060f6c8:
    local_e0 = param_1 + 0xc;
    lVar17 = (lVar17 >> 3) * 0x2e8ba2e8ba2e8ba3;
    lVar31 = lVar17 + -2 >> 1;
    piVar28 = param_1 + lVar31 * 0x16 + 0xc;
    while( true ) {
      local_78 = 0;
      local_74 = 4;
      uVar6 = *(undefined8 *)(piVar28 + -0xc);
      uVar8 = *(undefined8 *)(piVar28 + -10);
      uVar4 = *(undefined8 *)(piVar28 + -8);
      uVar9 = *(undefined8 *)(piVar28 + -6);
      uVar5 = *(undefined8 *)(piVar28 + -4);
      uVar10 = *(undefined8 *)(piVar28 + -2);
      local_80 = auStack_70;
      if (piVar28[2] == 0) {
        local_60 = piVar28[8];
        local_20 = 0;
        local_1c = 4;
        local_58 = uVar6;
        uStack_50 = uVar8;
        local_48 = uVar4;
        uStack_40 = uVar9;
        local_38 = uVar5;
        uStack_30 = uVar10;
        local_28 = auStack_18;
      }
      else {
        FUN_0060d0cc(&local_80,piVar28);
        local_60 = piVar28[8];
        local_20 = 0;
        local_1c = 4;
        local_58 = uVar6;
        uStack_50 = uVar8;
        local_48 = uVar4;
        uStack_40 = uVar9;
        local_38 = uVar5;
        uStack_30 = uVar10;
        local_28 = auStack_18;
        if (local_78 != 0) {
          FUN_0060d0cc(&local_28,&local_80);
        }
      }
      piVar28 = piVar28 + -0x16;
      local_8 = local_60;
      FUN_0060d1fc(param_1,lVar31,lVar17,&local_58,param_4,param_5 & 0xff);
      if (local_28 != auStack_18) {
        free(local_28);
      }
      if (lVar31 == 0) break;
      lVar31 = lVar31 + -1;
      if (local_80 != auStack_70) {
        free(local_80);
      }
    }
    if (local_80 != auStack_70) {
      free(local_80);
    }
    piVar28 = param_2 + -10;
    do {
      piVar22 = param_2 + -0x16;
      local_74 = 4;
      local_78 = 0;
      local_c8 = local_c8 & 0xffffffffffffff00 | param_5 & 0xff;
      uVar6 = *(undefined8 *)piVar22;
      uVar8 = *(undefined8 *)(param_2 + -0x14);
      uVar4 = *(undefined8 *)(param_2 + -0x12);
      uVar9 = *(undefined8 *)(param_2 + -0x10);
      uVar5 = *(undefined8 *)(param_2 + -0xe);
      uVar10 = *(undefined8 *)(param_2 + -0xc);
      local_80 = auStack_70;
      if (param_2[-8] != 0) {
        FUN_0060d0cc(&local_80,piVar28);
      }
      uVar7 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)piVar22 = *(undefined8 *)param_1;
      *(undefined8 *)(param_2 + -0x14) = uVar7;
      local_60 = param_2[-2];
      uVar7 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_2 + -0x12) = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(param_2 + -0x10) = uVar7;
      uVar7 = *(undefined8 *)(param_1 + 10);
      *(undefined8 *)(param_2 + -0xe) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_2 + -0xc) = uVar7;
      FUN_0060d0cc(piVar28,local_e0);
      param_2[-2] = param_1[0x14];
      local_20 = 0;
      local_1c = 4;
      local_58 = uVar6;
      uStack_50 = uVar8;
      local_48 = uVar4;
      uStack_40 = uVar9;
      local_38 = uVar5;
      uStack_30 = uVar10;
      local_28 = auStack_18;
      if (local_78 != 0) {
        FUN_0060d0cc(&local_28,&local_80);
      }
      local_8 = local_60;
      FUN_0060d1fc(param_1,0,((long)piVar22 - (long)param_1 >> 3) * 0x2e8ba2e8ba2e8ba3,&local_58,
                   param_4,local_c8);
      if (local_28 != auStack_18) {
        free(local_28);
      }
      if (local_80 != auStack_70) {
        free(local_80);
      }
      piVar28 = piVar28 + -0x16;
      param_2 = piVar22;
    } while (0xaf < (long)piVar22 - (long)param_1);
  }
  return;
}

