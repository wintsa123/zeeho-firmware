// 功能：功能未能确认；可见对 builtin_strncpy、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0091f7d0
// address: 0x91f7d0
// body: available
// range: 0x91f7d0-0x920ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x920c14 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0091f7d0(ulong param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulong uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_30 [8];
  long lStack_28;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  uVar3 = *(ushort *)(param_1 + 0x48);
  if ((uVar3 >> 1 & 1) == 0) {
joined_r0x009201bc:
    if ((uVar3 >> 2 & 1) == 0) goto joined_r0x009200fc;
LAB_0091fe14:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_0128d470,4);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x009200fc;
    }
    **(undefined4 **)(param_2 + 0x18) = 0x77736e20;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 3 & 1) != 0) goto LAB_0091fdd0;
joined_r0x0091f800:
    if ((uVar3 >> 4 & 1) == 0) goto joined_r0x0091f804;
LAB_0091fd8c:
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 5) {
      FUN_0101f278(param_2,&DAT_0128d480,5);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0091f804;
    }
    *puVar13 = 0x616e6e20;
    *(undefined4 *)((long)puVar13 + 1) = 0x6e616e6e;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 5 & 1) != 0) goto LAB_0091fd48;
joined_r0x0092015c:
    if ((uVar3 >> 6 & 1) == 0) goto joined_r0x0092017c;
LAB_0091fd0c:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_0128d490,4);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0092017c;
    }
    **(undefined4 **)(param_2 + 0x18) = 0x7a736e20;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 7 & 1) != 0) goto LAB_0091fcc8;
joined_r0x0091f810:
    if ((uVar3 >> 9 & 1) == 0) goto joined_r0x0091f814;
LAB_0091fc84:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
      FUN_0101f278(param_2," contract",9);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0091f814;
    }
    builtin_strncpy(*(char **)(param_2 + 0x18)," contract",9);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 10 & 1) != 0) goto LAB_0091fc48;
joined_r0x0091f818:
    uVar7 = (uint)uVar3;
    if ((uVar3 >> 0xb & 1) == 0) goto LAB_0091f81c;
LAB_0091fbd4:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 8) {
      FUN_0101f278(param_2," reassoc",8);
      uVar7 = (uint)*(ushort *)(param_1 + 0x48);
      goto LAB_0091f81c;
    }
    builtin_strncpy(*(char **)(param_2 + 0x18)," reassoc",8);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
    if ((*(ushort *)(param_1 + 0x48) >> 8 & 1) != 0) goto LAB_0091fc0c;
  }
  else {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
      FUN_0101f278(param_2,&DAT_0128d468,4);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x009201bc;
    }
    **(undefined4 **)(param_2 + 0x18) = 0x77756e20;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 2 & 1) != 0) goto LAB_0091fe14;
joined_r0x009200fc:
    if ((uVar3 >> 3 & 1) == 0) goto joined_r0x0091f800;
LAB_0091fdd0:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 6) {
      FUN_0101f278(param_2," exact",6);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0091f800;
    }
    builtin_strncpy(*(char **)(param_2 + 0x18)," exact",6);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 4 & 1) != 0) goto LAB_0091fd8c;
joined_r0x0091f804:
    if ((uVar3 >> 5 & 1) == 0) goto joined_r0x0092015c;
LAB_0091fd48:
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 5) {
      FUN_0101f278(param_2,&DAT_0128d488,5);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0092015c;
    }
    *puVar13 = 0x6e696e20;
    *(undefined4 *)((long)puVar13 + 1) = 0x666e696e;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 6 & 1) != 0) goto LAB_0091fd0c;
joined_r0x0092017c:
    if ((uVar3 >> 7 & 1) == 0) goto joined_r0x0091f810;
LAB_0091fcc8:
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 5) {
      FUN_0101f278(param_2,&DAT_0128d498,5);
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0091f810;
    }
    *puVar13 = 0x63726120;
    *(undefined4 *)((long)puVar13 + 1) = 0x70637261;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    uVar3 = *(ushort *)(param_1 + 0x48);
    if ((uVar3 >> 9 & 1) != 0) goto LAB_0091fc84;
