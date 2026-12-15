// 功能：功能未能确认；根据 uVar14 分派处理分支。
// rea decompile_all
// name: FUN_00424800
// address: 0x424800
// body: available
// range: 0x424800-0x425877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00424800(long *param_1,long *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar6;
  ulong uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  
  if (param_2 != (long *)0x0) {
    iVar4 = *(int *)((long)param_1 + 0xc);
    lVar10 = *param_1;
    *(undefined4 *)(param_2 + 1) = 1;
    *param_2 = lVar10 + iVar4;
  }
  iVar4 = *(int *)((long)param_1 + 0xc);
  iVar9 = (int)param_1[1];
  if (iVar4 < iVar9) {
    *(int *)((long)param_1 + 0xc) = iVar4 + 1;
    uVar14 = (uint)*(byte *)(*param_1 + (long)iVar4);
  }
  else {
    uVar14 = 0;
    *(int *)((long)param_1 + 0xc) = iVar4 + 1;
  }
  do {
    switch(uVar14) {
    case 0:
      goto switchD_0042491c_caseD_0;
    default:
      iVar11 = *(int *)((long)param_1 + 0xc);
      if (0x19 < (uVar14 & 0xffffffdf) - 0x41) goto LAB_0042487c;
      goto LAB_00424ba8;
    case 9:
    case 0xb:
    case 0xc:
    case 0x20:
      lVar10 = (long)*(int *)((long)param_1 + 0xc);
      iVar4 = *(int *)((long)param_1 + 0xc);
      iVar11 = 0;
      goto LAB_00424b60;
    case 10:
    case 0xd:
      iVar4 = *(int *)((long)param_1 + 0xc);
      uVar12 = 1;
      if (iVar4 < iVar9) {
        bVar2 = *(byte *)(*param_1 + (long)iVar4);
        if ((bVar2 != uVar14) && ((bVar2 == 0xd || (bVar2 == 10)))) {
          uVar12 = 2;
          *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        }
      }
      if (param_2 == (long *)0x0) {
        return 5;
      }
      *(undefined4 *)(param_2 + 1) = uVar12;
      return 5;
    case 0x21:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if ((iVar9 <= iVar4) ||
         (*(int *)((long)param_1 + 0xc) = iVar4 + 1, *(char *)(*param_1 + (long)iVar4) != '=')) {
        *(int *)((long)param_1 + 0xc) = iVar4;
        return 0x12;
      }
      if (param_2 != (long *)0x0) {
        *(undefined4 *)(param_2 + 1) = 2;
      }
      return 0x22;
    case 0x23:
      return 4;
    case 0x25:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if ((iVar9 <= iVar4) ||
         (*(int *)((long)param_1 + 0xc) = iVar4 + 1, *(char *)(*param_1 + (long)iVar4) != '=')) {
        *(int *)((long)param_1 + 0xc) = iVar4;
        return 0x2a;
      }
      if (param_2 != (long *)0x0) {
        *(undefined4 *)(param_2 + 1) = 2;
      }
      return 0x31;
    case 0x26:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x32;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '&') {
          if (param_2 == (long *)0x0) {
            return 0x25;
          }
          *(undefined4 *)(param_2 + 1) = 2;
          return 0x25;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x2c;
    case 0x28:
      return 0xd;
    case 0x29:
      return 0xe;
    case 0x2a:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if ((iVar9 <= iVar4) ||
         (*(int *)((long)param_1 + 0xc) = iVar4 + 1, *(char *)(*param_1 + (long)iVar4) != '=')) {
        *(int *)((long)param_1 + 0xc) = iVar4;
        return 0x15;
      }
      if (param_2 != (long *)0x0) {
        *(undefined4 *)(param_2 + 1) = 2;
      }
      return 0x1d;
    case 0x2b:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x1b;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '+') {
          if (param_2 == (long *)0x0) {
            return 0x23;
          }
          *(undefined4 *)(param_2 + 1) = 2;
          return 0x23;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x14;
    case 0x2c:
      return 10;
    case 0x2d:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x1c;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '-') {
          if (param_2 == (long *)0x0) {
            return 0x24;
          }
          *(undefined4 *)(param_2 + 1) = 2;
          return 0x24;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x13;
    case 0x2e:
      iVar11 = *(int *)((long)param_1 + 0xc);
      if ((iVar9 <= iVar11) || (9 < *(byte *)(*param_1 + (long)iVar11) - 0x30)) {
        return 0x11;
      }
LAB_0042487c:
      bVar3 = false;
      break;
    case 0x2f:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar9 <= iVar4) {
LAB_00424ab8:
        *(int *)((long)param_1 + 0xc) = iVar4;
        return 0x16;
      }
      lVar10 = *param_1;
      iVar11 = iVar4 + 1;
      *(int *)((long)param_1 + 0xc) = iVar11;
      cVar1 = *(char *)(lVar10 + iVar4);
      if (cVar1 == '=') {
        if (param_2 != (long *)0x0) {
          *(undefined4 *)(param_2 + 1) = 2;
        }
        return 0x1e;
      }
      if (cVar1 != '/') {
        if (cVar1 == '*') {
          bVar3 = false;
          *(undefined1 *)((long)param_1 + 0x3c) = 1;
          lVar13 = (long)iVar11;
          do {
            iVar4 = iVar11 + 1;
            *(int *)((long)param_1 + 0xc) = iVar4;
            if ((iVar9 <= iVar11) || (cVar1 = *(char *)(lVar10 + lVar13), cVar1 == '\0')) {
              FUN_00512fc0(param_1[5],0xc,iVar4,"Unterminated comment\n");
              if (param_2 == (long *)0x0) {
                return 0;
              }
              iVar4 = *(int *)((long)param_1 + 0xc);
              lVar10 = *param_1;
              *(undefined4 *)(param_2 + 1) = 0;
              *param_2 = lVar10 + (long)iVar4 + -1;
              return 0;
            }
            if (cVar1 == '\n') {
              *(int *)(param_1 + 8) = (int)param_1[8] + 1;
            }
            else if ((cVar1 == '/') && (bVar3)) {
              if (param_2 != (long *)0x0) {
                *(undefined4 *)(param_2 + 1) = 1;
                *param_2 = (long)" ";
              }
              uVar14 = 6;
              if ((char)param_1[7] == '\0') {
                uVar14 = 0xf6;
              }
              return (ulong)uVar14;
            }
            bVar3 = cVar1 == '*';
            lVar13 = lVar13 + 1;
            iVar11 = iVar4;
          } while( true );
        }
        goto LAB_00424ab8;
      }
      lVar13 = (long)iVar11;
      while( true ) {
        if (iVar9 <= iVar11) {
          *(int *)((long)param_1 + 0xc) = iVar11 + 1;
          goto switchD_0042491c_caseD_0;
        }
        *(int *)((long)param_1 + 0xc) = iVar11 + 1;
        cVar1 = *(char *)(lVar10 + lVar13);
        if ((cVar1 == '\r') || (cVar1 == '\n')) break;
        lVar13 = lVar13 + 1;
        if (cVar1 == '\0') goto switchD_0042491c_caseD_0;
        iVar11 = iVar11 + 1;
      }
      if (cVar1 == '\0') goto switchD_0042491c_caseD_0;
      *(int *)((long)param_1 + 0xc) = iVar11;
      bVar3 = true;
      break;
    case 0x3a:
      return 0xb;
    case 0x3b:
      return 7;
    case 0x3c:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        iVar11 = iVar4 + 1;
        *(int *)((long)param_1 + 0xc) = iVar11;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x1f;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '<') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
            iVar11 = *(int *)((long)param_1 + 0xc);
            iVar9 = (int)param_1[1];
          }
          if ((iVar9 <= iVar11) ||
             (*(int *)((long)param_1 + 0xc) = iVar11 + 1, *(char *)(*param_1 + (long)iVar11) != '=')
             ) {
            *(int *)((long)param_1 + 0xc) = iVar11;
            return 0x30;
          }
          if (param_2 == (long *)0x0) {
            return 0x2e;
          }
          *(undefined4 *)(param_2 + 1) = 3;
          return 0x2e;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x18;
    case 0x3d:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if ((iVar9 <= iVar4) ||
         (*(int *)((long)param_1 + 0xc) = iVar4 + 1, *(char *)(*param_1 + (long)iVar4) != '=')) {
        *(int *)((long)param_1 + 0xc) = iVar4;
        return 0xc;
      }
      if (param_2 != (long *)0x0) {
        *(undefined4 *)(param_2 + 1) = 2;
      }
      return 0x21;
    case 0x3e:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        iVar11 = iVar4 + 1;
        *(int *)((long)param_1 + 0xc) = iVar11;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x20;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '>') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
            iVar11 = *(int *)((long)param_1 + 0xc);
            iVar9 = (int)param_1[1];
          }
          if ((iVar9 <= iVar11) ||
             (*(int *)((long)param_1 + 0xc) = iVar11 + 1, *(char *)(*param_1 + (long)iVar11) != '=')
             ) {
            *(int *)((long)param_1 + 0xc) = iVar11;
            return 0x2f;
          }
          if (param_2 == (long *)0x0) {
            return 0x2d;
          }
          *(undefined4 *)(param_2 + 1) = 3;
          return 0x2d;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x19;
    case 0x3f:
      return 0x1a;
    case 0x5b:
      return 0xf;
    case 0x5c:
      return 0x17;
    case 0x5d:
      return 0x10;
    case 0x5e:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x33;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '^') {
          if (param_2 == (long *)0x0) {
            return 0x27;
          }
          *(undefined4 *)(param_2 + 1) = 2;
          return 0x27;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x29;
    case 0x7b:
      return 8;
    case 0x7c:
      iVar4 = *(int *)((long)param_1 + 0xc);
      if (iVar4 < iVar9) {
        *(int *)((long)param_1 + 0xc) = iVar4 + 1;
        if (*(char *)(*param_1 + (long)iVar4) == '=') {
          if (param_2 != (long *)0x0) {
            *(undefined4 *)(param_2 + 1) = 2;
          }
          return 0x34;
        }
        if (*(char *)(*param_1 + (long)iVar4) == '|') {
          if (param_2 == (long *)0x0) {
            return 0x26;
          }
          *(undefined4 *)(param_2 + 1) = 2;
          return 0x26;
        }
      }
      *(int *)((long)param_1 + 0xc) = iVar4;
      return 0x2b;
    case 0x7d:
      return 9;
    case 0x7e:
      return 0x28;
    }
    if (((uVar14 - 0x30 < 10) || (uVar14 == 0x2e)) ||
       ((uVar14 == 0x5f || ((uVar14 & 0xc0) == 0xc0)))) {
LAB_00424ba8:
      iVar11 = iVar11 + -1;
      *(int *)((long)param_1 + 0xc) = iVar11;
      uVar19 = 0;
      uVar14 = 0;
      iVar15 = iVar11;
      iVar4 = iVar11;
      goto LAB_00424bd4;
    }
    if (!bVar3) {
      FUN_00512fc0(param_1[5],0xc,iVar11,"Unknown character \'%c\'(%d)\n",uVar14);
      iVar11 = *(int *)((long)param_1 + 0xc);
    }
    if (param_2 != (long *)0x0) {
      lVar10 = *param_1;
      *(undefined4 *)(param_2 + 1) = 1;
      *param_2 = lVar10 + iVar11;
      iVar11 = *(int *)((long)param_1 + 0xc);
    }
    iVar9 = (int)param_1[1];
    if (iVar9 <= iVar11) {
      *(int *)((long)param_1 + 0xc) = iVar11 + 1;
      if (iVar9 <= iVar11 + 1) {
        return 0;
      }
switchD_0042491c_caseD_0:
      if (param_2 == (long *)0x0) {
        return 0;
      }
      *(undefined4 *)(param_2 + 1) = 0;
      return 0;
    }
    *(int *)((long)param_1 + 0xc) = iVar11 + 1;
    uVar14 = (uint)*(byte *)(*param_1 + (long)iVar11);
    if (iVar9 <= iVar11 + 1) {
      return 0;
    }
  } while( true );
