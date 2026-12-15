// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0089efac
// address: 0x89efac
// body: available
// range: 0x89efac-0x89fdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089efac(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar11;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char cVar10;
  undefined4 uVar12;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  char *pcVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar37;
  uint in_stack_fffffffffffffed0;
  uint uVar38;
  undefined8 local_78;
  undefined4 uStack_64;
  long local_50;
  undefined4 local_48;
  long local_40;
  ulong local_38;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar37 = (undefined4)((ulong)in_stack_fffffffffffffec0 >> 0x20);
  plVar20 = *(long **)(param_2 + 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  uVar13 = *(uint *)(plVar20 + 1);
  lVar23 = *plVar20;
  uVar31 = plVar20[1];
  uVar32 = plVar20[6];
  lVar24 = plVar20[5];
  uVar15 = *(uint *)(plVar20 + 6);
  uVar25 = (ulong)uVar15;
  uVar30 = plVar20[0xb];
  lVar27 = plVar20[10];
  uVar38 = *(uint *)(plVar20 + 0xb);
  uVar28 = (ulong)uVar38;
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  auVar33 = FUN_007d271c(*param_1,lVar23,uVar31 & 0xffffffff00000000 | (ulong)uVar13,lVar24,
                         uVar32 & 0xffffffff00000000 | uVar25,lVar27,
                         uVar30 & 0xffffffff00000000 | uVar28);
  if (auVar33._0_8_ != 0) {
LAB_0089f050:
    uVar25 = auVar33._8_8_;
    lVar27 = auVar33._0_8_;
    goto LAB_0089f058;
  }
  if (*(short *)(lVar23 + 0x18) == 0x97) {
    plVar20 = *(long **)(lVar23 + 0x20);
    lVar18 = *plVar20;
    lVar16 = plVar20[5];
    uVar31 = plVar20[1];
    uVar2 = *(uint *)(plVar20 + 1);
    lVar22 = plVar20[6];
    iVar14 = *(int *)(plVar20[10] + 0x4c);
    cVar9 = FUN_007c6358();
    if ((cVar9 == '\0') || (1 < iVar14 - 0x12U)) {
      cVar10 = FUN_007c6168(lVar16);
      if ((cVar10 != '\0') && (((iVar14 == 0x12 && (lVar24 == lVar18)) && (uVar2 == uVar15))))
      goto LAB_0089f460;
LAB_0089f144:
      if (cVar9 != '\0') {
LAB_0089f148:
        if (((((iVar14 - 0x14U < 2) && (lVar18 == lVar27)) && (uVar2 == uVar38)) &&
            ((*(short *)(lVar24 + 0x18) == 0x36 &&
             (puVar26 = *(undefined8 **)(lVar24 + 0x20), puVar26[5] == lVar27)))) &&
           (*(uint *)(puVar26 + 6) == uVar38)) goto LAB_0089f488;
      }
    }
    else {
      if ((lVar24 != lVar18) || (uVar2 != uVar15)) goto LAB_0089f148;
LAB_0089f460:
      if ((*(short *)(lVar27 + 0x18) != 0x36) ||
         ((puVar26 = *(undefined8 **)(lVar27 + 0x20), lVar24 != puVar26[5] ||
          (*(uint *)(puVar26 + 6) != uVar15)))) goto LAB_0089f144;
LAB_0089f488:
      cVar9 = FUN_007c6358(*puVar26);
      if (cVar9 != '\0') {
        uVar21 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + (ulong)uVar2 * 0x10 + 8);
        local_20[0] = *(undefined1 *)(*(long *)(lVar18 + 0x28) + (ulong)uVar2 * 0x10);
        uVar19 = local_20._0_8_;
        local_20._8_8_ = uVar21;
        cVar9 = FUN_007f5ac4(param_1[1],0x85,local_20._0_8_,uVar21);
        if (cVar9 != '\0') {
          auVar33 = FUN_007df47c(*param_1,0x85,&local_50,uVar19,uVar21,lVar18,
                                 uVar31 & 0xffffffff00000000 | (ulong)uVar2,0);
          uVar25 = auVar33._8_8_;
          lVar27 = auVar33._0_8_;
          goto LAB_0089f058;
        }
        uVar19 = *param_1;
        uVar25 = uVar31 & 0xffffffff00000000 | (ulong)uVar2;
        local_10 = FUN_0062f260(local_20);
        iVar14 = FUN_0062f470(local_10);
        FUN_007e2ee4(uVar19,iVar14 + -1,&local_50,local_20._0_8_,local_20._8_8_,0,0);
        uVar19 = FUN_007e3d8c(uVar19,0x87,&local_50,local_20._0_8_,local_20._8_8_,lVar18,uVar25);
        auVar33 = FUN_007e3d8c(*param_1,0x35,&local_50,local_20._0_8_,local_20._8_8_,lVar18,uVar25);
        FUN_0087c148(param_1,uVar19);
        FUN_0087c148(param_1,auVar33._0_8_);
        auVar33 = FUN_007e3d8c(*param_1,0x84,&local_50,local_20._0_8_,local_20._8_8_,auVar33._0_8_,
                               auVar33._8_8_);
        goto LAB_0089f050;
      }
    }
    uVar3 = **(undefined1 **)(param_2 + 0x28);
    local_78 = *(undefined1 **)(*(undefined1 **)(param_2 + 0x28) + 8);
    cVar9 = FUN_007c9100(lVar23,1,uVar13);
    if (cVar9 != '\0') {
      puVar26 = *(undefined8 **)(lVar23 + 0x20);
      cVar9 = FUN_00864990(*param_1,*puVar26,puVar26[1],puVar26[5],puVar26[6]);
      if (cVar9 != '\0') {
        puVar26 = *(undefined8 **)(lVar23 + 0x20);
        uVar19 = CONCAT44(uVar37,uVar15);
        auVar33 = FUN_0086791c(&local_50,uVar3,local_78,*puVar26,puVar26[1],puVar26[5],puVar26[6],
                               lVar24,uVar19,lVar27,uVar38,*(undefined4 *)(puVar26[10] + 0x4c),
                               param_1[1],*param_1);
        uVar37 = (undefined4)((ulong)uVar19 >> 0x20);
        in_stack_fffffffffffffed0 = uVar38;
        if (auVar33._0_8_ != 0) goto LAB_0089f050;
      }
    }
    cVar9 = FUN_007ca7f0(lVar16,lVar22);
    if (cVar9 != '\0') {
      lVar5 = uVar25 * 0x10;
      local_78 = local_10;
      lVar6 = (ulong)uVar2 * 0x10;
      bVar4 = *(byte *)(*(long *)(lVar18 + 0x28) + lVar6);
      local_10._8_8_ = *(undefined8 *)(*(long *)(lVar24 + 0x28) + lVar5 + 8);
      local_10[0] = *(undefined1 *)(*(long *)(lVar24 + 0x28) + lVar5);
      local_30 = FUN_0086f2ec(local_78);
      local_20 = FUN_0086450c(param_1,param_1[1],*(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar6),
                              *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar6 + 8));
      local_10 = FUN_0062f260(local_20);
      uVar13 = FUN_0062f470(local_78);
      uStack_64 = (undefined4)((ulong)local_78 >> 0x20);
      auVar33 = FUN_0062f260(local_30);
      local_10 = auVar33;
      uVar15 = FUN_0062f470(local_78);
      bVar8 = 3 < iVar14 - 0x12U;
      iVar11 = 2;
      if (bVar8) {
        iVar11 = 3;
      }
      if (*(short *)(lVar18 + 0x18) == 0xca) {
        local_78 = (undefined1 *)CONCAT44(uStack_64,iVar11);
        cVar9 = FUN_007c9100(lVar18,1,uVar2);
        uVar19 = local_30._0_8_;
        if (((cVar9 != '\0') && (uVar13 != 1)) && (uVar13 < uVar15)) {
          if (((bVar4 != 0) && (local_30[0] != '\0')) &&
             ((uVar13 = (int)(uint)*(ushort *)
                                    (param_1[1] +
                                     ((ulong)(byte)local_30[0] * 0x7c + (ulong)bVar4 + 0x4000) * 2 +
                                    0xf54) >> (iVar11 << 2) & 0xf, uVar13 == 0 || (uVar13 == 4)))) {
            cVar9 = FUN_007f5ac4(param_1[1],0x97,uVar19,local_30._8_8_);
            if (cVar9 != '\0') {
              uVar12 = 0x9c;
              if (bVar8) {
                uVar12 = 0x9d;
              }
              auVar33 = FUN_007df47c(*param_1,uVar12,&local_50,local_30._0_8_,local_30._8_8_,lVar18,
                                     uVar31 & 0xffffffff00000000 | (ulong)uVar2,0);
              auVar35 = FUN_007df47c(*param_1,uVar12,&local_50,local_30._0_8_,local_30._8_8_,lVar16,
                                     lVar22,0);
              auVar36 = FUN_0086450c(param_1,param_1[1],local_30._0_8_,local_30._8_8_);
              auVar33 = FUN_0062f480(*param_1,&local_50,auVar36._0_8_,auVar36._8_8_,auVar33._0_8_,
                                     auVar33._8_8_,auVar35._0_8_,auVar35._8_8_,
                                     CONCAT44(uVar37,iVar14));
              auVar33 = FUN_0084797c(*param_1,&local_50,
                                     *(undefined1 *)(*(long *)(lVar24 + 0x28) + lVar5),
                                     *(undefined8 *)(*(long *)(lVar24 + 0x28) + lVar5 + 8),
                                     auVar33._0_8_,auVar33._8_8_,lVar24,
                                     uVar32 & 0xffffffff00000000 | uVar25,lVar27,
                                     uVar30 & 0xffffffff00000000 | uVar28);
              goto LAB_0089f050;
            }
          }
        }
      }
    }
  }
  uVar25 = uVar32 & 0xffffffff00000000 | uVar25;
  cVar9 = FUN_0089cb34(param_1,param_2,lVar24,uVar25,lVar27,uVar28);
  if (cVar9 != '\0') {
    uVar25 = 0;
    lVar27 = param_2;
    goto LAB_0089f058;
  }
  cVar9 = FUN_007c6168(lVar23);
  if (cVar9 != '\0') {
    lVar27 = lVar24;
    goto LAB_0089f058;
  }
  cVar9 = FUN_007c6358(lVar23);
  if (cVar9 != '\0') {
    uVar25 = uVar30 & 0xffffffff00000000 | uVar28;
    goto LAB_0089f058;
  }
  if ((*(short *)(lVar24 + 0x18) == 0x77) && (*(short *)(lVar27 + 0x18) == 0x77)) {
    cVar9 = FUN_007c6534(lVar23);
    if (cVar9 == '\0') goto LAB_0089f688;
    local_20._0_8_ = *(long *)(param_2 + 0x40);
    uVar19 = *param_1;
    if (local_20._0_8_ != 0) {
      FUN_00ef4498(local_20,local_20._0_8_,2);
    }
    pcVar29 = *(char **)(param_2 + 0x28);
    local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    plVar20 = *(long **)(param_2 + 0x20);
    cVar9 = *pcVar29;
    local_10._8_8_ = *(undefined8 *)(pcVar29 + 8);
    lVar23 = *plVar20;
    lVar24 = plVar20[5];
    lVar27 = plVar20[10];
    local_10[0] = cVar9;
    if (cVar9 == '\0') {
      uVar13 = FUN_00b44b50(local_10);
      goto LAB_0089f7d0;
    }
    switch(cVar9) {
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
      uVar13 = 1;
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
      uVar13 = 2;
      break;
    case '\x10':
    case '\x1b':
    case '%':
    case '.':
    case '6':
    case '[':
    case 'a':
    case 'g':
      uVar13 = 3;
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
      uVar13 = 4;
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
      uVar13 = 8;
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
      uVar13 = 0x10;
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
      uVar13 = 0x20;
      break;
    case '\x15':
    case ' ':
    case '*':
    case '3':
      uVar13 = 0x40;
      break;
    case '\x16':
    case '!':
    case '+':
      uVar13 = 0x80;
      break;
    case '\x17':
      uVar13 = 0x200;
      break;
    case '\x18':
      uVar13 = 0x400;
      break;
    case '\"':
      uVar13 = 0x100;
      break;
    default:
      goto switchD_0089fbc8_default;
    }
LAB_0089f7d0:
    if ((*(short *)(lVar24 + 0x38) == 2) && (*(short *)(lVar27 + 0x38) == 2)) {
      uVar15 = (int)uVar13 / 2;
      if ((int)uVar15 < 1) {
        lVar16 = 0;
      }
      else {
        plVar17 = *(long **)(lVar23 + 0x20);
        lVar16 = 0;
        plVar1 = plVar17 + (ulong)(uVar15 - 1) * 5 + 5;
        do {
          lVar22 = *plVar17;
          if (*(short *)(lVar22 + 0x18) != 0x31) {
            if (lVar16 == 0) {
              lVar16 = lVar22;
            }
            else if (lVar22 != lVar16) goto LAB_0089f7dc;
          }
          plVar17 = plVar17 + 5;
        } while (plVar17 != plVar1);
      }
      if ((int)uVar15 < (int)uVar13) {
        lVar22 = 0;
        do {
          lVar18 = *(long *)(*(long *)(lVar23 + 0x20) + (ulong)uVar15 * 0x28);
          if (*(short *)(lVar18 + 0x18) != 0x31) {
            if (lVar22 == 0) {
              lVar22 = lVar18;
            }
            else if (lVar18 != lVar22) goto LAB_0089f7dc;
          }
          uVar15 = uVar15 + 1;
        } while (uVar13 != uVar15);
      }
      else {
        lVar22 = 0;
      }
      lVar23 = *(long *)(lVar16 + 0x50);
      uVar13 = *(uint *)(lVar23 + 0x20);
      if (uVar13 < 0x41) {
        bVar8 = *(long *)(lVar23 + 0x18) == 0;
      }
      else {
        uVar15 = FUN_00fd9f6c(lVar23 + 0x18);
        bVar8 = uVar13 == uVar15;
      }
      if (bVar8) {
        puVar26 = *(undefined8 **)(lVar27 + 0x20);
      }
      else {
        puVar26 = *(undefined8 **)(lVar24 + 0x20);
      }
      lVar23 = *(long *)(lVar22 + 0x50);
      uVar13 = *(uint *)(lVar23 + 0x20);
      if (uVar13 < 0x41) {
        bVar8 = *(long *)(lVar23 + 0x18) == 0;
      }
      else {
        uVar15 = FUN_00fd9f6c(lVar23 + 0x18);
        bVar8 = uVar13 == uVar15;
      }
      if (bVar8) {
        lVar27 = *(long *)(lVar27 + 0x20);
      }
      else {
        lVar27 = *(long *)(lVar24 + 0x20);
      }
      in_stack_fffffffffffffed0 = in_stack_fffffffffffffed0 & 0xffff0000;
      auVar33 = FUN_007e3d8c(uVar19,0x77,local_20,local_10._0_8_,local_10._8_8_,*puVar26,puVar26[1],
                             local_20,*(undefined8 *)(lVar27 + 0x28),*(undefined8 *)(lVar27 + 0x30),
                             in_stack_fffffffffffffed0);
      lVar27 = auVar33._0_8_;
      uVar25 = auVar33._8_8_ & 0xffffffff;
      if (local_20._0_8_ != 0) goto LAB_0089f7f0;
LAB_0089f7f8:
      if (lVar27 != 0) goto LAB_0089f058;
      goto LAB_0089f688;
    }
LAB_0089f7dc:
    if (local_20._0_8_ != 0) {
      lVar27 = 0;
      uVar25 = 0;
LAB_0089f7f0:
      FUN_00ef1b74(local_20);
      goto LAB_0089f7f8;
    }
  }
  else {
LAB_0089f688:
    plVar20 = *(long **)(param_2 + 0x20);
    pcVar29 = *(char **)(param_2 + 0x28);
  }
  local_78 = (undefined1 *)plVar20[0xb];
  local_40 = *plVar20;
  local_38 = plVar20[1];
  lVar23 = plVar20[5];
  uVar25 = plVar20[10];
  local_30._8_8_ = *(undefined8 *)(pcVar29 + 8);
  local_30[0] = *pcVar29;
  cVar9 = FUN_007c9100(local_40,1,local_38 & 0xffffffff);
  if (cVar9 != '\0') {
switchD_0089fbc8_default:
    iVar14 = FUN_0071b450(&local_40);
    if (iVar14 == 1) {
      cVar9 = (**(code **)(*(long *)param_1[1] + 0x2f8))
                        ((long *)param_1[1],local_30._0_8_,local_30._8_8_);
      if (cVar9 != '\0') {
        cVar9 = FUN_007c6534(lVar23);
        if (cVar9 != '\0') {
          cVar9 = FUN_007c6534(uVar25);
          if (cVar9 != '\0') {
            iVar14 = FUN_0062f3e0(local_30);
            bVar8 = true;
            bVar7 = bVar8;
            if (iVar14 == 0) {
              lVar27 = *(long *)(param_2 + 0x40);
              local_10._0_8_ = lVar27;
              if (lVar27 != 0) goto LAB_0089fa6c;
              uVar19 = 0x9d;
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
LAB_0089fc68:
              auVar33 = FUN_007df47c(*param_1,uVar19,local_10,local_30._0_8_,local_30._8_8_,local_40
                                     ,local_38,0);
              auVar33 = FUN_007e3d8c(*param_1,0x35,local_10,local_30._0_8_,local_30._8_8_,
                                     auVar33._0_8_,auVar33._8_8_,*param_1,uVar25,local_78,
                                     in_stack_fffffffffffffed0 & 0xffff0000);
              lVar27 = auVar33._0_8_;
              uVar25 = auVar33._8_8_ & 0xffffffff;
              if (local_10._0_8_ != 0) goto LAB_0089faa0;
            }
            else {
              lVar27 = 0;
              auVar33 = local_10;
              do {
                local_10._0_8_ = auVar33._0_8_;
                lVar24 = *(long *)(*(long *)(lVar23 + 0x20) + lVar27);
                lVar16 = *(long *)(*(long *)(uVar25 + 0x20) + lVar27);
                if (*(short *)(lVar24 + 0x18) != 0x31) {
                  if (*(short *)(lVar16 + 0x18) != 0x31) {
                    lVar16 = *(long *)(lVar16 + 0x50);
                    lVar24 = *(long *)(lVar24 + 0x50);
                    local_10._8_4_ = *(uint *)(lVar16 + 0x20);
                    local_10._12_4_ = auVar33._12_4_;
                    if ((uint)local_10._8_4_ < 0x41) {
                      local_10._0_8_ = *(undefined8 *)(lVar16 + 0x18);
                    }
                    else {
                      FUN_00fd8bd8(local_10,lVar16 + 0x18);
                    }
                    FUN_00fd902c(local_10,1);
                    uVar37 = local_10._8_4_;
                    local_20._8_4_ = local_10._8_4_;
                    local_20._0_8_ = local_10._0_8_;
                    local_10._8_8_ = (ulong)(uint)local_10._12_4_ << 0x20;
                    if (*(uint *)(lVar24 + 0x20) < 0x41) {
                      cVar9 = *(void **)(lVar24 + 0x18) == (void *)local_10._0_8_;
                    }
                    else {
                      cVar9 = FUN_00fd9568(lVar24 + 0x18,local_20);
                    }
                    if ((0x40 < (uint)uVar37) && ((void *)local_20._0_8_ != (void *)0x0)) {
                      operator_delete__((void *)local_20._0_8_);
                      if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0))
                      {
                        operator_delete__((void *)local_10._0_8_);
                      }
                    }
                    uVar13 = *(uint *)(lVar16 + 0x20);
                    if (cVar9 == '\0') {
                      bVar7 = false;
                    }
                    local_10._8_4_ = uVar13;
                    if (uVar13 < 0x41) {
                      local_10._0_8_ = *(undefined8 *)(lVar16 + 0x18);
                    }
                    else {
                      FUN_00fd8bd8(local_10,lVar16 + 0x18);
                    }
                    FUN_00fd91b4(local_10,1);
                    uVar37 = local_10._8_4_;
                    local_20._8_4_ = local_10._8_4_;
                    local_20._0_8_ = local_10._0_8_;
                    local_10._8_8_ = (ulong)(uint)local_10._12_4_ << 0x20;
                    if (*(uint *)(lVar24 + 0x20) < 0x41) {
                      cVar9 = *(void **)(lVar24 + 0x18) == (void *)local_10._0_8_;
                    }
                    else {
                      cVar9 = FUN_00fd9568(lVar24 + 0x18,local_20);
                    }
                    if ((0x40 < (uint)uVar37) && ((void *)local_20._0_8_ != (void *)0x0)) {
                      operator_delete__((void *)local_20._0_8_);
                      if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0))
                      {
                        operator_delete__((void *)local_10._0_8_);
                      }
                    }
                    auVar36._8_8_ = local_20._8_8_;
                    auVar36._0_8_ = local_20._0_8_;
                    auVar35._8_8_ = local_10._8_8_;
                    auVar35._0_8_ = local_10._0_8_;
                    auVar33._8_8_ = local_10._8_8_;
                    auVar33._0_8_ = local_10._0_8_;
                    if (cVar9 == '\0') {
                      bVar8 = false;
                      auVar33 = auVar35;
                      local_20 = auVar36;
                    }
                  }
                }
                local_10._8_8_ = auVar33._8_8_;
                lVar27 = lVar27 + 0x28;
              } while (lVar27 != (ulong)(iVar14 - 1) * 0x28 + 0x28);
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              if (local_10._0_8_ != 0) {
LAB_0089fa6c:
                FUN_00ef4498(local_10,local_10._0_8_,2);
              }
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              if (bVar8) {
                if (bVar7) goto LAB_0089fc64;
                uVar19 = 0x9c;
                goto LAB_0089fc68;
              }
              if (bVar7) {
LAB_0089fc64:
                uVar19 = 0x9d;
                goto LAB_0089fc68;
              }
              if (local_10._0_8_ == 0) goto LAB_0089f6d4;
              lVar27 = 0;
              uVar25 = 0;
LAB_0089faa0:
              FUN_00ef1b74(local_10);
            }
            if (lVar27 != 0) goto LAB_0089f058;
          }
        }
      }
    }
  }
LAB_0089f6d4:
  lVar27 = 0;
  uVar25 = 0;
LAB_0089f058:
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  auVar34._8_8_ = uVar25;
  auVar34._0_8_ = lVar27;
  return auVar34;
}