joined_r0x0091f814:
    if ((uVar3 >> 10 & 1) == 0) goto joined_r0x0091f818;
LAB_0091fc48:
    if (3 < (ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18))) {
      **(undefined4 **)(param_2 + 0x18) = 0x6e666120;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      uVar3 = *(ushort *)(param_1 + 0x48);
      goto joined_r0x0091f818;
    }
    FUN_0101f278(param_2,&DAT_0128d4b0,4);
    uVar7 = (uint)*(ushort *)(param_1 + 0x48);
    if ((*(ushort *)(param_1 + 0x48) >> 0xb & 1) != 0) goto LAB_0091fbd4;
LAB_0091f81c:
    if ((uVar7 >> 8 & 1) != 0) {
LAB_0091fc0c:
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x11) {
        FUN_0101f278(param_2," vector-reduction",0x11);
      }
      else {
        builtin_strncpy(*(char **)(param_2 + 0x18)," vector-reduction",0x11);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x11;
      }
    }
  }
  sVar4 = *(short *)(param_1 + 0x18);
  if (sVar4 < 0) {
    if (*(int *)(param_1 + 0x58) != 0) {
      if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
        FUN_0101f278(param_2,&DAT_011b5bb0,1);
        puVar13 = *(undefined4 **)(param_2 + 0x18);
      }
      else {
        **(undefined1 **)(param_2 + 0x18) = 0x3c;
        puVar13 = (undefined4 *)(*(long *)(param_2 + 0x18) + 1);
        *(undefined4 **)(param_2 + 0x18) = puVar13;
      }
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 4) {
        FUN_0101f278(param_2,&DAT_0128d4e0,4);
      }
      else {
        *puVar13 = 0x3a6d654d;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      }
      uVar7 = *(uint *)(param_1 + 0x58);
      if (uVar7 != 0) {
        if (uVar7 == 1) {
          puVar21 = (undefined8 *)(param_1 + 0x50);
          uVar23 = 8;
        }
        else {
          uVar23 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
          puVar21 = (undefined8 *)(*(ulong *)(param_1 + 0x50) & 0xfffffffffffffff8);
        }
        puVar2 = (undefined8 *)((long)puVar21 + uVar23);
        if (puVar21 != puVar2) {
          do {
            FUN_0091ce50(param_2,*puVar21,param_3);
            while( true ) {
              puVar21 = puVar21 + 1;
              if (puVar2 == puVar21) goto LAB_0091ff6c;
              if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) break;
              **(char **)(param_2 + 0x18) = ' ';
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
              FUN_0091ce50(param_2,*puVar21,param_3);
            }
            FUN_0101f278(param_2," ",1);
          } while( true );
        }
      }
