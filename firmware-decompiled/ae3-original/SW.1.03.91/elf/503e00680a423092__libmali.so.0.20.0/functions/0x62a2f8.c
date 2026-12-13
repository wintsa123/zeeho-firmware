// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0062a2f8
// address: 0x62a2f8
// body: available
// range: 0x62a2f8-0x62aa27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0062a2f8(long param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  ulong uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  long lVar25;
  long lVar26;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined1 auStack_138 [24];
  int local_120 [2];
  long local_118;
  int local_110;
  uint local_108;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [128];
  undefined4 local_8;
  
  uVar19 = 1;
  local_158 = **(long **)(param_2 + 0x20);
  cVar7 = *(char *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
  local_150 = (*(long **)(param_2 + 0x20))[1];
  if (*(short *)(local_158 + 0x18) != 0x31) {
    pbVar1 = (byte *)(param_1 + 0x148);
    local_148 = local_158;
    local_140 = local_150;
    cVar9 = FUN_006283d8(pbVar1,&local_148,&local_98);
    if ((cVar9 == '\0') && (cVar9 = FUN_00629514(param_1,local_158,local_150), cVar9 == '\0')) {
      FUN_00629514(param_1,local_158,local_150);
    }
    uVar22 = (uint)*(ushort *)(param_2 + 0x38);
    uVar16 = *(ushort *)(param_2 + 0x38) - 1;
    if (uVar16 != 0) {
      uVar10 = uVar16;
      uVar23 = uVar22;
      while( true ) {
        uVar22 = uVar16;
        if (*(short *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)uVar10 * 0x28) + 0x18) != 0x31)
        {
          uVar22 = uVar23;
        }
        uVar10 = uVar10 - 1;
        if (uVar10 == 0) break;
        uVar16 = uVar22 - 1;
        uVar23 = uVar22;
      }
    }
    lVar14 = FUN_006282f0(pbVar1,&local_158);
    memcpy(local_120,(void *)(lVar14 + 0x10),0x80);
    lVar26 = *(long *)(lVar14 + 0x18);
    iVar4 = *(int *)(lVar14 + 0x10);
    iVar5 = *(int *)(lVar14 + 0x20);
    uVar6 = *(undefined4 *)(lVar14 + 0x90);
    uVar16 = *(uint *)(lVar14 + 0x28);
    if (((DAT_013dfcb8 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_013dfcb8), iVar12 != 0)) {
      DAT_013dfc90 = 0xffff00ff;
      DAT_013dfc94 = 0xff00ffff;
      DAT_013dfc98 = 0xffffff;
      __cxa_guard_release(&DAT_013dfcb8);
    }
    if (((DAT_013dfcb0 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_013dfcb0), iVar12 != 0)) {
      DAT_013dfc80 = 0x100ffff;
      __cxa_guard_release(&DAT_013dfcb0);
    }
    if (uVar22 < 2) {
LAB_0062a8a8:
      local_120[0] = iVar4;
      local_118 = lVar26;
      local_110 = iVar5;
      local_108 = uVar16;
      local_98 = param_2;
      local_90 = param_3;
      memcpy(auStack_88,local_120,0x80);
      local_8 = uVar6;
      FUN_006292d0(auStack_138,pbVar1,&local_98,auStack_88);
      uVar19 = 0;
    }
    else {
      lVar14 = *(long *)(param_2 + 0x20);
      uVar20 = *(ulong *)(lVar14 + 0x28);
      uVar18 = *(ulong *)(lVar14 + 0x30);
      uVar10 = *(uint *)(lVar14 + 0x30);
      if (*(short *)(uVar20 + 0x18) != 0x31) {
        plVar2 = (long *)(param_1 + 0x150);
        lVar25 = 0x50;
        lVar14 = 0;
        bVar24 = *(byte *)(param_1 + 0x148) & 1;
LAB_0062a4b0:
        if (bVar24 != 0) {
          uVar23 = 0xff;
          plVar21 = plVar2;
LAB_0062a4c0:
          iVar12 = 1;
          uVar11 = ((uint)(uVar20 >> 9) ^ (uint)(uVar20 >> 4)) + uVar10;
          do {
            uVar8 = (ulong)(uVar23 & uVar11);
            if (uVar20 == plVar21[uVar8 * 0x13]) {
              if (uVar10 == *(uint *)(plVar21 + uVar8 * 0x13 + 1)) goto LAB_0062a588;
            }
            else if ((plVar21[uVar8 * 0x13] == 0) && ((int)plVar21[uVar8 * 0x13 + 1] == -1))
            goto LAB_0062a560;
            uVar11 = iVar12 + (uVar23 & uVar11);
            iVar12 = iVar12 + 1;
          } while( true );
        }
        plVar21 = (long *)*plVar2;
        if (*(int *)(param_1 + 0x158) != 0) {
          uVar23 = *(int *)(param_1 + 0x158) - 1;
          goto LAB_0062a4c0;
        }
LAB_0062a560:
        cVar9 = FUN_00629514(param_1,uVar20,uVar18 & 0xffffffff00000000 | (ulong)uVar10);
        if (cVar9 != '\0') {
          bVar24 = *pbVar1 & 1;
LAB_0062a588:
          if (bVar24 != 0) {
            uVar23 = 0xff;
            plVar21 = plVar2;
LAB_0062a594:
            iVar12 = 1;
            uVar11 = ((uint)(uVar20 >> 9) ^ (uint)(uVar20 >> 4)) + uVar10;
            do {
              uVar11 = uVar23 & uVar11;
              plVar15 = plVar21 + (ulong)uVar11 * 0x13;
              if (uVar20 == plVar21[(ulong)uVar11 * 0x13]) {
                if (uVar10 == *(uint *)(plVar15 + 1)) goto LAB_0062a520;
              }
              else if ((plVar21[(ulong)uVar11 * 0x13] == 0) && ((int)plVar15[1] == -1))
              goto code_r0x0062aa0c;
              uVar11 = iVar12 + uVar11;
              iVar12 = iVar12 + 1;
            } while( true );
          }
          plVar21 = (long *)*plVar2;
          if (*(int *)(param_1 + 0x158) != 0) {
            uVar23 = *(int *)(param_1 + 0x158) - 1;
            goto LAB_0062a594;
          }
          uVar18 = 0;
          goto LAB_0062a514;
        }
      }
LAB_0062a52c:
      uVar19 = 1;
    }
  }
  return uVar19;
