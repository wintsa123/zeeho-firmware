// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0060de58
// address: 0x60de58
// body: available
// range: 0x60de58-0x60e377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060de58(int *param_1,int *param_2,long param_3,byte param_4)

{
  int *piVar1;
  int *__src;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  long *__src_00;
  int *piVar21;
  long *plVar22;
  int *piVar23;
  int *piVar24;
  long *plVar25;
  ulong local_80;
  size_t local_78;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  int local_8;
  
  if ((param_1 != param_2) && (piVar24 = param_1 + 0x16, param_2 != piVar24)) {
    piVar21 = param_1 + 0x2c;
    plVar22 = (long *)(param_1 + 0x22);
    do {
      iVar14 = piVar24[0x14];
      uVar8 = *(uint *)(param_3 + 0x368);
      lVar15 = *(long *)(param_3 + 0x358);
      if (uVar8 == 0) {
        if (param_4 != 0) {
          uVar19 = 0;
          uVar18 = 0;
          goto LAB_0060e1c4;
        }
LAB_0060e1a8:
        bVar11 = (uint)param_1[0xe] < (uint)piVar24[0xe];
      }
      else {
        uVar9 = uVar8 - 1;
        uVar16 = (ulong)(iVar14 * 0x25 & uVar9);
        lVar10 = uVar16 * 8;
        if (iVar14 == *(int *)(lVar15 + lVar10)) {
LAB_0060defc:
          if (lVar15 + lVar10 == lVar15 + (ulong)uVar8 * 8) {
LAB_0060e338:
            uVar18 = 0;
          }
          else {
            uVar18 = *(uint *)(lVar15 + lVar10 + 4);
          }
        }
        else {
          uVar18 = 0;
          if (*(int *)(lVar15 + lVar10) != -1) {
            iVar20 = 1;
            do {
              uVar18 = (int)uVar16 + iVar20;
              iVar20 = iVar20 + 1;
              uVar16 = (ulong)(uVar18 & uVar9);
              lVar10 = uVar16 * 8;
              if (iVar14 == *(int *)(lVar15 + lVar10)) goto LAB_0060defc;
            } while (*(int *)(lVar15 + lVar10) != -1);
            goto LAB_0060e338;
          }
        }
        iVar14 = param_1[0x14];
        uVar16 = (ulong)(uVar9 & iVar14 * 0x25);
        lVar10 = uVar16 * 8;
        if (iVar14 == *(int *)(lVar15 + lVar10)) {
LAB_0060df30:
          if (lVar15 + lVar10 == lVar15 + (ulong)uVar8 * 8) {
LAB_0060e2f4:
            uVar19 = 0;
          }
          else {
            uVar19 = *(uint *)(lVar15 + lVar10 + 4);
          }
        }
        else {
          uVar19 = 0;
          if (*(int *)(lVar15 + lVar10) != -1) {
            iVar20 = 1;
            do {
              uVar19 = (int)uVar16 + iVar20;
              iVar20 = iVar20 + 1;
              uVar16 = (ulong)(uVar19 & uVar9);
              lVar10 = uVar16 * 8;
              if (iVar14 == *(int *)(lVar15 + lVar10)) goto LAB_0060df30;
            } while (*(int *)(lVar15 + lVar10) != -1);
            goto LAB_0060e2f4;
          }
        }
        if (param_4 == 0) {
LAB_0060df48:
          bVar11 = uVar18 < uVar19;
          if (uVar18 == uVar19) goto LAB_0060e1a8;
        }
        else {
LAB_0060e1c4:
          iVar14 = *piVar24;
          if (iVar14 == 1) {
            cVar13 = FUN_006cd260(piVar24[10]);
            if (cVar13 == '\0') {
              iVar14 = *piVar24;
              goto LAB_0060e1d0;
            }
LAB_0060e274:
            iVar14 = *param_1;
            bVar11 = false;
            bVar12 = false;
            if (iVar14 == 1) goto LAB_0060e284;
LAB_0060e208:
            bVar11 = bVar12;
            if ((iVar14 == 0) &&
               (*(ulong *)(param_1 + 10) == (*(ulong *)(param_1 + 10) & 0xfffffffff))) {
              bVar12 = true;
            }
            else {
              if ((char)param_1[2] == '\0') goto LAB_0060e2b4;
              bVar12 = ((uint)param_1[2] >> 8 & 0xfff) != 0;
            }
          }
          else {
LAB_0060e1d0:
            if ((iVar14 == 0) &&
               (*(ulong *)(piVar24 + 10) == (*(ulong *)(piVar24 + 10) & 0xfffffffff))) {
              bVar11 = true;
            }
            else {
              if ((char)piVar24[2] == '\0') goto LAB_0060e274;
              bVar11 = ((uint)piVar24[2] >> 8 & 0xfff) != 0;
            }
            iVar14 = *param_1;
            bVar12 = bVar11;
            if (iVar14 != 1) goto LAB_0060e208;
LAB_0060e284:
            cVar13 = FUN_006cd260(param_1[10]);
            if (cVar13 == '\0') {
              iVar14 = *param_1;
              bVar12 = bVar11;
              goto LAB_0060e208;
            }
LAB_0060e2b4:
            bVar12 = false;
          }
          if (bVar11 == bVar12) goto LAB_0060df48;
        }
      }
      if (bVar11 == false) {
        local_80 = local_80 & 0xffffffffffffff00 | (ulong)param_4;
        FUN_0060da3c(piVar24,param_3,local_80);
      }
      else {
        local_20 = 0;
        local_1c = 4;
        uVar2 = *(undefined8 *)piVar24;
        uVar5 = *(undefined8 *)(piVar24 + 2);
        uVar3 = *(undefined8 *)(piVar24 + 4);
        uVar6 = *(undefined8 *)(piVar24 + 6);
        uVar4 = *(undefined8 *)(piVar24 + 8);
        uVar7 = *(undefined8 *)(piVar24 + 10);
        local_28 = auStack_18;
        if (piVar24[0xe] != 0) {
          FUN_0060d0cc(&local_28,plVar22);
        }
        local_8 = piVar24[0x14];
        piVar23 = piVar24 + 0x10;
        lVar15 = ((long)piVar24 - (long)param_1 >> 3) * 0x2e8ba2e8ba2e8ba3;
        plVar25 = plVar22;
        if (0 < lVar15) {
          do {
            while( true ) {
              __src_00 = (long *)plVar25[-0xb];
              plVar25[-6] = plVar25[-0x11];
              plVar25[-5] = plVar25[-0x10];
              plVar25[-4] = plVar25[-0xf];
              plVar25[-3] = plVar25[-0xe];
              plVar25[-2] = plVar25[-0xd];
              plVar25[-1] = plVar25[-0xc];
              if (__src_00 == plVar25 + -9) break;
              if ((int *)*plVar25 != piVar23) {
                free((int *)*plVar25);
              }
              *plVar25 = plVar25[-0xb];
              *(int *)(plVar25 + 1) = (int)plVar25[-10];
              *(int *)((long)plVar25 + 0xc) = *(int *)((long)plVar25 + -0x4c);
              plVar25[-0xb] = (long)(plVar25 + -9);
              *(int *)((long)plVar25 + -0x4c) = 0;
              *(int *)(plVar25 + -10) = 0;
LAB_0060dff8:
              lVar15 = lVar15 + -1;
              *(int *)(plVar25 + 4) = (int)plVar25[-7];
              piVar23 = piVar23 + -0x16;
              plVar25 = plVar25 + -0xb;
              if (lVar15 == 0) goto LAB_0060e094;
            }
            uVar8 = *(uint *)(plVar25 + -10);
            uVar16 = (ulong)*(uint *)(plVar25 + 1);
            uVar17 = (ulong)uVar8;
            if (uVar16 < uVar17) {
              if (*(uint *)((long)plVar25 + 0xc) < uVar17) {
                *(int *)(plVar25 + 1) = 0;
                local_78 = 0;
                FUN_00ffe354(plVar25,piVar23,uVar17,4);
                __src_00 = (long *)plVar25[-0xb];
                uVar18 = *(uint *)(plVar25 + -10);
              }
              else {
                local_78 = 0;
                uVar18 = uVar8;
                if (uVar16 != 0) {
                  local_78 = uVar16 << 2;
                  memmove((void *)*plVar25,__src_00,local_78);
                  __src_00 = (long *)plVar25[-0xb];
                  uVar18 = *(uint *)(plVar25 + -10);
                }
              }
              __src = (int *)((long)__src_00 + local_78);
              piVar1 = (int *)((long)__src_00 + (ulong)uVar18 * 4);
              if (__src != piVar1) {
                memcpy((void *)(*plVar25 + local_78),__src,(long)piVar1 - (long)__src);
              }
              *(uint *)(plVar25 + 1) = uVar8;
              *(int *)(plVar25 + -10) = 0;
              goto LAB_0060dff8;
            }
            if (uVar17 != 0) {
              memmove((void *)*plVar25,__src_00,uVar17 << 2);
            }
            lVar15 = lVar15 + -1;
            *(uint *)(plVar25 + 1) = uVar8;
            piVar23 = piVar23 + -0x16;
            *(int *)(plVar25 + -10) = 0;
            *(int *)(plVar25 + 4) = (int)plVar25[-7];
            plVar25 = plVar25 + -0xb;
          } while (lVar15 != 0);
        }
LAB_0060e094:
        *(undefined8 *)param_1 = uVar2;
        *(undefined8 *)(param_1 + 2) = uVar5;
        *(undefined8 *)(param_1 + 4) = uVar3;
        *(undefined8 *)(param_1 + 6) = uVar6;
        *(undefined8 *)(param_1 + 8) = uVar4;
        *(undefined8 *)(param_1 + 10) = uVar7;
        FUN_0060d0cc(param_1 + 0xc,&local_28);
        param_1[0x14] = local_8;
        if (local_28 != auStack_18) {
          free(local_28);
        }
      }
      piVar24 = piVar24 + 0x16;
      plVar22 = plVar22 + 0xb;
      bVar11 = param_2 != piVar21;
      piVar21 = piVar21 + 0x16;
    } while (bVar11);
  }
  return;
}

