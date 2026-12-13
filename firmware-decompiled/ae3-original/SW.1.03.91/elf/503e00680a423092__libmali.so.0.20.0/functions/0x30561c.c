// 功能：功能未能确认；可见对 lseek 的调用。
// rea decompile_all
// name: FUN_0030561c
// address: 0x30561c
// body: available
// range: 0x30561c-0x30561f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0030561c(long param_1,long param_2,long param_3,long param_4,long param_5,char param_6,
                byte param_7,char param_8,undefined1 param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  __off_t _Var11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  int *piStack_50;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  bVar5 = *(int *)(param_2 + 0x48) == 0;
  uVar3 = 0x4001000c;
  uVar2 = 0x4001020c;
  if (bVar5) {
    uVar3 = 0x4000000f;
    uVar2 = 0x4000020f;
  }
  iVar4 = *(int *)(param_2 + 0x40);
  uVar16 = 0x1000c;
  uStack_10 = *(ulong *)(param_2 + 0x20);
  if (bVar5) {
    uVar16 = 0xf;
  }
  if (iVar4 < 1) {
    lVar19 = FUN_00305320(param_2);
    *(long *)(param_2 + 0x240) = lVar19;
    if (lVar19 != 0) {
      return 0;
    }
    iVar7 = 2;
  }
  else {
    bVar5 = param_5 != 0;
    iVar18 = 0;
    lVar19 = 0;
    if (((uint)(uStack_10 >> 0x17) & 0xf) == 0xc) goto LAB_00305898;
LAB_003056fc:
    uVar14 = *(ulong *)(param_4 + (long)iVar18 * 8);
    if (bVar5) {
      uVar14 = uVar14 + *(long *)(param_5 + (long)iVar18 * 8);
    }
LAB_0030570c:
    lVar17 = param_3 + lVar19 * 4;
    iVar7 = *(int *)(lVar17 + 0x30);
    if (iVar7 != 0) goto LAB_003058bc;
LAB_00305718:
    if (param_6 == '\0') {
      piVar9 = (int *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x638);
      piStack_50 = piVar9;
      if (piVar9 != (int *)0x0) {
        iVar7 = FUN_003a3500(piVar9 + 6,*(undefined8 *)(param_1 + 0xa0),10,uVar3);
        if (iVar7 == 0) {
          *piVar9 = 0;
          piVar9[2] = 0;
          piVar9[3] = 0;
          piVar9[4] = 0;
          piVar9[5] = 0;
          *(long *)(piVar9 + 0x18c) = param_1;
        }
        else {
          piStack_50 = (int *)0x0;
          FUN_003a4640(piVar9);
        }
      }
      *(int **)(param_2 + lVar19 * 0x38 + 0x140) = piStack_50;
    }
    else {
      piVar9 = (int *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x638);
      piStack_50 = piVar9;
      if (piVar9 != (int *)0x0) {
        lVar15 = (uVar14 - 1 >> 0xc) + 1;
        lVar10 = FUN_003afd60(*(undefined8 *)(param_1 + 0xa0),lVar15,0,lVar15,uVar2);
        if (lVar10 != 0) {
          iVar7 = FUN_003a3580(piVar9 + 6,*(undefined8 *)(param_1 + 0xa0),lVar10,lVar15);
          if (iVar7 == 0) {
            *piVar9 = 0;
            *(long *)(piVar9 + 2) = lVar10;
            *(long *)(piVar9 + 4) = lVar15;
            *(long *)(piVar9 + 0x18c) = param_1;
            goto LAB_0030578c;
          }
          FUN_003af7e0(*(undefined8 *)(param_1 + 0xa0),lVar10,lVar15);
        }
        piStack_50 = (int *)0x0;
        FUN_003a4640(piVar9);
      }
LAB_0030578c:
      *(int **)(param_2 + lVar19 * 0x38 + 0x140) = piStack_50;
    }
    if (piStack_50 != (int *)0x0) {
      do {
        if (param_7 == 0 && param_8 == '\0') {
          uVar13 = 0;
          if (bVar5) {
            uVar13 = *(undefined8 *)(param_5 + lVar19 * 8);
          }
          lVar15 = *(long *)(param_4 + lVar19 * 8);
        }
        else {
          lVar10 = lVar19 * 8;
          if (((uint)(uStack_10 >> 0x17) & 0xf) == 0xc) {
            if ((uStack_10 >> 0x23 & 1) == 0) {
              lVar15 = *(long *)(param_4 + lVar10 + 8) + *(long *)(param_4 + lVar19 * 8);
            }
            else {
              lVar15 = *(long *)(param_4 + lVar10 + 8) * 2 + *(long *)(param_4 + lVar19 * 8);
            }
          }
          else {
            lVar15 = *(long *)(param_4 + lVar19 * 8);
            if (!bVar5) {
              uVar13 = 0;
              goto LAB_003057e0;
            }
            lVar15 = lVar15 + *(long *)(param_5 + lVar19 * 8);
          }
          uVar13 = 0;
          if ((bVar5 & param_7) != 0) {
            uVar13 = *(undefined8 *)(param_5 + lVar10);
          }
        }
LAB_003057e0:
        if ((param_6 == '\0') && (*(int *)(lVar17 + 0x30) == 0)) {
          iVar7 = FUN_003a3620(piStack_50 + 6,param_2 + lVar19 * 0x38 + 0x130,lVar15,param_9);
        }
        else {
          iVar7 = FUN_003a36e0(piStack_50 + 6,param_2 + lVar19 * 0x38 + 0x130,uVar13,lVar15);
        }
        if (iVar7 != 0) goto LAB_00305960;
        if (param_7 == 0) {
LAB_00305874:
          iVar18 = iVar18 + 1;
        }
        else {
          lVar19 = param_2 + lVar19 * 0x38;
          lVar17 = param_2 + (long)(iVar18 + 1) * 0x38;
          uVar13 = *(undefined8 *)(lVar19 + 0x138);
          *(undefined8 *)(lVar17 + 0x130) = *(undefined8 *)(lVar19 + 0x130);
          *(undefined8 *)(lVar17 + 0x138) = uVar13;
          if ((uStack_10._4_4_ >> 3 & 1) != 0) {
            iVar18 = iVar18 + 2;
            uVar13 = *(undefined8 *)(lVar19 + 0x138);
            lVar17 = param_2 + (long)iVar18 * 0x38;
            *(undefined8 *)(lVar17 + 0x130) = *(undefined8 *)(lVar19 + 0x130);
            *(undefined8 *)(lVar17 + 0x138) = uVar13;
            goto LAB_00305874;
          }
          iVar18 = iVar18 + 2;
        }
        if (iVar4 <= iVar18) {
          lVar19 = FUN_00305320(param_2);
          *(long *)(param_2 + 0x240) = lVar19;
          if (lVar19 != 0) {
            return 0;
          }
          break;
        }
        lVar19 = (long)iVar18;
        if (((uint)(uStack_10 >> 0x17) & 0xf) != 0xc) goto LAB_003056fc;
LAB_00305898:
        if ((uStack_10 >> 0x23 & 1) == 0) {
          uVar14 = *(long *)(param_4 + lVar19 * 8 + 8) + *(long *)(param_4 + (long)iVar18 * 8);
          goto LAB_0030570c;
        }
        lVar17 = param_3 + lVar19 * 4;
        iVar7 = *(int *)(lVar17 + 0x30);
        uVar14 = *(long *)(param_4 + lVar19 * 8 + 8) * 2 + *(long *)(param_4 + (long)iVar18 * 8);
        if (iVar7 == 0) goto LAB_00305718;
LAB_003058bc:
        uStack_8 = 0;
        piVar9 = (int *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x638);
        piStack_50 = piVar9;
        if (piVar9 != (int *)0x0) {
          if (iVar7 == 2) {
            _Var11 = lseek(*(int *)(lVar17 + 0x20),0,2);
            iVar7 = 2;
            if (_Var11 < 0) goto LAB_00305900;
            uVar1 = (int)_Var11 + 0xfff;
            uVar12 = (ulong)uVar1 & 0xfffff000;
            if ((uVar14 <= uVar12) || ((uVar1 & 0xfffff000) == 0)) goto LAB_00305900;
            uVar12 = (uVar14 + 0xfff) - uVar12;
            uVar14 = uVar12 >> 0xc;
            if (0xfffffffffff < uVar12) {
              uVar14 = 0;
            }
          }
          else {
LAB_00305900:
            uVar14 = 0;
          }
          lVar15 = FUN_003afbe0(*(undefined8 *)(param_1 + 0xa0),iVar7,param_3 + (lVar19 + 8) * 4,
                                uVar16,uVar14,&uStack_8);
          if (lVar15 != 0) {
            iVar8 = FUN_003a3580(piVar9 + 6,*(undefined8 *)(param_1 + 0xa0),lVar15,uStack_8);
            if (iVar8 == 0) {
              *piVar9 = iVar7;
              if (iVar7 == 2) {
                piVar9[1] = *(int *)(lVar17 + 0x20);
              }
              *(long *)(piVar9 + 2) = lVar15;
              *(undefined8 *)(piVar9 + 4) = uStack_8;
              *(long *)(piVar9 + 0x18c) = param_1;
              goto LAB_00305944;
            }
            FUN_003af7e0(*(undefined8 *)(param_1 + 0xa0),lVar15,uStack_8);
          }
          piStack_50 = (int *)0x0;
          FUN_003a4640(piVar9);
        }
LAB_00305944:
        *(int **)(param_2 + lVar19 * 0x38 + 0x140) = piStack_50;
        if (piStack_50 == (int *)0x0) break;
      } while( true );
    }
    iVar7 = 2;
LAB_00305960:
    if (param_7 == 0) {
      lVar19 = param_2 + 0x130;
      do {
        if (*(long *)(lVar19 + 8) != 0) {
          FUN_003a37a0(lVar19);
        }
        lVar17 = *(long *)(lVar19 + 0x10);
        if (lVar17 != 0) {
          lVar15 = *(long *)(lVar17 + 0x630);
          FUN_003a35e0(lVar17 + 0x18);
          if (*(long *)(lVar17 + 8) != 0) {
            FUN_003af7e0(*(undefined8 *)(lVar15 + 0xa0),*(long *)(lVar17 + 8),
                         *(undefined8 *)(lVar17 + 0x10));
          }
          FUN_003a4640(lVar17);
        }
        *(undefined8 *)(lVar19 + 0x10) = 0;
        lVar19 = lVar19 + 0x38;
      } while (lVar19 != param_2 + (ulong)(iVar4 - 1) * 0x38 + 0x168);
    }
    else {
      param_2 = param_2 + 0x130;
      iVar18 = 0;
      do {
        cVar6 = FUN_003973e0(&uStack_10,iVar18);
        if (cVar6 == '\0') {
          if (*(long *)(param_2 + 8) != 0) {
            FUN_003a37a0(param_2);
          }
          lVar19 = *(long *)(param_2 + 0x10);
          if (lVar19 != 0) {
            lVar17 = *(long *)(lVar19 + 0x630);
            FUN_003a35e0(lVar19 + 0x18);
            if (*(long *)(lVar19 + 8) != 0) {
              FUN_003af7e0(*(undefined8 *)(lVar17 + 0xa0),*(long *)(lVar19 + 8),
                           *(undefined8 *)(lVar19 + 0x10));
            }
            FUN_003a4640(lVar19);
          }
          *(undefined8 *)(param_2 + 0x10) = 0;
        }
        else {
          *(undefined8 *)(param_2 + 8) = 0;
          *(undefined8 *)(param_2 + 0x10) = 0;
        }
        iVar18 = iVar18 + 1;
        param_2 = param_2 + 0x38;
      } while (iVar4 != iVar18);
    }
  }
  return iVar7;
}

