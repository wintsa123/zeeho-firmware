// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00957e0c
// address: 0x957e0c
// body: available
// range: 0x957e0c-0x9583ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00957e0c(long *param_1,undefined8 param_2,long *param_3,char param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  uint uStack_e4;
  undefined8 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0 [24];
  
  if ((((((char)param_3[2] == '\x06') &&
        (lVar15 = *(long *)(*param_3 + 0x18), *(char *)(lVar15 + 8) == '\r')) &&
       (*(int *)(lVar15 + 0xc) - 2U < 2)) &&
      ((lVar10 = FUN_00f05728(lVar15,0), *(char *)(lVar10 + 8) == '\v' &&
       (lVar10 = FUN_00f05728(lVar15,1), *(char *)(lVar10 + 8) == '\x0f')))) &&
     ((*(int *)(lVar15 + 0xc) != 3 ||
      (lVar10 = FUN_00f05728(lVar15,2), *(char *)(lVar10 + 8) == '\x0f')))) {
    local_c8 = 0;
    local_c4 = 8;
    local_d0 = local_c0;
    auVar19 = FUN_0094f5a4(param_3);
    plVar18 = auVar19._0_8_;
    if (plVar18 != auVar19._8_8_) {
      do {
        lVar10 = *plVar18;
        if (*(char *)(lVar10 + 0x10) == '\a') {
          cVar6 = FUN_00e8e9b0(*(undefined8 *)
                                (lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 +
                                0x18));
          if (cVar6 != '\0') break;
          lVar16 = *(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
          if (*(char *)(lVar16 + 0x10) == '\r') {
            if (local_c4 <= local_c8) {
              FUN_00ffe354(&local_d0,local_c0,0,0x18);
            }
            puVar1 = local_d0;
            plVar2 = local_d0 + (ulong)local_c8 * 3;
            *plVar2 = (ulong)uStack_e4 << 0x20;
            plVar2[1] = 0;
            plVar2[2] = 0;
            uVar4 = *(uint *)(lVar16 + 0x20);
            uVar5 = local_c8 + 1;
            local_c8 = uVar5;
            if (uVar4 < 0x41) {
              uVar7 = (undefined4)*(ulong *)(lVar16 + 0x18);
              if (0xffff < *(ulong *)(lVar16 + 0x18)) {
                uVar7 = 0xffff;
              }
            }
            else {
              iVar8 = FUN_00fd9f6c(lVar16 + 0x18);
              uVar7 = 0xffff;
              if ((uVar4 - iVar8 < 0x41) &&
                 (uVar7 = (undefined4)**(ulong **)(lVar16 + 0x18),
                 0xffff < **(ulong **)(lVar16 + 0x18))) {
                uVar7 = 0xffff;
              }
            }
            *(undefined4 *)(puVar1 + (ulong)uVar5 * 3 + -3) = uVar7;
            puVar1[(ulong)uVar5 * 3 + -2] =
                 *(undefined8 *)
                  (lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 + 0x18);
            if ((*(int *)(lVar15 + 0xc) == 3) &&
               (cVar6 = FUN_00e8e9b0(*(undefined8 *)
                                      (lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) *
                                                -0x18 + 0x30)), cVar6 == '\0')) {
              lVar10 = FUN_00f0cba0(*(undefined8 *)
                                     (lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18
                                     + 0x30));
              if (3 < *(byte *)(lVar10 + 0x10)) {
                lVar10 = 0;
              }
              puVar1[(ulong)uVar5 * 3 + -1] = lVar10;
            }
          }
        }
        plVar18 = plVar18 + 3;
      } while (auVar19._8_8_ != plVar18);
    }
    iVar8 = -1;
    iVar9 = FUN_00e9f2f0(param_2,0);
    puVar1 = local_d0;
    if (iVar9 != 0) {
      iVar8 = 0x1f - (int)LZCOUNT(iVar9);
    }
    puVar3 = local_d0 + (ulong)local_c8 * 3;
    lVar15 = ((long)((ulong)local_c8 * 0x18) >> 3) * -0x5555555555555555;
    if (lVar15 != 0) {
LAB_009580d4:
      puVar17 = operator_new(lVar15 * 0x18,(nothrow_t *)&std::nothrow);
      if (puVar17 == (undefined8 *)0x0) goto LAB_009580cc;
      puVar12 = puVar17 + lVar15 * 3;
      if (puVar12 != puVar17) {
        uVar13 = puVar1[1];
        *puVar17 = *puVar1;
        puVar17[1] = uVar13;
        puVar11 = puVar17 + 3;
        puVar17[2] = puVar1[2];
        if (puVar12 == puVar11) {
          puVar12 = puVar17;
        }
        else {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              puVar11[2] = puVar11[-1];
              *puVar11 = puVar11[-3];
              puVar11[1] = puVar11[-2];
            }
            puVar11 = puVar11 + 3;
          } while (puVar12 != puVar11);
          puVar12 = puVar17 + ((((ulong)((long)puVar12 - (long)(puVar17 + 6)) >> 3) *
                                0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
        }
        uVar13 = puVar12[1];
        *puVar1 = *puVar12;
        puVar1[1] = uVar13;
        puVar1[2] = puVar12[2];
      }
      FUN_0094ecd8(puVar1,puVar3,puVar17,lVar15,0);
      goto LAB_0095819c;
    }
LAB_00958370:
    puVar17 = (undefined8 *)0x0;
    FUN_0094d33c(puVar1,puVar3,0);
LAB_0095819c:
    operator_delete(puVar17,(nothrow_t *)&std::nothrow);
    puVar3 = local_d0 + (ulong)local_c8 * 3;
    for (puVar1 = local_d0; puVar1 != puVar3; puVar1 = puVar1 + 3) {
      plVar18 = (long *)0x0;
      if (*(code **)(*(long *)param_1[0xe] + 0x18) != (code *)&LAB_0094c914) {
        plVar18 = (long *)(**(code **)(*(long *)param_1[0xe] + 0x18))();
      }
      lVar15 = puVar1[2];
      if (lVar15 == 0) {
        uVar13 = 0;
LAB_00958224:
        if (param_4 == '\0') {
          pcVar14 = *(code **)(*plVar18 + 0x68);
          if (pcVar14 != (code *)&LAB_0094c928) goto LAB_0095832c;
          lVar15 = plVar18[0x61];
        }
        else {
          pcVar14 = *(code **)(*plVar18 + 0x60);
          if (pcVar14 == (code *)&LAB_0094c920) {
            lVar15 = plVar18[0x60];
          }
          else {
LAB_0095832c:
            lVar15 = (*pcVar14)(plVar18,*(undefined4 *)puVar1,uVar13);
          }
        }
        (**(code **)(*(long *)param_1[0x11] + 0xa0))((long *)param_1[0x11],lVar15,0);
        uVar5 = *(uint *)(param_1[0x11] + 0x70);
        if (uVar5 != 0) {
          lVar15 = *(long *)(param_1[0x11] + 0x68) + (ulong)uVar5 * 0x20;
          if ((*(long *)(lVar15 + -0x10) != *(long *)(lVar15 + -0x20)) ||
             (*(long *)(lVar15 + -8) != *(long *)(lVar15 + -0x18))) {
            FUN_0094dc30(param_1,iVar8);
          }
        }
        if (*(code **)(*param_1 + 0x130) == (code *)&LAB_005b81c4) {
          FUN_00956f64();
        }
        else {
          (**(code **)(*param_1 + 0x130))(param_1,param_2,puVar1[1]);
        }
      }
      else if (((*(byte *)(lVar15 + 0x20) & 0xf) != 1) &&
              (cVar6 = FUN_00ec8d54(lVar15), cVar6 == '\0')) {
        uVar13 = FUN_00babe60(param_1[0xe],lVar15);
        goto LAB_00958224;
      }
    }
    if (local_d0 != local_c0) {
      free(local_d0);
    }
  }
  return;
LAB_009580cc:
  lVar15 = lVar15 >> 1;
  if (lVar15 == 0) goto LAB_00958370;
  goto LAB_009580d4;
}