code_r0x0062aa0c:
  plVar15 = (long *)(param_1 + 0x9950);
  if (bVar24 == 0) {
    plVar21 = (long *)*plVar2;
    uVar18 = (ulong)*(uint *)(param_1 + 0x158);
LAB_0062a514:
    plVar15 = plVar21 + uVar18 * 0x13;
  }
LAB_0062a520:
  if (((plVar15[3] != lVar26) || ((int)plVar15[4] != iVar5)) || ((int)plVar15[2] != iVar4))
  goto LAB_0062a52c;
  uVar10 = *(uint *)(plVar15 + 5);
  cVar9 = cVar7;
  if ((byte)(cVar7 - 0xeU) < 0x69) {
    switch(cVar7) {
    case '\x19':
    case '\x1a':
    case '\x1b':
    case '\x1c':
    case '\x1d':
    case '\x1e':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
      cVar9 = '\x03';
      break;
    case '#':
    case '$':
    case '%':
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      cVar9 = '\x04';
      break;
    case ',':
    case '-':
    case '.':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
      cVar9 = '\x05';
      break;
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
      cVar9 = '\x06';
      break;
    case ';':
      cVar9 = '\a';
      break;
    default:
      cVar9 = '\x02';
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      cVar9 = '\b';
      break;
    case '_':
    case '`':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
      cVar9 = '\t';
      break;
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 's':
    case 't':
    case 'u':
    case 'v':
      cVar9 = '\n';
    }
  }
  local_98 = CONCAT71(local_98._1_7_,cVar9);
  iVar12 = FUN_005c814c(&local_98);
  if (iVar12 == 8) {
    uVar11 = *(uint *)((long)&DAT_013dfc90 + lVar14);
    uVar23 = uVar11 & 0xff;
    if (uVar23 != 0xff) {
      uVar23 = (uVar10 & 0xff << (ulong)(uVar23 << 3 & 0x1f)) >> (ulong)(uVar23 << 3 & 0x1f) & 0xff;
    }
    uVar13 = uVar11 >> 8 & 0xff;
    if (uVar13 == 0xff) {
      uVar13 = 0xff00;
    }
    else {
      uVar13 = uVar13 << 3;
      uVar13 = ((uVar10 & 0xff << (ulong)(uVar13 & 0x1f)) >> (ulong)(uVar13 & 0x1f) & 0xff) << 8;
    }
    uVar17 = uVar11 >> 0x10 & 0xff;
    if (uVar17 == 0xff) {
      uVar17 = 0xff0000;
    }
    else {
      uVar17 = uVar17 << 3;
      uVar17 = ((uVar10 & 0xff << (ulong)(uVar17 & 0x1f)) >> (ulong)(uVar17 & 0x1f) & 0xff) << 0x10;
    }
    uVar17 = uVar13 | uVar23 | uVar17;
    if (uVar11 >> 0x18 != 0xff) {
      uVar11 = (uVar11 >> 0x18) << 3;
      uVar10 = uVar17 | ((uVar10 & 0xff << (ulong)(uVar11 & 0x1f)) >> (ulong)(uVar11 & 0x1f)) <<
                        0x18;
      if ((uVar16 & 0xff) != 0xff) {
        uVar23 = uVar16 & 0xff;
      }
      goto joined_r0x0062a860;
    }
LAB_0062a900:
    uVar10 = 0xff000000;
  }
  else {
    uVar23 = DAT_013dfc80 & 0xff;
    if (uVar23 != 0xff) {
      uVar23 = (uVar10 & 0xff << (ulong)(uVar23 << 3 & 0x1f)) >> (ulong)(uVar23 << 3 & 0x1f) & 0xff;
    }
    uVar11 = DAT_013dfc80 >> 8 & 0xff;
    if (uVar11 == 0xff) {
      uVar11 = 0xff00;
    }
    else {
      uVar11 = uVar11 << 3;
      uVar11 = ((uVar10 & 0xff << (ulong)(uVar11 & 0x1f)) >> (ulong)(uVar11 & 0x1f) & 0xff) << 8;
    }
    uVar13 = DAT_013dfc80 >> 0x10 & 0xff;
    if (uVar13 == 0xff) {
      uVar17 = 0xff0000;
    }
    else {
      uVar13 = uVar13 << 3;
      uVar17 = ((uVar10 & 0xff << (ulong)(uVar13 & 0x1f)) >> (ulong)(uVar13 & 0x1f) & 0xff) << 0x10;
    }
    uVar17 = uVar11 | uVar23 | uVar17;
    if (DAT_013dfc80 >> 0x18 == 0xff) goto LAB_0062a900;
    uVar23 = (DAT_013dfc80 >> 0x18) << 3;
    uVar10 = ((uVar10 & 0xff << (ulong)(uVar23 & 0x1f)) >> (ulong)(uVar23 & 0x1f)) << 0x18;
  }
  uVar10 = uVar17 | uVar10;
  uVar23 = uVar17 & 0xff;
  if ((uVar16 & 0xff) != 0xff) {
    uVar23 = uVar16 & 0xff;
  }
joined_r0x0062a860:
  uVar11 = uVar16 >> 8 & 0xff;
  if (uVar11 == 0xff) {
    uVar11 = uVar10 >> 8 & 0xff;
  }
  uVar13 = uVar16 >> 0x10 & 0xff;
  if (uVar13 == 0xff) {
    uVar13 = uVar10 >> 0x10 & 0xff;
  }
  if (uVar16 >> 0x18 != 0xff) {
    uVar10 = uVar16;
  }
  uVar16 = uVar23 | uVar11 << 8 | uVar13 << 0x10 | uVar10 & 0xff000000;
  if (lVar14 == (ulong)(uVar22 - 2) << 2) goto LAB_0062a8a8;
  lVar14 = lVar14 + 4;
  lVar3 = *(long *)(param_2 + 0x20) + lVar25;
  uVar20 = *(ulong *)(*(long *)(param_2 + 0x20) + lVar25);
  lVar25 = lVar25 + 0x28;
  uVar18 = *(ulong *)(lVar3 + 8);
  uVar10 = *(uint *)(lVar3 + 8);
  if (*(short *)(uVar20 + 0x18) == 0x31) goto LAB_0062a52c;
  goto LAB_0062a4b0;
}

