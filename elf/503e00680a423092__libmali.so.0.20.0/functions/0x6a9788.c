// 功能：功能未能确认；根据 cVar13 分派处理分支。
// rea decompile_all
// name: FUN_006a9788
// address: 0x6a9788
// body: available
// range: 0x6a9788-0x6a9af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a9788(long param_1)

{
  undefined1 (*pauVar1) [12];
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  char cVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  long local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  undefined1 local_20 [12];
  undefined8 local_10;
  undefined4 local_8;
  
  puVar9 = *(undefined8 **)(param_1 + 0x148);
  puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x150) * 4;
  for (; puVar9 != puVar2; puVar9 = puVar9 + 4) {
    FUN_007ecae0(*(undefined8 *)(param_1 + 8),*puVar9,puVar9[1],puVar9[2],puVar9[3]);
  }
  lVar8 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(lVar8 + 0xa8);
  if ((*(short *)(lVar6 + 0x18) == 0x132) && (*(short *)(lVar6 + 0x38) == 3)) {
    plVar10 = *(long **)(lVar6 + 0x20);
    cVar13 = **(char **)(plVar10[5] + 0x28);
    if ((byte)(cVar13 - 0xeU) < 0x69) {
      switch(cVar13) {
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
        switch(cVar13) {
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
          uVar4 = 3;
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
          uVar4 = 4;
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
          uVar4 = 5;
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
          uVar4 = 6;
          break;
        case ';':
          uVar4 = 7;
          break;
        default:
          uVar4 = 2;
          break;
        case 'Z':
        case '[':
        case '\\':
        case ']':
        case '^':
        case 'k':
        case 'l':
        case 'm':
          uVar4 = 8;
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
          uVar4 = 9;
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
          uVar4 = 10;
        }
        uVar3 = (ulong)local_40 >> 8;
        local_40 = CONCAT71((int7)uVar3,uVar4);
        iVar5 = FUN_005c814c(&local_40);
        if ((iVar5 == 0x20) && (lVar6 = *plVar10, *(short *)(lVar6 + 0x18) == 0x2f)) {
          pauVar1 = (undefined1 (*) [12])(*(long *)(lVar6 + 0x20) + 0x50);
          lVar12 = *(long *)*pauVar1;
          uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x58);
          auVar16 = *pauVar1;
          if ((*(short *)(lVar12 + 0x18) == 0x117) &&
             (*(short *)(*(long *)(*(long *)(lVar12 + 0x20) + 0x28) + 0x18) == 0x31)) {
            switch(cVar13) {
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
              cVar13 = 'a';
              break;
            default:
              cVar13 = '.';
            }
            auVar14 = FUN_007d8e58(lVar8,0x5e,cVar13,0);
            local_40 = 0;
            local_38 = 0;
            uVar11 = *(undefined8 *)(param_1 + 8);
            if (**(char **)(lVar12 + 0x28) != cVar13) {
              auVar16 = FUN_007df47c(uVar11,0x118,&local_40,cVar13,0,lVar12,uVar7,0);
              if (local_40 != 0) {
                FUN_00ef1b74(&local_40);
              }
              uVar11 = *(undefined8 *)(param_1 + 8);
            }
            local_50 = 0;
            local_48 = 0;
            lVar8 = **(long **)(lVar6 + 0x20);
            lVar6 = (*(long **)(lVar6 + 0x20))[1];
            auVar15 = FUN_007d44b0(uVar11,1,0,0x78,0);
            local_30._8_4_ = auVar14._8_4_;
            local_10 = 0;
            local_8 = 0;
            local_40 = lVar8;
            local_38 = (int)lVar6;
            local_30._0_8_ = auVar14._0_8_;
            local_20 = auVar16;
            lVar6 = FUN_007e7e64(uVar11,0x2f,&local_50,auVar15._0_8_,auVar15._8_8_,&local_40,3);
            if (local_50 != 0) {
              FUN_00ef1b74(&local_50);
            }
            local_38 = 0;
            local_50 = 0;
            local_20._8_4_ = 1;
            local_48 = 0;
            local_40 = lVar6;
            local_20._0_8_ = lVar6;
            local_30 = auVar14;
            auVar16 = FUN_007e1d48(*(undefined8 *)(param_1 + 8),0x132,&local_50,1,0,&local_40,3,0);
            if (local_50 != 0) {
              FUN_00ef1b74(&local_50);
            }
            lVar6 = *(long *)(param_1 + 8);
            if (auVar16._0_8_ == 0) {
              *(undefined8 *)(lVar6 + 0xa8) = 0;
              *(int *)(lVar6 + 0xb0) = auVar16._8_4_;
            }
            else {
              FUN_007d286c(auVar16._0_8_,lVar6,0);
              *(undefined1 (*) [12])(lVar6 + 0xa8) = auVar16;
              FUN_007d2870(lVar6,0);
            }
          }
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x140) = 1;
  return;
}

