// 功能：功能未能确认；检查 bVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00413e80
// address: 0x413e80
// body: available
// range: 0x413e80-0x4144c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00413e80(long param_1,long param_2,int *param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,uint param_7,byte param_8)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  uint uVar15;
  int *piVar16;
  long *plVar17;
  
  if ((*param_3 == 0x2d) || (*param_3 == 10)) {
    lVar5 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),param_3);
    if (lVar5 == 0) {
      return 0;
    }
    plVar14 = *(long **)(lVar5 + 0x20);
    if (plVar14 != (long *)0x0) {
      do {
        piVar16 = (int *)plVar14[1];
        lVar6 = plVar14[0xc];
        lVar8 = plVar14[0xd];
        if ((*piVar16 == 0x2d) || (*piVar16 == 10)) {
          lVar7 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),piVar16);
          if (lVar7 == 0) goto LAB_00414024;
          for (plVar11 = *(long **)(lVar7 + 0x20); plVar11 != (long *)0x0;
              plVar11 = (long *)*plVar11) {
            piVar16 = (int *)plVar11[1];
            uVar10 = plVar11[0xc];
            uVar12 = plVar11[0xd];
            if ((*piVar16 == 0x2d) || (*piVar16 == 10)) {
              lVar6 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),piVar16);
              if (lVar6 == 0) goto LAB_004141e4;
              for (plVar17 = *(long **)(lVar6 + 0x20); plVar17 != (long *)0x0;
                  plVar17 = (long *)*plVar17) {
                lVar8 = FUN_00413e80(param_1,param_2,plVar17[1],plVar17 + 3,plVar17[0xc],
                                     plVar17[0xd],3,param_8);
                plVar17[1] = lVar8;
                if (lVar8 == 0) {
                  plVar11[1] = 0;
                  plVar14[1] = 0;
                  return 0;
                }
              }
            }
            else if (*(long *)(piVar16 + 2) == 0) {
              bVar2 = *(byte *)((long)plVar11 + 0x59) >> 5;
              uVar15 = bVar2 & 3;
              if ((bVar2 & 3) == 0) {
                lVar6 = *(long *)(param_1 + 8);
                uVar9 = thunk_FUN_003f9388(piVar16);
                uVar15 = *(uint *)(*(long *)(lVar6 + 8) + (uVar9 & 0xffffffff) * 4);
                if ((uVar15 == 0) && (cVar3 = thunk_FUN_003f9688(piVar16), cVar3 != '\0')) {
                  uVar13 = *(undefined8 *)(param_1 + 0x38);
                  uVar4 = *(undefined4 *)(param_2 + 0x20);
                  uVar10 = FUN_00513ce0(*(undefined8 *)(param_1 + 0x20),uVar10,uVar12);
                  FUN_00512fc0(uVar13,0x31,uVar4,"no default precision defined for %s \'%s\'\n",
                               "member",uVar10);
                  goto LAB_004141e4;
                }
              }
              if (*(char *)(param_1 + 0x50) == '\0') {
                if ((param_8 != 0) ||
                   (((uVar1 = *(uint *)((long)plVar11 + 0x54) & 0xfff8000, uVar1 != 0x8000000 &&
                     (uVar1 != 0x40000)) ||
                    (lVar6 = FUN_003d4880(*(undefined8 *)(param_1 + 0x58),uVar10,uVar12), lVar6 == 0
                    )))) {
                  uVar4 = FUN_003f4560(*(undefined8 *)(param_1 + 0x40),piVar16,uVar15);
                  goto LAB_004142c0;
                }
                lVar6 = FUN_003f8920(*(undefined8 *)(param_1 + 0x30),piVar16,3);
                if (lVar6 == 0) {
                  plVar11[1] = 0;
                  plVar14[1] = 0;
                  return 0;
                }
              }
              else {
                uVar4 = 3;
LAB_004142c0:
                lVar6 = FUN_003f8920(*(undefined8 *)(param_1 + 0x30),piVar16,uVar4);
                if (lVar6 == 0) {
LAB_004141e4:
                  plVar11[1] = 0;
                  plVar14[1] = 0;
                  return 0;
                }
              }
              *(byte *)((long)plVar11 + 0x59) =
                   *(byte *)((long)plVar11 + 0x59) & 0x80 |
                   *(byte *)((long)plVar11 + 0x59) & 0x1f | (byte)((uVar15 & 3) << 5);
            }
            else {
              lVar6 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),piVar16);
              if (lVar6 == 0) goto LAB_004141e4;
              lVar8 = FUN_00413e80(param_1,param_2,*(undefined8 *)(piVar16 + 2),plVar11 + 3,uVar10,
                                   uVar12,3,param_8);
              *(long *)(lVar6 + 8) = lVar8;
              if (lVar8 == 0) goto LAB_004141e4;
            }
            plVar11[1] = lVar6;
          }
        }
        else if (*(long *)(piVar16 + 2) == 0) {
          bVar2 = *(byte *)((long)plVar14 + 0x59) >> 5;
          uVar15 = bVar2 & 3;
          if ((bVar2 & 3) == 0) {
            lVar7 = *(long *)(param_1 + 8);
            uVar9 = thunk_FUN_003f9388(piVar16);
            uVar15 = *(uint *)(*(long *)(lVar7 + 8) + (uVar9 & 0xffffffff) * 4);
            if ((uVar15 == 0) && (cVar3 = thunk_FUN_003f9688(piVar16), cVar3 != '\0')) {
              uVar12 = *(undefined8 *)(param_1 + 0x38);
              uVar4 = *(undefined4 *)(param_2 + 0x20);
              uVar10 = FUN_00513ce0(*(undefined8 *)(param_1 + 0x20),lVar6,lVar8);
              FUN_00512fc0(uVar12,0x31,uVar4,"no default precision defined for %s \'%s\'\n","member"
                           ,uVar10);
              goto LAB_00414024;
            }
          }
          if (*(char *)(param_1 + 0x50) == '\0') {
            if (((param_8 != 0) ||
                ((uVar1 = *(uint *)((long)plVar14 + 0x54) & 0xfff8000, uVar1 != 0x8000000 &&
                 (uVar1 != 0x40000)))) ||
               (lVar6 = FUN_003d4880(*(undefined8 *)(param_1 + 0x58),lVar6,lVar8), lVar6 == 0)) {
              uVar4 = FUN_003f4560(*(undefined8 *)(param_1 + 0x40),piVar16,uVar15);
              goto LAB_00414340;
            }
            lVar7 = FUN_003f8920(*(undefined8 *)(param_1 + 0x30),piVar16,3);
            if (lVar7 == 0) {
              plVar14[1] = 0;
              return 0;
            }
          }
          else {
            uVar4 = 3;
LAB_00414340:
            lVar7 = FUN_003f8920(*(undefined8 *)(param_1 + 0x30),piVar16,uVar4);
            if (lVar7 == 0) {
LAB_00414024:
              plVar14[1] = 0;
              return 0;
            }
          }
          *(byte *)((long)plVar14 + 0x59) =
               *(byte *)((long)plVar14 + 0x59) & 0x80 |
               *(byte *)((long)plVar14 + 0x59) & 0x1f | (byte)((uVar15 & 3) << 5);
        }
        else {
          lVar7 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),piVar16);
          if (lVar7 == 0) goto LAB_00414024;
          lVar6 = FUN_00413e80(param_1,param_2,*(undefined8 *)(piVar16 + 2),plVar14 + 3,lVar6,lVar8,
                               3,param_8);
          *(long *)(lVar7 + 8) = lVar6;
          if (lVar6 == 0) goto LAB_00414024;
        }
        plVar14[1] = lVar7;
        plVar14 = (long *)*plVar14;
        if (plVar14 == (long *)0x0) {
          return lVar5;
        }
      } while( true );
    }
  }
  else {
    if (*(long *)(param_3 + 2) != 0) {
      lVar5 = FUN_003f7640(*(undefined8 *)(param_1 + 0x20),param_3);
      if (lVar5 != 0) {
        lVar6 = FUN_00413e80(param_1,param_2,*(undefined8 *)(param_3 + 2),param_4,param_5,param_6,
                             param_7,param_8);
        *(long *)(lVar5 + 8) = lVar6;
        if (lVar6 != 0) {
          return lVar5;
        }
      }
      return 0;
    }
    if ((param_4 == 0) ||
       (bVar2 = *(byte *)(param_4 + 0x41) >> 5, uVar15 = bVar2 & 3, (bVar2 & 3) == 0)) {
      lVar5 = *(long *)(param_1 + 8);
      uVar9 = thunk_FUN_003f9388(param_3);
      uVar15 = *(uint *)(*(long *)(lVar5 + 8) + (uVar9 & 0xffffffff) * 4);
      if ((uVar15 == 0) && (cVar3 = thunk_FUN_003f9688(param_3), cVar3 != '\0')) {
        if (param_7 == 4) {
          uVar12 = *(undefined8 *)(param_1 + 0x38);
          uVar4 = *(undefined4 *)(param_2 + 0x20);
          uVar10 = FUN_00513ce0(*(undefined8 *)(param_1 + 0x20),param_5,param_6);
          FUN_00512fc0(uVar12,0x32,uVar4,"no default precision defined for %s \'%s\'\n","function",
                       uVar10);
          return 0;
        }
        uVar4 = *(undefined4 *)(param_2 + 0x20);
        uVar12 = *(undefined8 *)(param_1 + 0x38);
        uVar13 = *(undefined8 *)(&DAT_013522c0 + (ulong)param_7 * 8);
        uVar10 = FUN_00513ce0(*(undefined8 *)(param_1 + 0x20),param_5,param_6);
        FUN_00512fc0(uVar12,0x31,uVar4,"no default precision defined for %s \'%s\'\n",uVar13,uVar10)
        ;
        return 0;
      }
    }
    if ((*(char *)(param_1 + 0x50) == '\0') &&
       (((param_4 != 0) <= param_8 ||
        (((uVar1 = *(uint *)(param_4 + 0x3c) & 0xfff8000, uVar1 != 0x8000000 && (uVar1 != 0x40000))
         || (lVar5 = FUN_003d4880(*(undefined8 *)(param_1 + 0x58),param_5,param_6), lVar5 == 0))))))
    {
      uVar4 = FUN_003f4560(*(undefined8 *)(param_1 + 0x40),param_3,uVar15);
    }
    else {
      uVar4 = 3;
    }
    lVar5 = FUN_003f8920(*(undefined8 *)(param_1 + 0x30),param_3,uVar4);
    if (lVar5 == 0) {
      return 0;
    }
    if (param_4 != 0) {
      *(byte *)(param_4 + 0x41) =
           *(byte *)(param_4 + 0x41) & 0x80 |
           *(byte *)(param_4 + 0x41) & 0x1f | (byte)((uVar15 & 3) << 5);
      return lVar5;
    }
  }
  return lVar5;
}