LAB_0091ff6c:
      if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
        FUN_0101f278(param_2,">",1);
      }
      else {
        **(char **)(param_2 + 0x18) = '>';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
      }
    }
    goto LAB_0091f934;
  }
  if (sVar4 == 0x7a) {
    if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
      FUN_0101f278(param_2,&DAT_011b5bb0,1);
    }
    else {
      **(undefined1 **)(param_2 + 0x18) = 0x3c;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
    }
    pcVar9 = *(char **)(param_1 + 0x28);
    if (*pcVar9 == '\0') {
      uVar7 = FUN_00b44b50();
      if (uVar7 != 0) goto LAB_00920320;
      goto LAB_0091ff6c;
    }
    switch(*pcVar9) {
    case '\x0e':
    case '\x19':
    case '#':
    case ',':
    case '4':
    case ';':
    case '<':
    case 'B':
    case 'H':
    case 'N':
    case 'T':
    case '_':
    case 'e':
    case 'n':
    case 's':
      uVar7 = 1;
      break;
    case '\x0f':
    case '\x1a':
    case '$':
    case '-':
    case '5':
    case '=':
    case 'C':
    case 'I':
    case 'O':
    case 'U':
    case 'Z':
    case '`':
    case 'f':
    case 'k':
    case 'o':
    case 't':
      uVar7 = 2;
      break;
    case '\x10':
    case '\x1b':
    case '%':
    case '.':
    case '6':
    case '[':
    case 'a':
    case 'g':
      uVar7 = 3;
      break;
    case '\x11':
    case '\x1c':
    case '&':
    case '/':
    case '7':
    case '>':
    case 'D':
    case 'J':
    case 'P':
    case 'V':
    case '\\':
    case 'b':
    case 'h':
    case 'l':
    case 'p':
    case 'u':
      uVar7 = 4;
      break;
    case '\x12':
    case '\x1d':
    case '\'':
    case '0':
    case '8':
    case '?':
    case 'E':
    case 'K':
    case 'Q':
    case 'W':
    case ']':
    case 'c':
    case 'i':
    case 'm':
    case 'q':
    case 'v':
      uVar7 = 8;
      break;
    case '\x13':
    case '\x1e':
    case '(':
    case '1':
    case '9':
    case '@':
    case 'F':
    case 'L':
    case 'R':
    case 'X':
    case '^':
    case 'd':
    case 'j':
    case 'r':
      uVar7 = 0x10;
      break;
    case '\x14':
    case '\x1f':
    case ')':
    case '2':
    case ':':
    case 'A':
    case 'G':
    case 'M':
    case 'S':
    case 'Y':
      uVar7 = 0x20;
      break;
    case '\x15':
    case ' ':
    case '*':
    case '3':
      uVar7 = 0x40;
      break;
    case '\x16':
    case '!':
    case '+':
      uVar7 = 0x80;
      break;
    case '\x17':
      uVar7 = 0x200;
      break;
    case '\x18':
      uVar7 = 0x400;
      break;
    case '\"':
      uVar7 = 0x100;
      break;
    default:
      goto switchD_00920468_default;
    }
LAB_00920320:
    uVar14 = 0;
    iVar16 = **(int **)(param_1 + 0x50);