LAB_00424b60:
  if (iVar9 <= iVar4) {
LAB_00424b6c:
    *(int *)((long)param_1 + 0xc) = iVar4;
    if (param_2 == (long *)0x0) {
      return 6;
    }
    *(int *)(param_2 + 1) = iVar11 + 1;
    return 6;
  }
  *(int *)((long)param_1 + 0xc) = iVar4 + 1;
  bVar2 = *(byte *)(*param_1 + lVar10);
  if (((bVar2 != 0x20) && (bVar2 != 9)) && (1 < bVar2 - 0xb)) goto LAB_00424b6c;
  lVar10 = lVar10 + 1;
  iVar4 = iVar4 + 1;
  iVar11 = iVar11 + 1;
  goto LAB_00424b60;
LAB_00424bd4:
  if (iVar15 < iVar9) goto LAB_00424fb8;
  *(int *)((long)param_1 + 0xc) = iVar15 + 1;
  switch(uVar14) {
  case 0:
    bVar3 = false;
    uVar7 = 0;
    uVar14 = 0;
    uVar16 = 0;
LAB_004253b8:
    if (bVar3) {
      if (uVar14 != 0xc0) {
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        if (iVar9 <= iVar15) {
          uVar19 = 0xffffffbf;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
          uVar14 = 0;
          uVar16 = 0;
          goto LAB_0042530c;
        }
        uVar14 = 1;
        lVar10 = *param_1;
        goto LAB_00424fbc;
      }
    }
    else if (uVar14 != 0xc0) {
      if (uVar16 == 0x30) {
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        if (iVar9 <= iVar15) {
          uVar14 = 0;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
          uVar16 = 0;
          goto LAB_00425590;
        }
        uVar14 = 2;
        lVar10 = *param_1;
      }
      else {
        while (8 < uVar7 - 0x31) {
          if (uVar16 == 0x2e) {
            iVar15 = *(int *)((long)param_1 + 0xc);
            iVar4 = iVar4 + 1;
            if (iVar9 <= iVar15) goto LAB_0042548c;
            uVar14 = 4;
            goto LAB_00424fb8;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          if (iVar15 < iVar9) {
            uVar14 = 0;
            lVar10 = *param_1;
            goto LAB_00424fbc;
          }
          uVar16 = 0;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
          uVar7 = 0;
        }
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        if (iVar9 <= iVar15) goto LAB_004255b4;
        uVar14 = 7;
        lVar10 = *param_1;
      }
LAB_00424fbc:
      *(int *)((long)param_1 + 0xc) = iVar15 + 1;
      bVar2 = *(byte *)(lVar10 + iVar15);
      uVar5 = (uint)bVar2;
      uVar17 = (uint)bVar2;
      uVar16 = (uint)bVar2;
      if (8 < uVar14) {
switchD_004250d4_caseD_3:
        uVar14 = bVar2 & 0xffffffdf;
        if (((uVar14 - 0x41 & 0xff) < 6) || (bVar2 - 0x30 < 10)) {
          if ((bVar2 & 0xc0) == 0xc0) {
            uVar14 = 3;
            goto LAB_00425338;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          if (iVar9 <= iVar15) {
            uVar17 = 0;
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            goto LAB_0042505c;
          }
          uVar14 = 3;
        }
        else {
          if ((uVar14 != 0x55) || (*(int *)(param_1[3] + 0x78) == 0)) goto LAB_0042505c;
          if ((bVar2 & 0xc0) == 0xc0) {
            uVar14 = 8;
            goto LAB_00425338;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          if (iVar9 <= iVar15) {
LAB_00425024:
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            goto switchD_00424bf8_caseD_8;
          }
          uVar14 = 8;
        }
        goto LAB_00424fbc;
      }
      uVar6 = (uint)bVar2;
      uVar7 = (uint)bVar2;
      switch(uVar14) {
      case 0:
        goto switchD_004250d4_caseD_0;
      case 1:
        uVar14 = uVar7 & 0xc0;
        uVar19 = (uVar7 & 0xffffffdf) - 0x41;
        uVar16 = (uint)bVar2;
LAB_0042530c:
        if (uVar19 < 0x1a) {
          if (uVar14 == 0xc0) {
LAB_00425578:
            uVar19 = 0x35;
            goto LAB_00425334;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          if (iVar9 <= iVar15) goto LAB_004254e0;
        }
        else {
          while( true ) {
            if ((9 < uVar16 - 0x30) && (uVar16 != 0x5f)) {
              uVar19 = 0x35;
              if (uVar14 != 0xc0) goto LAB_00425064;
              goto LAB_00425334;
            }
            if (uVar14 == 0xc0) goto LAB_00425578;
            iVar15 = *(int *)((long)param_1 + 0xc);
            iVar4 = iVar4 + 1;
            if (iVar15 < iVar9) break;
LAB_004254e0:
            uVar16 = 0;
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            uVar14 = 0;
          }
        }
        uVar14 = 1;
        uVar19 = 0x35;
        lVar10 = *param_1;
        goto LAB_00424fbc;
      case 2:
        uVar14 = uVar7 & 0xffffffdf;
        if (uVar14 == 0x58) {
          if ((uVar6 & 0xc0) == 0xc0) {
            uVar19 = 2;
            uVar14 = 3;
            goto LAB_00425338;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          if (iVar9 <= iVar15) {
            uVar19 = 2;
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            goto LAB_00425064;
          }
          uVar14 = 3;
          uVar19 = 2;
          goto LAB_00424fbc;
        }
        if (uVar7 == 0x2e) goto LAB_00425474;
        if (uVar14 != 0x45) {
LAB_00425590:
          if (uVar16 - 0x30 < 10) {
            iVar15 = *(int *)((long)param_1 + 0xc);
            iVar4 = iVar4 + 1;
            uVar19 = 2;
            uVar14 = 7;
            if (iVar9 <= iVar15) {
LAB_004255b4:
              uVar6 = 0xffffffd0;
              *(int *)((long)param_1 + 0xc) = iVar15 + 1;
              uVar16 = 0;
              goto LAB_00425124;
            }
            goto LAB_00424fb8;
          }
          if ((uVar14 == 0x55) && (*(int *)(param_1[3] + 0x78) != 0)) {
            if ((uVar16 & 0xc0) != 0xc0) {
              iVar15 = *(int *)((long)param_1 + 0xc);
              goto joined_r0x004255f0;
            }
            uVar19 = 2;
            uVar14 = 8;
            goto LAB_00425338;
          }
LAB_004255f8:
          uVar19 = 2;
          goto LAB_00425064;
        }
        if ((uVar6 & 0xc0) == 0xc0) {
          uVar19 = 2;
          uVar14 = 5;
          goto LAB_00425338;
        }
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        uVar19 = 2;
        uVar14 = 5;
        if (iVar15 < iVar9) goto LAB_00424fbc;
LAB_00425180:
        *(int *)((long)param_1 + 0xc) = iVar15 + 1;
        uVar5 = 0;
LAB_0042518c:
        uVar16 = uVar5;
        uVar17 = uVar16;
        if ((uVar16 - 0x2b & 0xfffffffd) == 0) {
          if ((uVar16 & 0xc0) != 0xc0) {
            iVar15 = *(int *)((long)param_1 + 0xc);
            iVar4 = iVar4 + 1;
            uVar19 = 1;
            uVar14 = 6;
            if (iVar15 < iVar9) goto LAB_00424fb8;
LAB_004251bc:
            uVar6 = 0xffffffd0;
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            uVar16 = 0;
            goto LAB_004251cc;
          }
LAB_00425524:
          uVar19 = 1;
          uVar14 = 6;
          goto LAB_00425338;
        }
        break;
      case 3:
        goto switchD_004250d4_caseD_3;
      case 4:
        uVar6 = uVar6 - 0x30;
        uVar16 = uVar5;
LAB_00425268:
        uVar17 = uVar16;
        if (uVar6 < 10) {
          if ((uVar16 & 0xc0) == 0xc0) {
            uVar19 = 1;
            uVar14 = 4;
            goto LAB_00425338;
          }
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          uVar19 = 1;
          uVar14 = 4;
          if (iVar15 < iVar9) goto LAB_00424fb8;
          uVar17 = 0;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
        }
        if ((uVar17 & 0xffffffdf) == 0x45) {
          iVar15 = *(int *)((long)param_1 + 0xc);
          uVar19 = 1;
joined_r0x004252c0:
          uVar14 = 5;
          iVar4 = iVar4 + 1;
          if (iVar15 < iVar9) goto LAB_00424fb8;
          goto LAB_00425180;
        }
        break;
      case 5:
        if (9 < uVar6 - 0x30) goto LAB_0042518c;
        if ((uVar6 & 0xc0) == 0xc0) goto LAB_00425524;
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        if (iVar9 <= iVar15) goto LAB_004251bc;
        uVar14 = 6;
        uVar19 = 1;
        goto LAB_00424fbc;
      case 6:
        uVar6 = uVar6 - 0x30;
        uVar16 = uVar5;
LAB_004251cc:
        uVar17 = uVar16;
        if (uVar6 < 10) {
          if ((uVar16 & 0xc0) == 0xc0) goto LAB_00425524;
          iVar15 = *(int *)((long)param_1 + 0xc);
          iVar4 = iVar4 + 1;
          uVar19 = 1;
          uVar14 = 6;
          if (iVar15 < iVar9) goto LAB_00424fb8;
          uVar17 = 0;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
        }
        break;
      case 7:
        uVar6 = uVar6 - 0x30;
        uVar16 = (uint)bVar2;
LAB_00425124:
        if (9 < uVar6) {
          if (uVar16 == 0x2e) {
LAB_00425474:
            iVar15 = *(int *)((long)param_1 + 0xc);
            iVar4 = iVar4 + 1;
            uVar19 = 2;
            uVar14 = 4;
            if (iVar15 < iVar9) goto LAB_00424fb8;
LAB_0042548c:
            uVar6 = 0xffffffd0;
            *(int *)((long)param_1 + 0xc) = iVar15 + 1;
            uVar16 = 0;
            goto LAB_00425268;
          }
LAB_0042515c:
          if ((uVar16 & 0xffffffdf) == 0x45) {
            iVar15 = *(int *)((long)param_1 + 0xc);
            uVar19 = 2;
            goto joined_r0x004252c0;
          }
          if (((uVar16 & 0xffffffdf) != 0x55) || (*(int *)(param_1[3] + 0x78) == 0))
          goto LAB_004255f8;
          iVar15 = *(int *)((long)param_1 + 0xc);
joined_r0x004255f0:
          uVar19 = 2;
          uVar14 = 8;
          iVar4 = iVar4 + 1;
          if (iVar15 < iVar9) goto LAB_00424fb8;
          goto LAB_00425024;
        }
        if ((uVar16 & 0xc0) == 0xc0) {
          uVar19 = 2;
          uVar14 = 7;
          goto LAB_00425338;
        }
        iVar15 = *(int *)((long)param_1 + 0xc);
        iVar4 = iVar4 + 1;
        uVar19 = 2;
        uVar14 = 7;
        if (iVar9 <= iVar15) {
          uVar16 = 0;
          *(int *)((long)param_1 + 0xc) = iVar15 + 1;
          goto LAB_0042515c;
        }
LAB_00424fb8:
        lVar10 = *param_1;
        goto LAB_00424fbc;
      case 8:
        if ((((uVar7 & 0xffffffdf) - 0x41 < 0x1a) || (uVar7 - 0x30 < 10)) ||
           (uVar19 = 3, uVar6 == 0x5f)) {
          uVar19 = 3;
          FUN_00512fc0(param_1[5],0xc,*(undefined4 *)((long)param_1 + 0xc),
                       "Invalid suffix on integer constant\n");
        }
        goto LAB_00425064;
      }
      uVar19 = 1;
      goto LAB_00425208;
    }
LAB_00425334:
    uVar14 = 1;
LAB_00425338:
    iVar15 = 2;
    if ((uVar16 & 0xe0) != 0xe0) {
      iVar15 = 1;
    }
    if ((uVar16 & 0xf0) == 0xf0) {
      iVar18 = iVar15 + 2;
      iVar15 = iVar15 + 1;
    }
    else {
      iVar18 = iVar15 + 1;
    }
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    if ((iVar15 != 1) &&
       (*(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1, iVar15 == 3)) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    }
    iVar4 = iVar4 + iVar18;
    iVar15 = *(int *)((long)param_1 + 0xc);
    break;
  case 1:
    uVar19 = 0xffffffbf;
    uVar14 = 0;
    uVar16 = 0;
    goto LAB_0042530c;
  case 2:
    uVar14 = 0;
    uVar16 = 0;
    goto LAB_00425590;
  default:
    uVar17 = 0;
LAB_0042505c:
    if (uVar19 == 1) {
LAB_00425208:
      if ((1 < *(uint *)(param_1[4] + 0x10)) && ((uVar17 & 0xffffffdf) == 0x46)) goto LAB_00425070;
    }
LAB_00425064:
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
LAB_00425070:
    lVar10 = FUN_003d5880(param_1[6],(long)((iVar4 - iVar11) + 1));
    if (lVar10 == 0) {
      FUN_00512fa0(param_1[5]);
      FUN_00512fa0(param_1[5]);
      return 0;
    }
    iVar9 = 0;
    for (; iVar11 < iVar4; iVar11 = iVar11 + 1) {
      if (*(char *)(*param_1 + (long)iVar11) == '\\') {
        iVar11 = iVar11 + 1;
      }
      else {
        *(char *)(lVar10 + iVar9) = *(char *)(*param_1 + (long)iVar11);
        iVar9 = iVar9 + 1;
      }
    }
    *(undefined1 *)(lVar10 + iVar9) = 0;
    if (param_2 != (long *)0x0) {
      *param_2 = lVar10;
      *(int *)(param_2 + 1) = iVar9;
    }
    if ((uVar19 == 0x35) && (uVar8 = FUN_003d4880(param_1[2]), uVar8 != 0)) {
      return uVar8;
    }
    return (ulong)uVar19;
  case 4:
    uVar6 = 0xffffffd0;
    uVar16 = 0;
    goto LAB_00425268;
  case 5:
    uVar5 = 0;
    goto LAB_0042518c;
  case 6:
    uVar6 = 0xffffffd0;
    uVar16 = 0;
    goto LAB_004251cc;
  case 7:
    uVar6 = 0xffffffd0;
    uVar16 = 0;
    goto LAB_00425124;
  case 8:
switchD_00424bf8_caseD_8:
    uVar19 = 3;
    goto LAB_00425064;
  }
  goto LAB_00424bd4;
switchD_004250d4_caseD_0:
  uVar14 = uVar7 & 0xc0;
  bVar3 = (uVar6 & 0xffffffdf) - 0x41 < 0x1a || uVar6 == 0x5f;
  uVar16 = (uint)bVar2;
  goto LAB_004253b8;
}