LAB_0092033c:
    if (iVar16 < 0) goto LAB_0092038c;
    do {
      FUN_0101f054(param_2,(long)iVar16);
      while( true ) {
        uVar14 = uVar14 + 1;
        if (uVar14 == uVar7) goto LAB_0091ff6c;
        iVar16 = *(int *)(*(long *)(param_1 + 0x50) + (ulong)uVar14 * 4);
        if (uVar14 == 0) goto LAB_0092033c;
        if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
          FUN_0101f278(param_2,&DAT_011b5b90,1);
          goto LAB_0092033c;
        }
        **(undefined1 **)(param_2 + 0x18) = 0x2c;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        if (-1 < iVar16) break;
LAB_0092038c:
        if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
          FUN_0101f278(param_2,"u",1);
        }
        else {
          **(char **)(param_2 + 0x18) = 'u';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
      }
    } while( true );
  }
  if ((sVar4 == 10) || (sVar4 == 0x21)) {
    puVar15 = *(undefined1 **)(param_2 + 0x18);
    if (puVar15 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar15 + 1;
      *puVar15 = 0x3c;
      lVar8 = param_2;
    }
    else {
      lVar8 = FUN_0101f140(param_2,0x3c);
    }
    FUN_00fe337c(*(long *)(param_1 + 0x50) + 0x18,lVar8,1);
    puVar15 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar15 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar15 + 1;
      *puVar15 = 0x3e;
    }
    else {
      FUN_0101f140(lVar8,0x3e);
    }
  }
  else if ((sVar4 == 0xb) || (sVar4 == 0x22)) {
    lVar17 = *(long *)(*(long *)(param_1 + 0x50) + 0x20);
    lVar8 = FUN_00fcdbec();
    if (lVar17 == lVar8) {
      uVar10 = FUN_007c4df8(param_2,0x3c);
      lVar8 = *(long *)(param_1 + 0x50);
      lVar17 = FUN_00fcdc28();
      if (*(long *)(lVar8 + 0x20) == lVar17) {
        lVar8 = *(long *)(lVar8 + 0x28) + 8;
      }
      else {
        lVar8 = lVar8 + 0x20;
      }
      fVar24 = (float)FUN_00fd12c8(lVar8);
      uVar10 = FUN_0101f0fc((double)fVar24,uVar10);
      FUN_007c4df8(uVar10,0x3e);
    }
    else {
      lVar8 = FUN_00fcdbf8();
      if (lVar17 == lVar8) {
        uVar10 = FUN_007c4df8(param_2,0x3c);
        lVar8 = *(long *)(param_1 + 0x50);
        lVar17 = FUN_00fcdc28();
        if (*(long *)(lVar8 + 0x20) == lVar17) {
          lVar8 = *(long *)(lVar8 + 0x28) + 8;
        }
        else {
          lVar8 = lVar8 + 0x20;
        }
        FUN_00fd130c(lVar8);
        uVar10 = FUN_0101f0fc(uVar10);
        FUN_007c4df8(uVar10,0x3e);
      }
      else {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
          FUN_0101f278(param_2,"<APFloat(",9);
        }
        else {
          builtin_strncpy(*(char **)(param_2 + 0x18),"<APFloat(",9);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
        }
        lVar17 = *(long *)(param_1 + 0x50);
        lVar8 = FUN_00fcdc28();
        if (*(long *)(lVar17 + 0x20) == lVar8) {
          FUN_00fd4a20(&local_20,lVar17 + 0x20);
        }
        else {
          FUN_00fd1234(&local_20,lVar17 + 0x20);
        }
        FUN_00fe337c(&local_20,param_2,0);
        if ((0x40 < (uint)local_18) && ((void *)CONCAT71(uStack_1f,local_20) != (void *)0x0)) {
          operator_delete__((void *)CONCAT71(uStack_1f,local_20));
        }
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
          FUN_0101f278(param_2,&DAT_0128d4f8,2);
        }
        else {
          **(undefined2 **)(param_2 + 0x18) = 0x3e29;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        }
      }
    }
  }
  else if (((ushort)(sVar4 - 0xcU) < 2) || ((ushort)(sVar4 - 0x23U) < 2)) {
    lVar8 = *(long *)(param_1 + 0x58);
    FUN_007c4df8(param_2,0x3c);
    FUN_00e6dc0c(*(undefined8 *)(param_1 + 0x50),param_2,1,0);
    FUN_007c4df8(param_2,0x3e);
    if (lVar8 < 1) {
LAB_00920824:
      uVar10 = FUN_005debd0(param_2," ");
      FUN_0101f054(uVar10,lVar8);
    }
    else {
LAB_009206fc:
      uVar10 = FUN_005debd0(param_2,&DAT_0128d500);
      FUN_0101f054(uVar10,lVar8);
    }
LAB_00920714:
    cVar5 = *(char *)(param_1 + 0x60);
joined_r0x00920874:
    if (cVar5 != '\0') {
LAB_0092071c:
      uVar10 = FUN_005debd0(param_2," [TF=");
      uVar10 = FUN_0101f034(uVar10,cVar5);
      FUN_007c4df8(uVar10,0x5d);
    }
  }
  else if ((sVar4 == 0xe) || (sVar4 == 0x25)) {
    uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
    uVar10 = FUN_0101f054(uVar10,(long)*(int *)(param_1 + 0x4c));
    FUN_005debd0(uVar10,">");
  }
  else {
    if ((sVar4 == 0xf) || (sVar4 == 0x26)) {
      uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
      uVar10 = FUN_0101f054(uVar10,(long)*(int *)(param_1 + 0x4c));
      FUN_005debd0(uVar10,">");
      cVar5 = *(char *)(param_1 + 0x50);
      goto joined_r0x00920874;
    }
    if ((sVar4 == 0x10) || (sVar4 == 0x27)) {
      uVar7 = *(uint *)(param_1 + 0x58) & 0x7fffffff;
      if ((int)*(uint *)(param_1 + 0x58) < 0) {
        uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
        (**(code **)(**(long **)(param_1 + 0x50) + 0x28))(*(long **)(param_1 + 0x50),uVar10);
        FUN_005debd0(uVar10,">");
      }
      else {
        uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
        FUN_00e761d8(*(undefined8 *)(param_1 + 0x50),uVar10,0);
        FUN_005debd0(uVar10,">");
      }
      if (uVar7 == 0) {
        uVar10 = FUN_005debd0(param_2," ");
        FUN_0101f054(uVar10,0);
      }
      else {
        uVar10 = FUN_005debd0(param_2,&DAT_0128d500);
        FUN_0101f054(uVar10,uVar7);
      }
      goto LAB_00920714;
    }
    if (sVar4 == 0x2b) {
      uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
      uVar10 = FUN_0101f054(uVar10,(long)*(int *)(param_1 + 0x50));
      uVar10 = FUN_007c4df8(uVar10,0x2b);
      uVar10 = FUN_0101f054(uVar10,*(undefined8 *)(param_1 + 0x58));
      FUN_005debd0(uVar10,">");
      cVar5 = *(char *)(param_1 + 0x4c);
joined_r0x009208b4:
      if (cVar5 == '\0') goto LAB_0091f934;
      goto LAB_0092071c;
    }
    if (sVar4 == 5) {
      FUN_005debd0(param_2,&DAT_011b5bb0);
      if (*(long *)(*(long *)(param_1 + 0x50) + 0x28) != 0) {
        auVar25 = FUN_00f0c9c8();
        uVar23 = auVar25._8_8_;
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < uVar23) {
          lVar8 = FUN_0101f278(param_2,auVar25._0_8_,uVar23);
        }
        else {
          lVar8 = param_2;
          if (uVar23 != 0) {
            memcpy(*(void **)(param_2 + 0x18),auVar25._0_8_,uVar23);
            *(ulong *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + uVar23;
          }
        }
        FUN_005debd0(lVar8," ");
      }
      uVar10 = FUN_0101f0d8(param_2,*(undefined8 *)(param_1 + 0x50));
      FUN_005debd0(uVar10,">");
    }
    else if (sVar4 == 8) {
      uVar10 = FUN_007c4df8(param_2,0x20);
      uVar12 = *(undefined4 *)(param_1 + 0x4c);
      uVar11 = 0;
      if (param_3 != 0) {
        plVar19 = *(long **)(*(long *)(param_3 + 0x20) + 0x10);
        uVar11 = (**(code **)(*plVar19 + 0x70))(plVar19);
      }
      FUN_00b36ef8(&local_20,uVar12,uVar11,0,0);
      if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_8)(&local_20,uVar10);
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
    }
    else {
      if ((sVar4 == 0x11) || (sVar4 == 0x28)) {
        uVar10 = FUN_005debd0(param_2,"\'");
        uVar10 = FUN_005debd0(uVar10,*(undefined8 *)(param_1 + 0x50));
        FUN_005debd0(uVar10,"\'");
        cVar5 = *(char *)(param_1 + 0x58);
        goto joined_r0x009208b4;
      }
      if ((sVar4 == 0xe0) || (sVar4 == 0xe1)) {
        if (*(long *)(param_1 + 0x50) == 0) {
          FUN_005debd0(param_2,&DAT_011c24f0);
        }
        else {
          uVar10 = FUN_005debd0(param_2,&DAT_011b5bb0);
          uVar10 = FUN_0101f0d8(uVar10,*(undefined8 *)(param_1 + 0x50));
          FUN_005debd0(uVar10,">");
        }
      }
      else if (sVar4 == 6) {
        uVar10 = FUN_005debd0(param_2,":");
        local_18 = *(undefined8 *)(param_1 + 0x58);
        local_20 = *(undefined1 *)(param_1 + 0x50);
        FUN_00b47400(&lStack_28,&local_20);
        FUN_0101f278(uVar10,lStack_28,*(undefined8 *)(lStack_28 + -0x18));
        if ((undefined8 *)(lStack_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00217f7c((undefined8 *)(lStack_28 + -0x18),auStack_30);
        }
      }
      else {
        if (sVar4 == 0xca) {
          FUN_005debd0(param_2,&DAT_011b5bb0);
          FUN_0091ce50(param_2,*(undefined8 *)(param_1 + 0x60),param_3);
          bVar6 = *(byte *)(param_1 + 0x1b) >> 2 & 3;
          if (bVar6 == 2) {
            FUN_005debd0(param_2,", sext");
LAB_00920c64:
            uVar10 = FUN_005debd0(param_2," from ");
            local_18 = *(undefined8 *)(param_1 + 0x58);
            local_20 = *(undefined1 *)(param_1 + 0x50);
            FUN_00b47400(&lStack_28,&local_20);
            FUN_0101f278(uVar10,lStack_28,*(undefined8 *)(lStack_28 + -0x18));
            if ((undefined8 *)(lStack_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00217f7c((undefined8 *)(lStack_28 + -0x18),auStack_30);
            }
          }
          else {
            if (2 < bVar6) {
              FUN_005debd0(param_2,", zext");
              goto LAB_00920c64;
            }
            if (bVar6 == 1) {
              FUN_005debd0(param_2,", anyext");
              goto LAB_00920c64;
            }
          }
          switch(*(ushort *)(param_1 + 0x1a) >> 7 & 7) {
          case 1:
switchD_009209b8_caseD_1:
            pcVar9 = "<pre-inc>";
            break;
          case 2:
switchD_009209b8_caseD_2:
            pcVar9 = "<pre-dec>";
            break;
          case 3:
switchD_009209b8_caseD_3:
            pcVar9 = "<post-inc>";
            break;
          case 4:
switchD_009209b8_caseD_4:
            pcVar9 = "<post-dec>";
            break;
          default:
            goto switchD_009209b8_default;
          }
          uVar10 = FUN_005debd0(param_2,&DAT_011cf468);
          FUN_005debd0(uVar10,pcVar9);
        }
        else {
          if (sVar4 != 0xcb) {
            cVar5 = FUN_0082f298(param_1);
            if (cVar5 == '\0') {
              if ((sVar4 == 0x12) || (sVar4 == 0x29)) {
                lVar8 = *(long *)(param_1 + 0x58);
                FUN_005debd0(param_2,&DAT_011b5bb0);
                FUN_00e6dc0c(*(undefined8 *)(*(long *)(param_1 + 0x50) + -0x30),param_2,0,0);
                FUN_005debd0(param_2,&DAT_011cf468);
                FUN_00e6dc0c(*(undefined8 *)(*(long *)(param_1 + 0x50) + -0x18),param_2,0,0);
                FUN_005debd0(param_2,">");
                if (0 < lVar8) goto LAB_009206fc;
                goto LAB_00920824;
              }
              if (sVar4 == 0xad) {
                uVar10 = FUN_007c4df8(param_2,0x5b);
                uVar10 = FUN_0101f034(uVar10,*(undefined4 *)(param_1 + 0x4c));
                uVar10 = FUN_005debd0(uVar10,&DAT_012157e0);
                uVar10 = FUN_0101f034(uVar10,*(undefined4 *)(param_1 + 0x50));
                FUN_007c4df8(uVar10,0x5d);
              }
            }
            else {
              FUN_005debd0(param_2,&DAT_011b5bb0);
              FUN_0091ce50(param_2,*(undefined8 *)(param_1 + 0x60),param_3);
              FUN_005debd0(param_2,">");
            }
            goto LAB_0091f934;
          }
          FUN_005debd0(param_2,&DAT_011b5bb0);
          FUN_0091ce50(param_2,*(undefined8 *)(param_1 + 0x60),param_3);
          if ((*(byte *)(param_1 + 0x1b) >> 2 & 1) != 0) {
            uVar10 = FUN_005debd0(param_2,", trunc to ");
            local_18 = *(undefined8 *)(param_1 + 0x58);
            local_20 = *(undefined1 *)(param_1 + 0x50);
            FUN_00b47400(&lStack_28,&local_20);
            FUN_0101f278(uVar10,lStack_28,*(undefined8 *)(lStack_28 + -0x18));
            if ((undefined8 *)(lStack_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00217f7c((undefined8 *)(lStack_28 + -0x18),auStack_30);
            }
          }
          switch(*(ushort *)(param_1 + 0x1a) >> 7 & 7) {
          case 1:
            goto switchD_009209b8_caseD_1;
          case 2:
            goto switchD_009209b8_caseD_2;
          case 3:
            goto switchD_009209b8_caseD_3;
          case 4:
            goto switchD_009209b8_caseD_4;
          }
        }
switchD_009209b8_default:
        FUN_005debd0(param_2,">");
      }
    }
  }
LAB_0091f934:
  if (DAT_013e6ff0 == '\0') {
    return;
  }
  iVar16 = *(int *)(param_1 + 0x3c);
  if (iVar16 != 0) {
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 6) {
      lVar8 = FUN_0101f278(param_2,&DAT_0128d540,6);
    }
    else {
      *puVar13 = 0x524f5b20;
      *(undefined4 *)((long)puVar13 + 2) = 0x3d44524f;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
      lVar8 = param_2;
    }
    pcVar9 = (char *)FUN_0101f034(lVar8,iVar16);
    puVar15 = *(undefined1 **)(pcVar9 + 0x18);
    if (puVar15 < *(undefined1 **)(pcVar9 + 0x10)) {
      *(undefined1 **)(pcVar9 + 0x18) = puVar15 + 1;
      *puVar15 = 0x5d;
    }
    else {
switchD_00920468_default:
      FUN_0101f140(pcVar9,0x5d);
    }
  }
  if (*(int *)(param_1 + 0x1c) != -1) {
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 5) {
      lVar8 = FUN_0101f278(param_2,&DAT_0128d548,5);
    }
    else {
      *puVar13 = 0x44495b20;
      *(undefined4 *)((long)puVar13 + 1) = 0x3d44495b;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      lVar8 = param_2;
    }
    lVar8 = FUN_0101f054(lVar8,(long)*(int *)(param_1 + 0x1c));
    puVar15 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar15 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar15 + 1;
      *puVar15 = 0x5d;
    }
    else {
      FUN_0101f140(lVar8,0x5d);
    }
  }
  if ((1 < (ushort)(*(short *)(param_1 + 0x18) - 10U)) &&
     (1 < (ushort)(*(short *)(param_1 + 0x18) - 0x21U))) {
    puVar13 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar13) < 5) {
      lVar8 = FUN_0101f278(param_2,&DAT_0128d550,5);
    }
    else {
      *puVar13 = 0x44202320;
      *(undefined4 *)((long)puVar13 + 1) = 0x3a442023;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      lVar8 = param_2;
    }
    FUN_0101f054(lVar8,*(byte *)(param_1 + 0x1a) >> 2 & 1);
  }
  if (param_3 != 0) {
    uVar7 = *(uint *)(*(long *)(param_3 + 0x270) + 0x2c8);
    lVar8 = *(long *)(*(long *)(param_3 + 0x270) + 0x2b8);
    if (uVar7 != 0) {
      uVar22 = (uint)(param_1 >> 9) & 0x7fffff;
      uVar20 = (uint)(param_1 >> 4) & 0xfffffff;
      uVar14 = (uVar22 ^ uVar20) & uVar7 - 1;
      lVar17 = (ulong)uVar14 * 0x28;
      if (param_1 == *(ulong *)(lVar8 + lVar17)) {
LAB_0091fa68:
        if ((lVar8 + lVar17 != lVar8 + (ulong)uVar7 * 0x28) &&
           (*(int *)(lVar8 + lVar17 + 0x10) != 0)) {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x10) {
            lVar8 = FUN_0101f278(param_2," [NoOfDbgValues=",0x10);
          }
          else {
            builtin_strncpy(*(char **)(param_2 + 0x18)," [NoOfDbgValues=",0x10);
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x10;
            lVar8 = param_2;
          }
          uVar12 = 0;
          uVar7 = *(uint *)(*(long *)(param_3 + 0x270) + 0x2c8);
          lVar17 = *(long *)(*(long *)(param_3 + 0x270) + 0x2b8);
          if (uVar7 != 0) {
            uVar14 = (uVar22 ^ uVar20) & uVar7 - 1;
            lVar18 = (ulong)uVar14 * 0x28;
            if (param_1 == *(ulong *)(lVar17 + lVar18)) {
LAB_0091faf0:
              if (lVar17 + lVar18 != lVar17 + (ulong)uVar7 * 0x28) {
                uVar12 = *(undefined4 *)(lVar17 + lVar18 + 0x10);
                goto LAB_0091fb08;
              }
            }
            else {
              if (*(ulong *)(lVar17 + lVar18) == 0xfffffffffffffff8) goto LAB_0091fb08;
              iVar16 = 1;
              do {
                uVar14 = uVar14 + iVar16;
                iVar16 = iVar16 + 1;
                uVar14 = uVar14 & uVar7 - 1;
                lVar18 = (ulong)uVar14 * 0x28;
                if (param_1 == *(ulong *)(lVar17 + lVar18)) goto LAB_0091faf0;
              } while (*(ulong *)(lVar17 + lVar18) != 0xfffffffffffffff8);
            }
            uVar12 = 0;
          }
LAB_0091fb08:
          lVar8 = FUN_0101f034(lVar8,uVar12);
          puVar15 = *(undefined1 **)(lVar8 + 0x18);
          if (puVar15 < *(undefined1 **)(lVar8 + 0x10)) {
            *(undefined1 **)(lVar8 + 0x18) = puVar15 + 1;
            *puVar15 = 0x5d;
          }
          else {
            FUN_0101f140(lVar8,0x5d);
          }
          uVar7 = *(uint *)(*(long *)(param_3 + 0x270) + 0x2c8);
          lVar8 = *(long *)(*(long *)(param_3 + 0x270) + 0x2b8);
          if (uVar7 == 0) {
            return;
          }
          uVar14 = (uVar22 ^ uVar20) & uVar7 - 1;
          lVar17 = (ulong)uVar14 * 0x28;
          if (param_1 != *(ulong *)(lVar8 + lVar17)) {
            if (*(ulong *)(lVar8 + lVar17) == 0xfffffffffffffff8) {
              return;
            }
            iVar16 = 1;
            while( true ) {
              uVar14 = uVar14 + iVar16;
              iVar16 = iVar16 + 1;
              uVar14 = uVar14 & uVar7 - 1;
              lVar17 = (ulong)uVar14 * 0x28;
              if (param_1 == *(ulong *)(lVar8 + lVar17)) break;
              if (*(ulong *)(lVar8 + lVar17) == 0xfffffffffffffff8) {
                return;
              }
            }
          }
          lVar17 = lVar8 + lVar17;
          if (lVar17 == lVar8 + (ulong)uVar7 * 0x28) {
            return;
          }
          plVar19 = *(long **)(lVar17 + 8);
          plVar1 = plVar19 + *(uint *)(lVar17 + 0x10);
          do {
            if (plVar19 == plVar1) {
              return;
            }
            while (lVar8 = *plVar19, *(char *)(lVar8 + 0x31) != '\0') {
              plVar19 = plVar19 + 1;
              if (plVar1 == plVar19) {
                return;
              }
            }
            plVar19 = plVar19 + 1;
            FUN_0091f21c(lVar8,param_2);
          } while( true );
        }
      }
      else if (*(ulong *)(lVar8 + lVar17) != 0xfffffffffffffff8) {
        iVar16 = 1;
        do {
          uVar14 = uVar14 + iVar16;
          iVar16 = iVar16 + 1;
          uVar14 = uVar14 & uVar7 - 1;
          lVar17 = (ulong)uVar14 * 0x28;
          if (param_1 == *(ulong *)(lVar8 + lVar17)) goto LAB_0091fa68;
        } while (*(ulong *)(lVar8 + lVar17) != 0xfffffffffffffff8);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x12) {
      FUN_0101f278(param_2," [NoOfDbgValues>0]",0x12);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18)," [NoOfDbgValues>0]",0x12);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x12;
    }
  }
  return;
}

