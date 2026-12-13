// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008fcd80
// address: 0x8fcd80
// body: available
// range: 0x8fcd80-0x8fee4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * FUN_008fcd80(long *param_1,void *param_2,ulong param_3)

{
  undefined1 (*pauVar1) [12];
  void *pvVar2;
  ushort uVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar19;
  undefined4 uVar20;
  long lVar21;
  undefined8 extraout_x1;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined8 extraout_x1_00;
  ulong extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 **ppuVar32;
  long lVar33;
  int iVar34;
  ulong unaff_x24;
  long lVar35;
  code *pcVar36;
  long lVar37;
  undefined8 uVar38;
  ulong unaff_x26;
  ulong uVar39;
  ulong *unaff_x27;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  ulong in_stack_fffffffffffffd50;
  ulong local_230;
  undefined8 local_220;
  ushort local_1e8;
  undefined1 *local_1a0;
  uint local_160;
  ulong local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  ulong local_98;
  undefined1 local_90 [16];
  undefined8 local_80 [16];
  
  switch(*(undefined2 *)((long)param_2 + 0x18)) {
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
    pvVar15 = (void *)FUN_0085c278(param_1[1],param_2,*param_1);
    goto joined_r0x008fce18;
  default:
    goto switchD_008fce04_caseD_51;
  case 0x53:
    lVar30 = param_1[1];
    bVar7 = *(byte *)(*(long *)((long)param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
    if (bVar7 == 1) {
      bVar7 = *(byte *)(lVar30 + 0xbe3);
      uVar39 = 1;
joined_r0x008fe574:
      if (((bVar7 & 0xfb) == 0) && ((*(byte *)(lVar30 + uVar39 * 0x113 + 0xa72) & 0xfb) == 0)) {
        return param_2;
      }
    }
    else if ((bVar7 != 0) && (*(long *)(lVar30 + ((long)(int)(uint)bVar7 + 0xe) * 8) != 0)) {
      uVar39 = (ulong)(uint)bVar7;
      bVar7 = *(byte *)(lVar30 + uVar39 * 0x113 + 0xad0);
      goto joined_r0x008fe574;
    }
    puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
    break;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
    puVar14 = (undefined8 *)FUN_008fc5f0(param_1,param_2,param_3 & 0xffffffff);
    break;
  case 0x85:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_0085aa0c(param_1[1],param_2,local_90,*param_1);
    if (cVar5 == '\0') goto switchD_008fce04_caseD_51;
    goto LAB_008fcf2c;
  case 0x89:
  case 0x8a:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_0085754c(param_1[1],param_2,local_90,*param_1);
    goto joined_r0x008fcf28;
  case 0x8b:
  case 0x8c:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_00857008(param_1[1],param_2,local_90,*param_1);
    goto joined_r0x008fcf28;
  case 0x8d:
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    local_90._0_8_ = local_80;
    uVar6 = *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30);
    uVar38 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_90._8_8_ = 0x1000000000;
    FUN_008fb2e0(uVar6,uVar38);
    uVar17 = local_90._8_8_;
    uVar18 = 0;
    uVar40 = *(undefined8 *)(*param_1 + 0x30);
    bVar7 = FUN_005c820c(3,local_90._8_8_ & 0xffffffff);
    uVar39 = (ulong)bVar7;
    if (bVar7 == 0) {
      auVar41 = FUN_00b45044(uVar40,3,0,uVar17 & 0xffffffff);
      uVar18 = auVar41._8_8_;
      unaff_x26 = auVar41._0_8_;
      uVar39 = unaff_x26 & 0xff;
    }
    uVar24 = unaff_x26 & 0xffffffffffffff00;
    pcVar36 = *(code **)(*(long *)param_1[1] + 0x160);
    if (pcVar36 == (code *)&LAB_0062affc) {
LAB_008fdb1c:
      local_b0 = *(long *)((long)param_2 + 0x40);
      if (local_b0 != 0) {
        FUN_00ef4498(&local_b0,local_b0,2);
      }
      uVar39 = uVar24 & 0xffffffffffffff00 | uVar39;
      local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
      auVar41 = FUN_007df47c(*param_1,0xac,&local_b0,uVar39,uVar18,
                             **(undefined8 **)((long)param_2 + 0x20),
                             (*(undefined8 **)((long)param_2 + 0x20))[1],0);
      lVar30 = *param_1;
      local_a0 = (undefined8 *)0x0;
      local_98 = local_98 & 0xffffffff00000000;
      auVar44 = FUN_007d7788(lVar30,0x31,&local_a0,uVar39,uVar18);
      if (local_a0 != (undefined8 *)0x0) {
        FUN_00ef1b74(&local_a0);
      }
      auVar41 = FUN_007e6df8(lVar30,uVar39,uVar18,&local_b0,auVar41._0_8_,
                             param_3 & 0xffffffff00000000 | auVar41._8_8_ & 0xffffffff,auVar44._0_8_
                             ,auVar44._8_8_,local_90._0_8_,local_90._8_8_ & 0xffffffff);
      puVar14 = (undefined8 *)
                FUN_007df47c(*param_1,0xac,&local_b0,uVar6,uVar38,auVar41._0_8_,
                             param_3 & 0xffffffff00000000 | auVar41._8_8_ & 0xffffffff,0);
      if (local_b0 != 0) {
        FUN_00ef1b74(&local_b0);
      }
    }
    else {
      uVar24 = unaff_x26 & 0xffffffffffffff00 | uVar39;
      cVar5 = (*pcVar36)((long *)param_1[1],local_90._0_8_,local_90._8_8_ & 0xffffffff,uVar24,uVar18
                        );
      if (cVar5 != '\0') goto LAB_008fdb1c;
      puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
    }
    if ((undefined8 *)local_90._0_8_ != local_80) {
      free((void *)local_90._0_8_);
    }
    break;
  case 0x8e:
  case 0x92:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_0085a428(param_1[1],param_2,local_90,*param_1);
    goto joined_r0x008fcf28;
  case 0x8f:
  case 0x93:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_00859e54(param_1[1],param_2,local_90,*param_1);
    goto joined_r0x008fcf28;
  case 0x90:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_00859650(param_1[1],param_2,local_90,*param_1);
    goto joined_r0x008fcf28;
  case 0x91:
    puVar14 = (undefined8 *)FUN_008fb540(param_1,param_1 + 1,param_2,param_3);
    break;
  case 0x94:
    puVar14 = (undefined8 *)FUN_008fa548(param_1,param_1 + 1,param_2,param_3 & 0xffffffff);
    break;
  case 0x95:
    local_c0 = *(undefined8 **)((long)param_2 + 0x40);
    if (local_c0 != (undefined8 *)0x0) {
      FUN_00ef4498(&local_c0,local_c0,2);
    }
    plVar16 = *(long **)((long)param_2 + 0x20);
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    lVar31 = param_1[1];
    lVar33 = *plVar16;
    uVar13 = *(uint *)(plVar16 + 1);
    uVar24 = plVar16[1];
    lVar21 = *(long *)(lVar33 + 0x28);
    lVar35 = plVar16[10];
    lVar30 = (ulong)uVar13 * 0x10;
    uVar39 = plVar16[6];
    lVar28 = plVar16[5];
    uVar12 = *(uint *)(plVar16 + 6);
    uVar26 = plVar16[0xb];
    bVar7 = *(byte *)(lVar21 + lVar30);
    local_a8 = *(undefined8 *)(lVar21 + lVar30 + 8);
    local_b0 = CONCAT71(local_b0._1_7_,bVar7);
    if ((((bVar7 == 0) ||
         (lVar30 = lVar31 + (ulong)bVar7 * 0x113, *(char *)(lVar30 + 0xaa2) == '\x02')) ||
        (*(char *)(lVar30 + 0xaa4) == '\x02')) || (*(char *)(lVar30 + 0xaa3) == '\x02')) {
LAB_008fdeec:
      puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
    }
    else {
      lVar21 = *(long *)(lVar28 + 0x28);
      lVar30 = (ulong)uVar12 * 0x10;
      cVar5 = *(char *)(lVar21 + lVar30);
      uVar27 = *(ulong *)(lVar21 + lVar30 + 8);
      local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,cVar5);
      local_98 = uVar27;
      if (cVar5 == '\0') {
        cVar8 = FUN_00b44b3c(&local_a0);
        cVar9 = FUN_00b44abc(&local_a0);
      }
      else {
        cVar8 = (byte)(cVar5 - 0xeU) < 0x69;
        cVar9 = (byte)(cVar5 + 0xa6U) < 0x1d || (byte)(cVar5 - 8U) < 6;
      }
      if (cVar8 == '\0') {
        if (cVar9 == '\0') {
          iVar10 = *(int *)(lVar31 + 0x34);
        }
        else {
          iVar10 = *(int *)(lVar31 + 0x38);
        }
      }
      else {
        iVar10 = *(int *)(lVar31 + 0x3c);
      }
      if (iVar10 != 2) goto LAB_008fdeec;
      iVar10 = FUN_005c814c(&local_b0);
      local_90[0] = cVar5;
      local_90._8_8_ = uVar27;
      if (cVar5 == '\0') {
        iVar11 = FUN_00b44b5c();
      }
      else {
        iVar11 = FUN_005c814c();
      }
      local_1a0 = local_90;
      if (iVar10 != iVar11) goto LAB_008fdeec;
      auVar41 = FUN_007df47c(*param_1,0xac,&local_c0,local_b0,local_a8,lVar28,
                             uVar39 & 0xffffffff00000000 | (ulong)uVar12,0);
      auVar44 = FUN_007df47c(*param_1,0xac,&local_c0,local_b0,local_a8,lVar35,uVar26,0);
      uVar12 = (uint)local_b0 & 0xff;
      lVar30 = *param_1;
      if ((byte)local_b0 == 0) {
        cVar5 = FUN_00b44b3c(&local_b0);
        uVar12 = 0;
        if (cVar5 == '\0') goto LAB_008fe924;
        uVar12 = FUN_00b45f20(&local_b0);
        uVar12 = uVar12 & 0xff;
        local_90._8_8_ = extraout_x1_03;
      }
      else if ((byte)((byte)local_b0 - 0xe) < 0x69) {
        if ((byte)local_b0 < 0x54) {
          if ((byte)local_b0 < 0x4e) {
            if ((byte)local_b0 < 0x3b) {
              if (0x33 < (byte)local_b0) {
LAB_008fedb8:
                uVar12 = 6;
                local_90._8_8_ = 0;
                goto LAB_008fe92c;
              }
              if (0x2b < (byte)local_b0) goto LAB_008fee00;
              if ((byte)local_b0 < 0x23) {
                if ((byte)local_b0 < 0x19) goto LAB_008fed8c;
                goto LAB_008fed64;
              }
            }
            else if ((byte)local_b0 < 0x48) {
              if ((byte)local_b0 < 0x42) {
                uVar12 = 7;
                if ((byte)local_b0 != 0x3b) {
LAB_008fed8c:
                  uVar12 = 2;
                  local_90._8_8_ = 0;
                  goto LAB_008fe92c;
                }
              }
              else {
LAB_008fed64:
                uVar12 = 3;
              }
              local_90._8_8_ = 0;
              goto LAB_008fe92c;
            }
            uVar12 = 4;
            local_90._8_8_ = 0;
          }
          else {
LAB_008fee00:
            uVar12 = 5;
            local_90._8_8_ = 0;
          }
          goto LAB_008fe92c;
        }
        if ((byte)local_b0 < 0x6b) {
          if (100 < (byte)local_b0) goto LAB_008fede8;
          if (0x5e < (byte)local_b0) goto LAB_008fedf4;
          if ((byte)local_b0 < 0x5a) goto LAB_008fedb8;
        }
        else {
          if (0x72 < (byte)local_b0) {
            if (0x76 < (byte)local_b0) goto LAB_008fed8c;
LAB_008fede8:
            uVar12 = 10;
            local_90._8_8_ = 0;
            goto LAB_008fe92c;
          }
          if (0x6d < (byte)local_b0) {
LAB_008fedf4:
            uVar12 = 9;
            local_90._8_8_ = 0;
            goto LAB_008fe92c;
          }
        }
        uVar12 = 8;
        local_90._8_8_ = 0;
      }
      else {
LAB_008fe924:
        local_90._8_8_ = local_a8;
      }
LAB_008fe92c:
      local_90[0] = (char)uVar12;
      if (uVar12 == 0) {
        uVar12 = FUN_00b44b5c(local_1a0);
      }
      else {
        uVar12 = FUN_005c814c(local_1a0);
      }
      local_90._8_4_ = uVar12;
      if (uVar12 < 0x41) {
        local_90._0_8_ = 0xffffffffffffffff >> (-uVar12 & 0x3f);
      }
      else {
        FUN_00fd8a88(local_1a0,0xffffffffffffffff,1);
      }
      FUN_007e2c9c(lVar30,local_1a0,&local_c0,local_b0,local_a8,0,0);
      if ((0x40 < (uint)local_90._8_4_) && ((undefined8 *)local_90._0_8_ != (undefined8 *)0x0)) {
        operator_delete__((void *)local_90._0_8_);
      }
      uVar39 = uVar39 & 0xffffffff00000000;
      in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
      auVar42 = FUN_007e3d8c(*param_1,0x84,&local_c0,local_b0,local_a8,lVar33,
                             uVar24 & 0xffffffff00000000 | (ulong)uVar13);
      in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
      auVar41 = FUN_007e3d8c(*param_1,0x82,&local_c0,local_b0,local_a8,auVar41._0_8_,
                             uVar39 | auVar41._8_8_ & 0xffffffff);
      in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
      auVar44 = FUN_007e3d8c(*param_1,0x82,&local_c0,local_b0,local_a8,auVar44._0_8_,
                             uVar26 & 0xffffffff00000000 | auVar44._8_8_ & 0xffffffff,
                             auVar41._8_8_ & 0xffffffff,auVar42,in_stack_fffffffffffffd50);
      auVar41 = FUN_007e3d8c(*param_1,0x83,&local_c0,local_b0,local_a8,auVar41._0_8_,
                             uVar39 | auVar41._8_8_ & 0xffffffff,auVar44._0_8_,auVar44._0_8_,
                             uVar26 & 0xffffffff00000000 | auVar44._8_8_ & 0xffffffff,
                             in_stack_fffffffffffffd50 & 0xffffffffffff0000);
      lVar30 = (param_3 & 0xffffffff) * 0x10;
      puVar14 = (undefined8 *)
                FUN_007df47c(*param_1,0xac,&local_c0,
                             *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                             *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                             auVar41._0_8_,auVar41._8_8_,0);
    }
    if (local_c0 != (undefined8 *)0x0) {
      FUN_00ef1b74(&local_c0);
    }
    goto LAB_008fcefc;
  case 0x97:
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    cVar5 = *(char *)(*(long *)((long)param_2 + 0x28) + lVar30);
    local_c8 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_d0 = CONCAT71(local_d0._1_7_,cVar5);
    if (cVar5 == '\0') {
      local_160 = FUN_00b44b50(&local_d0);
      uVar39 = (ulong)local_160;
      lVar30 = uVar39 << 4;
      uVar6 = FUN_00b45f20(&local_d0);
      local_b8 = extraout_x1;
    }
    else {
      switch(cVar5) {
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
        uVar39 = 1;
        lVar30 = 0x10;
        local_160 = 1;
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
        uVar39 = 2;
        lVar30 = 0x20;
        local_160 = 2;
        break;
      case '\x10':
      case '\x1b':
      case '%':
      case '.':
      case '6':
      case '[':
      case 'a':
      case 'g':
        uVar39 = 3;
        lVar30 = 0x30;
        local_160 = 3;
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
        uVar39 = 4;
        lVar30 = 0x40;
        local_160 = 4;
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
        uVar39 = 8;
        lVar30 = 0x80;
        local_160 = 8;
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
        uVar39 = 0x10;
        lVar30 = 0x100;
        local_160 = 0x10;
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
        uVar39 = 0x20;
        lVar30 = 0x200;
        local_160 = 0x20;
        break;
      case '\x15':
      case ' ':
      case '*':
      case '3':
        uVar39 = 0x40;
        lVar30 = 0x400;
        local_160 = 0x40;
        break;
      case '\x16':
      case '!':
      case '+':
        uVar39 = 0x80;
        lVar30 = 0x800;
        local_160 = 0x80;
        break;
      case '\x17':
        uVar39 = 0x200;
        lVar30 = 0x2000;
        local_160 = 0x200;
        break;
      case '\x18':
        uVar39 = 0x400;
        lVar30 = 0x4000;
        local_160 = 0x400;
        break;
      case '\"':
        uVar39 = 0x100;
        lVar30 = 0x1000;
        local_160 = 0x100;
        break;
      default:
        goto switchD_008fe6e4_default;
      }
      uVar6 = FUN_0062d624(&local_d0);
      local_b8 = 0;
    }
    plVar16 = *(long **)((long)param_2 + 0x20);
    local_c0 = (undefined8 *)CONCAT71(local_c0._1_7_,uVar6);
    lVar22 = *plVar16;
    uVar13 = *(uint *)(plVar16 + 1);
    uVar24 = plVar16[1];
    lVar21 = plVar16[5];
    lVar28 = plVar16[6];
    lVar35 = plVar16[10];
    lVar31 = plVar16[0xb];
    lVar33 = (ulong)uVar13 * 0x10;
    lVar23 = *(long *)(lVar22 + 0x28);
    cVar5 = *(char *)(lVar23 + lVar33);
    local_90._8_8_ = *(undefined8 *)(lVar23 + lVar33 + 8);
    local_90[0] = cVar5;
    if (cVar5 == '\0') {
      auVar41 = FUN_00b45f20();
      local_220 = auVar41._8_8_;
      local_230 = auVar41._0_8_;
      bVar7 = auVar41[0];
    }
    else {
      local_220 = 0;
      bVar7 = FUN_0062d624();
    }
    local_1a0 = local_90;
    local_b0 = *(long *)((long)param_2 + 0x40);
    uVar26 = local_230 & 0xffffffffffffff00 | (ulong)bVar7;
    iVar10 = *(int *)(param_1[1] + 0x3c);
    if (local_b0 != 0) {
      FUN_00ef4498(&local_b0,local_b0,2);
    }
    local_90._0_8_ = local_80;
    local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    local_90._8_4_ = 0;
    local_90._12_4_ = 8;
    if (8 < uVar39) {
      FUN_00ffe354(local_1a0,local_90._0_8_,uVar39,0x10);
    }
    local_90._8_4_ = local_160;
    for (puVar14 = (undefined8 *)local_90._0_8_; (undefined8 *)(local_90._0_8_ + lVar30) != puVar14;
        puVar14 = puVar14 + 2) {
      if (puVar14 != (undefined8 *)0x0) {
        *puVar14 = 0;
        *(undefined4 *)(puVar14 + 1) = 0;
      }
    }
    if (local_160 != 0) {
      lVar33 = 0;
      lVar30 = 0;
      do {
        plVar16 = (long *)param_1[1];
        lVar23 = *param_1;
        pcVar36 = *(code **)(*plVar16 + 0x30);
        uVar17 = FUN_00a4f330(*(undefined8 *)(lVar23 + 0x20));
        if (pcVar36 == FUN_0062c514) {
          iVar11 = FUN_00e9f3a8(uVar17,0);
          uVar12 = iVar11 * 8;
          if (uVar12 == 0x10) {
            uVar39 = 4;
          }
          else if (uVar12 < 0x11) {
            uVar39 = 2;
            if ((uVar12 != 1) && (uVar39 = 3, uVar12 != 8)) {
LAB_008fd6cc:
              uVar39 = 0;
            }
          }
          else if (uVar12 == 0x40) {
            uVar39 = 6;
          }
          else {
            uVar39 = 7;
            if ((uVar12 != 0x80) && (uVar39 = 5, uVar12 != 0x20)) goto LAB_008fd6cc;
          }
        }
        else {
          bVar7 = (*pcVar36)(plVar16,uVar17);
          uVar39 = (ulong)bVar7;
        }
        unaff_x27 = (ulong *)((ulong)unaff_x27 & 0xffffffffffffff00 | uVar39);
        uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar13;
        FUN_007e2ee4(lVar23,lVar30,&local_b0,unaff_x27,0,0,0);
        auVar41 = FUN_007e3d8c(lVar23,0x76,&local_b0,uVar26,local_220,lVar22,uVar24);
        lVar23 = *param_1;
        plVar16 = (long *)param_1[1];
        pcVar36 = *(code **)(*plVar16 + 0x30);
        uVar17 = FUN_00a4f330(*(undefined8 *)(lVar23 + 0x20));
        if (pcVar36 == FUN_0062c514) {
          iVar11 = FUN_00e9f3a8(uVar17,0);
          uVar12 = iVar11 * 8;
          if (uVar12 == 0x10) {
            uVar39 = 4;
          }
          else if (uVar12 < 0x11) {
            uVar39 = 2;
            if ((uVar12 != 1) && (uVar39 = 3, uVar12 != 8)) {
LAB_008fd79c:
              uVar39 = 0;
            }
          }
          else if (uVar12 == 0x40) {
            uVar39 = 6;
          }
          else {
            uVar39 = 7;
            if ((uVar12 != 0x80) && (uVar39 = 5, uVar12 != 0x20)) goto LAB_008fd79c;
          }
        }
        else {
          bVar7 = (*pcVar36)(plVar16,uVar17);
          uVar39 = (ulong)bVar7;
        }
        unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar39;
        FUN_007e2ee4(lVar23,lVar30,&local_b0,unaff_x24,0,0,0);
        auVar44 = FUN_007e3d8c(lVar23,0x76,&local_b0,uVar26,local_220,lVar21,lVar28);
        uVar17 = local_90._0_8_;
        plVar16 = (long *)param_1[1];
        pcVar36 = *(code **)(*plVar16 + 0x118);
        uVar18 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        lVar23 = *param_1;
        auVar42 = (*pcVar36)(plVar16,uVar18,*(undefined8 *)(lVar23 + 0x30),uVar26,local_220);
        uVar3 = local_1e8 & 0xf000;
        local_1e8 = local_1e8 & 0xf000;
        auVar45 = FUN_007e15d4(lVar23,0x97,&local_b0,auVar42._0_8_,auVar42._8_8_,auVar41._0_8_,
                               auVar41._8_8_,lVar23,auVar44,lVar35,lVar31,uVar3);
        *(long *)(uVar17 + lVar33) = auVar45._0_8_;
        *(int *)(uVar17 + lVar33 + 8) = auVar45._8_4_;
        if (iVar10 == 2) {
          lVar23 = *param_1;
          if ((char)local_c0 == '\0') {
            uVar12 = FUN_00b44b5c(&local_c0);
          }
          else {
            uVar12 = FUN_005c814c(&local_c0);
          }
          local_98 = CONCAT44(local_98._4_4_,uVar12);
          if (uVar12 < 0x41) {
            local_a0 = (undefined8 *)(0xffffffffffffffff >> (-uVar12 & 0x3f));
          }
          else {
            FUN_00fd8a88(&local_a0,0xffffffffffffffff,1);
          }
          FUN_007e2c9c(lVar23,&local_a0,&local_b0,local_c0,local_b8,0,0);
          if ((0x40 < (uint)local_98) && (local_a0 != (undefined8 *)0x0)) {
            operator_delete__(local_a0);
          }
        }
        else {
          FUN_007e2ee4(*param_1,1,&local_b0,local_c0,local_b8,0,0);
        }
        uVar18 = local_90._0_8_;
        lVar37 = *param_1;
        pauVar1 = (undefined1 (*) [12])(local_90._0_8_ + lVar33);
        FUN_007e2ee4(lVar37,0,&local_b0,local_c0,local_b8,0,0);
        uVar17 = local_b8;
        puVar14 = local_c0;
        uVar12 = *(uint *)(*pauVar1 + 8);
        uVar39 = *(ulong *)(*pauVar1 + 8);
        lVar29 = *(long *)(uVar18 + lVar33);
        lVar23 = (ulong)uVar12 * 0x10;
        lVar25 = *(long *)(lVar29 + 0x28);
        cVar5 = *(char *)(lVar25 + lVar23);
        local_98 = *(ulong *)(lVar25 + lVar23 + 8);
        local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,cVar5);
        if (cVar5 == '\0') {
          cVar5 = FUN_00b44b3c(&local_a0);
        }
        else {
          cVar5 = (byte)(cVar5 - 0xeU) < 0x69;
        }
        lVar30 = lVar30 + 1;
        uVar20 = 0x95;
        if (cVar5 == '\0') {
          uVar20 = 0x94;
        }
        lVar33 = lVar33 + 0x10;
        auVar45 = FUN_007e15d4(lVar37,uVar20,&local_b0,puVar14,uVar17,lVar29,
                               uVar39 & 0xffffffff00000000 | (ulong)uVar12);
        *pauVar1 = auVar45;
      } while ((uint)lVar30 < local_160);
    }
    puVar14 = (undefined8 *)
              FUN_007e1d48(*param_1,0x74,&local_b0,local_d0,local_c8,local_90._0_8_,
                           local_90._8_8_ & 0xffffffff,0);
    if ((undefined8 *)local_90._0_8_ != local_80) {
      free((void *)local_90._0_8_);
    }
    if (local_b0 != 0) {
      FUN_00ef1b74(&local_b0);
    }
    break;
  case 0xa1:
    local_b0 = *(long *)((long)param_2 + 0x40);
    lVar30 = (ulong)*(uint *)(*(long **)((long)param_2 + 0x20) + 1) * 0x10;
    lVar21 = *(long *)(**(long **)((long)param_2 + 0x20) + 0x28);
    local_b8 = *(undefined8 *)(lVar21 + lVar30 + 8);
    local_c0 = (undefined8 *)CONCAT71(local_c0._1_7_,*(undefined1 *)(lVar21 + lVar30));
    if (local_b0 != 0) {
      FUN_00ef4498(&local_b0,local_b0,2);
    }
    local_a0 = (undefined8 *)0x0;
    local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    local_98 = local_98 & 0xffffffff00000000;
    cVar5 = FUN_00858c18(param_1[1],param_2,&local_a0,*param_1);
    if (cVar5 == '\0') {
      if ((((char)local_c0 == '\0') ||
          (lVar30 = param_1[1] + ((ulong)local_c0 & 0xff) * 0x113,
          *(char *)(lVar30 + 0xac0) == '\x02')) || (*(char *)(lVar30 + 0xaa8) == '\x02')) {
        puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
      }
      else {
        local_90 = FUN_0062f260(&local_c0);
        if (local_90[0] == '\0') {
          uVar13 = FUN_00b44b5c(local_90);
        }
        else {
          uVar13 = FUN_005c814c(local_90);
        }
        lVar30 = (param_3 & 0xffffffff) * 0x10;
        FUN_007e2ee4(*param_1,(ulong)(uVar13 >> 1),&local_b0,local_c0,local_b8,0,0);
        uVar17 = 0xffffffff;
        if (uVar13 != 0x40) {
          uVar17 = 0xffff;
        }
        auVar41 = FUN_007e2ee4(*param_1,uVar17,&local_b0,local_c0,local_b8,0,0);
        auVar44 = FUN_007e3bb4((double)(ulong)(1L << ((ulong)(uVar13 >> 1) & 0x3f)),*param_1,
                               &local_b0,*(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                               *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),0);
        in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
        auVar42 = FUN_007e3d8c(*param_1,0x88,&local_b0,local_c0,local_b8,
                               **(undefined8 **)((long)param_2 + 0x20),
                               (*(undefined8 **)((long)param_2 + 0x20))[1]);
        in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
        auVar43 = FUN_007e3d8c(*param_1,0x82,&local_b0,local_c0,local_b8,
                               **(undefined8 **)((long)param_2 + 0x20),
                               (*(undefined8 **)((long)param_2 + 0x20))[1]);
        auVar41 = FUN_007df47c(*param_1,0xa0,&local_b0,
                               *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                               *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                               auVar42._0_8_,auVar42._8_8_,0,auVar41,in_stack_fffffffffffffd50);
        in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
        auVar44 = FUN_007e3d8c(*param_1,0x54,&local_b0,
                               *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                               *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                               auVar41._0_8_,auVar41._8_8_,*param_1,auVar44,
                               in_stack_fffffffffffffd50);
        auVar42 = FUN_007df47c(*param_1,0xa0,&local_b0,
                               *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                               *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                               auVar43._0_8_,auVar43._8_8_,0);
        puVar14 = (undefined8 *)
                  FUN_007e3d8c(*param_1,0x52,&local_b0,
                               *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                               *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                               auVar44._0_8_,
                               auVar41._8_8_ & 0xffffffff00000000 | auVar44._8_8_ & 0xffffffff,
                               *param_1,auVar42,in_stack_fffffffffffffd50 & 0xffffffffffff0000);
      }
    }
    else {
      puVar14 = local_a0;
    }
    if (local_b0 != 0) {
      FUN_00ef1b74(&local_b0);
    }
    goto LAB_008fcefc;
  case 0xa2:
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    bVar7 = *(byte *)(*(long *)((long)param_2 + 0x28) + lVar30);
    local_b8 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_c0 = (undefined8 *)CONCAT71(local_c0._1_7_,bVar7);
    if (((bVar7 == 0) ||
        (lVar30 = param_1[1] + (ulong)bVar7 * 0x113, *(char *)(lVar30 + 0xaa7) == '\x02')) ||
       (*(char *)(lVar30 + 0xaa6) == '\x02')) {
      puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
      break;
    }
    local_b0 = *(long *)((long)param_2 + 0x40);
    if (local_b0 != 0) {
      FUN_00ef4498(&local_b0,local_b0,2);
    }
    local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    lVar30 = *(long *)(*(long *)((long)param_2 + 0x20) + 0x28);
    local_98 = *(undefined8 *)(lVar30 + 0x58);
    local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,*(undefined1 *)(lVar30 + 0x50));
    local_90 = FUN_0062f260(&local_c0);
    if (local_90[0] == '\0') {
      iVar10 = FUN_00b44b5c();
    }
    else {
      iVar10 = FUN_005c814c();
    }
    local_1a0 = local_90;
    cVar5 = (char)local_a0;
    if ((char)local_a0 == '\0') {
      cVar8 = FUN_00b44b3c(&local_a0);
      if (cVar8 == '\0') goto LAB_008fe41c;
      cVar5 = FUN_00b45f20(&local_a0);
      local_90._8_8_ = extraout_x1_02;
    }
    else if ((byte)((char)local_a0 - 0xeU) < 0x69) {
      switch((char)local_a0) {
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
        cVar5 = '\x03';
        local_90._8_8_ = 0;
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
        cVar5 = '\x04';
        local_90._8_8_ = 0;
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
        cVar5 = '\x05';
        local_90._8_8_ = 0;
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
        cVar5 = '\x06';
        local_90._8_8_ = 0;
        break;
      case ';':
        cVar5 = '\a';
        local_90._8_8_ = 0;
        break;
      default:
        cVar5 = '\x02';
        local_90._8_8_ = 0;
        break;
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case 'k':
      case 'l':
      case 'm':
        cVar5 = '\b';
        local_90._8_8_ = 0;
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
        cVar5 = '\t';
        local_90._8_8_ = 0;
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
        cVar5 = '\n';
        local_90._8_8_ = 0;
      }
    }
    else {
LAB_008fe41c:
      local_90._8_8_ = local_98;
    }
    local_90[0] = cVar5;
    if (cVar5 == '\0') {
      iVar11 = FUN_00b44b5c(local_1a0);
    }
    else {
      iVar11 = FUN_005c814c(local_1a0);
    }
    auVar41 = FUN_007e2ee4(*param_1,iVar10 - iVar11,&local_b0,local_c0,local_b8,0,0);
    in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffffffff0000;
    auVar44 = FUN_007e3d8c(*param_1,0x86,&local_b0,local_c0,local_b8,
                           **(undefined8 **)((long)param_2 + 0x20),
                           param_3 & 0xffffffff00000000 |
                           (ulong)*(uint *)(*(undefined8 **)((long)param_2 + 0x20) + 1));
    puVar14 = (undefined8 *)
              FUN_007e3d8c(*param_1,0x87,&local_b0,local_c0,local_b8,auVar44._0_8_,
                           param_3 & 0xffffffff00000000 | auVar44._8_8_ & 0xffffffff,*param_1,
                           auVar41,in_stack_fffffffffffffd50 & 0xffffffffffff0000);
    if (local_b0 != 0) {
      FUN_00ef1b74(&local_b0);
    }
    break;
  case 0xa3:
    local_d0 = *(ulong *)((long)param_2 + 0x40);
    unaff_x27 = &local_d0;
    if (local_d0 != 0) {
      FUN_00ef4498(unaff_x27,local_d0,2);
    }
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    cVar5 = *(char *)(*(long *)((long)param_2 + 0x28) + lVar30);
    local_b8 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_c0 = (undefined8 *)CONCAT71(local_c0._1_7_,cVar5);
    if (cVar5 == '\0') {
      iVar10 = FUN_00b44b50(&local_c0);
    }
    else {
switchD_008fe6e4_default:
      iVar10 = FUN_005c80c4(&local_c0);
    }
    plVar16 = *(long **)((long)param_2 + 0x20);
    lVar35 = *plVar16;
    uVar13 = *(uint *)(plVar16 + 1);
    uVar39 = plVar16[1];
    lVar21 = *(long *)(lVar35 + 0x28);
    lVar30 = (ulong)uVar13 * 0x10;
    cVar5 = *(char *)(lVar21 + lVar30);
    local_a8 = *(undefined8 *)(lVar21 + lVar30 + 8);
    local_b0 = CONCAT71(local_b0._1_7_,cVar5);
    if (cVar5 == '\0') {
      iVar11 = FUN_00b44b50(&local_b0);
    }
    else {
      iVar11 = FUN_005c80c4(&local_b0);
    }
    local_90._0_8_ = local_80;
    uVar24 = (ulong)iVar11;
    local_90._8_8_ = 0x1000000000;
    if (uVar24 != 0) {
      lVar30 = 0;
      if (0x10 < uVar24) {
        FUN_00ffe354(local_90,local_90._0_8_,uVar24,4);
        lVar30 = (local_90._8_8_ & 0xffffffff) << 2;
      }
      pvVar15 = (void *)(local_90._0_8_ + lVar30);
      pvVar2 = (void *)(local_90._0_8_ + uVar24 * 4);
      if (pvVar15 != pvVar2) {
        memset(pvVar15,0xff,((long)pvVar2 - ((long)pvVar15 + 4) & 0xfffffffffffffffcU) + 4);
      }
      local_90._8_4_ = iVar11;
    }
    iVar34 = 0;
    if (iVar10 != 0) {
      iVar34 = iVar11 / iVar10;
    }
    pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    uVar12 = iVar34 - 1;
    if (*pcVar19 == '\0') {
      uVar12 = 0;
    }
    if (0 < iVar10) {
      uVar24 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
      iVar11 = 0;
      do {
        *(int *)(local_90._0_8_ + uVar24) = iVar11;
        iVar11 = iVar11 + 1;
        uVar24 = uVar24 + (long)iVar34 * 4;
      } while (iVar10 != iVar11);
    }
    lVar30 = *param_1;
    local_a0 = (undefined8 *)0x0;
    local_98 = local_98 & 0xffffffff00000000;
    auVar41 = FUN_007d7788(lVar30,0x31,&local_a0,local_b0,local_a8);
    if (local_a0 != (undefined8 *)0x0) {
      FUN_00ef1b74(&local_a0);
    }
    auVar41 = FUN_007e6df8(lVar30,local_b0,local_a8,unaff_x27,lVar35,
                           uVar39 & 0xffffffff00000000 | (ulong)uVar13,auVar41._0_8_,auVar41._8_8_,
                           local_90._0_8_,local_90._8_8_ & 0xffffffff);
    puVar14 = (undefined8 *)
              FUN_007df47c(lVar30,0xac,unaff_x27,local_c0,local_b8,auVar41._0_8_,auVar41._8_8_,0);
    if ((undefined8 *)local_90._0_8_ != local_80) {
      free((void *)local_90._0_8_);
    }
    if (local_d0 != 0) {
      FUN_00ef1b74(unaff_x27);
    }
    goto LAB_008fcefc;
  case 0xa4:
    local_c0 = *(undefined8 **)((long)param_2 + 0x40);
    ppuVar32 = &local_c0;
    if (local_c0 != (undefined8 *)0x0) {
      FUN_00ef4498(ppuVar32,local_c0,2);
    }
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    plVar16 = *(long **)((long)param_2 + 0x20);
    local_a8 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_b0 = CONCAT71(local_b0._1_7_,*(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30));
    lVar21 = *(long *)(*plVar16 + 0x28);
    lVar30 = (ulong)*(uint *)(plVar16 + 1) * 0x10;
    local_98 = *(ulong *)(lVar21 + lVar30 + 8);
    local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,*(undefined1 *)(lVar21 + lVar30));
    auVar41 = FUN_007df47c(*param_1,0xa3,ppuVar32,local_b0,local_a8,*plVar16,
                           plVar16[1] & 0xffffffff00000000U | (ulong)*(uint *)(plVar16 + 1),0);
    cVar5 = (byte)local_b0;
    if ((byte)local_b0 == '\0') {
      cVar8 = FUN_00b44b3c(&local_b0);
      if (cVar8 == '\0') goto LAB_008fd144;
      cVar5 = FUN_00b45f20(&local_b0);
      local_90._8_8_ = extraout_x1_00;
    }
    else if ((byte)((byte)local_b0 - 0xe) < 0x69) {
      switch((byte)local_b0) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        cVar5 = '\x03';
        local_90._8_8_ = 0;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        cVar5 = '\x04';
        local_90._8_8_ = 0;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        cVar5 = '\x05';
        local_90._8_8_ = 0;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        cVar5 = '\x06';
        local_90._8_8_ = 0;
        break;
      case 0x3b:
        cVar5 = '\a';
        local_90._8_8_ = 0;
        break;
      default:
        cVar5 = '\x02';
        local_90._8_8_ = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        cVar5 = '\b';
        local_90._8_8_ = 0;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        cVar5 = '\t';
        local_90._8_8_ = 0;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        cVar5 = '\n';
        local_90._8_8_ = 0;
      }
    }
    else {
LAB_008fd144:
      local_90._8_8_ = local_a8;
    }
    local_90[0] = cVar5;
    if (cVar5 == '\0') {
      iVar10 = FUN_00b44b5c();
    }
    else {
      iVar10 = FUN_005c814c();
    }
    local_1a0 = local_90;
    cVar5 = (char)local_a0;
    if ((char)local_a0 == '\0') {
      cVar8 = FUN_00b44b3c(&local_a0);
      if (cVar8 == '\0') goto LAB_008fd180;
      cVar5 = FUN_00b45f20(&local_a0);
      local_90._8_8_ = extraout_x1_01;
    }
    else if ((byte)((char)local_a0 - 0xeU) < 0x69) {
      switch((char)local_a0) {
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
        cVar5 = '\x03';
        local_90._8_8_ = 0;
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
        cVar5 = '\x04';
        local_90._8_8_ = 0;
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
        cVar5 = '\x05';
        local_90._8_8_ = 0;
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
        cVar5 = '\x06';
        local_90._8_8_ = 0;
        break;
      case ';':
        cVar5 = '\a';
        local_90._8_8_ = 0;
        break;
      default:
        cVar5 = '\x02';
        local_90._8_8_ = 0;
        break;
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case 'k':
      case 'l':
      case 'm':
        cVar5 = '\b';
        local_90._8_8_ = 0;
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
        cVar5 = '\t';
        local_90._8_8_ = 0;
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
        cVar5 = '\n';
        local_90._8_8_ = 0;
      }
    }
    else {
LAB_008fd180:
      local_90._8_8_ = local_98;
    }
    local_90[0] = cVar5;
    if (cVar5 == '\0') {
      iVar11 = FUN_00b44b5c(local_1a0);
    }
    else {
      iVar11 = FUN_005c814c(local_1a0);
    }
    FUN_007e2ee4(*param_1,iVar10 - iVar11,ppuVar32,local_b0,local_a8,0,0);
    lVar30 = *param_1;
    auVar41 = FUN_007e3d8c(lVar30,0x86,ppuVar32,local_b0,local_a8,auVar41._0_8_,
                           param_3 & 0xffffffff00000000 | auVar41._8_8_ & 0xffffffff);
    puVar14 = (undefined8 *)
              FUN_007e3d8c(lVar30,0x87,ppuVar32,local_b0,local_a8,auVar41._0_8_,auVar41._8_8_);
    puVar4 = local_c0;
    goto joined_r0x008fcef0;
  case 0xa5:
    local_c0 = *(undefined8 **)((long)param_2 + 0x40);
    ppuVar32 = &local_c0;
    if (local_c0 != (undefined8 *)0x0) {
      FUN_00ef4498(ppuVar32,local_c0,2);
    }
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
    cVar5 = *(char *)(*(long *)((long)param_2 + 0x28) + lVar30);
    local_a8 = *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8);
    local_b0 = CONCAT71(local_b0._1_7_,cVar5);
    if (cVar5 == '\0') {
      iVar10 = FUN_00b44b50(&local_b0);
    }
    else {
      iVar10 = FUN_005c80c4(&local_b0);
    }
    plVar16 = *(long **)((long)param_2 + 0x20);
    lVar35 = *plVar16;
    uVar13 = *(uint *)(plVar16 + 1);
    uVar39 = plVar16[1];
    lVar21 = *(long *)(lVar35 + 0x28);
    lVar30 = (ulong)uVar13 * 0x10;
    cVar5 = *(char *)(lVar21 + lVar30);
    local_98 = *(ulong *)(lVar21 + lVar30 + 8);
    local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,cVar5);
    if (cVar5 == '\0') {
      iVar11 = FUN_00b44b50(&local_a0);
    }
    else {
      iVar11 = FUN_005c80c4(&local_a0);
    }
    auVar41 = FUN_007e2ee4(*param_1,0,ppuVar32,local_a0,local_98,0,0);
    local_90._0_8_ = local_80;
    local_90._8_8_ = 0x1000000000;
    if (0x10 < (ulong)(long)iVar11) {
      FUN_00ffe354(local_90,local_90._0_8_,(long)iVar11,4);
    }
    local_d0 = local_d0 & 0xffffffff00000000;
    if (0 < iVar11) {
      iVar34 = 1;
      uVar12 = local_90._8_4_;
      do {
        if ((uint)local_90._12_4_ <= uVar12) {
          FUN_00ffe354(local_90,local_80,0,4);
          uVar12 = local_90._8_4_;
        }
        *(undefined4 *)(local_90._0_8_ + (ulong)uVar12 * 4) = (undefined4)local_d0;
        local_d0 = CONCAT44(local_d0._4_4_,iVar34);
        iVar34 = iVar34 + 1;
        uVar12 = local_90._8_4_ + 1;
        local_90._8_4_ = uVar12;
      } while (iVar34 != iVar11 + 1);
    }
    iVar34 = 0;
    if (iVar10 != 0) {
      iVar34 = iVar11 / iVar10;
    }
    pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    uVar24 = 0;
    if (*pcVar19 != '\0') {
      uVar24 = (ulong)(iVar34 - 1);
    }
    if (0 < iVar10) {
      uVar24 = -(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2;
      iVar10 = iVar11 + iVar10;
      do {
        *(int *)(local_90._0_8_ + uVar24) = iVar11;
        iVar11 = iVar11 + 1;
        uVar24 = uVar24 + (long)iVar34 * 4;
      } while (iVar11 != iVar10);
    }
    lVar30 = *param_1;
    auVar41 = FUN_007e6df8(lVar30,local_a0,local_98,ppuVar32,auVar41._0_8_,auVar41._8_8_,lVar35,
                           uVar39 & 0xffffffff00000000 | (ulong)uVar13,local_90._0_8_,
                           local_90._8_8_ & 0xffffffff);
    puVar14 = (undefined8 *)
              FUN_007df47c(lVar30,0xac,ppuVar32,local_b0,local_a8,auVar41._0_8_,auVar41._8_8_,0);
    puVar4 = local_c0;
    if ((undefined8 *)local_90._0_8_ != local_80) {
      free((void *)local_90._0_8_);
      puVar4 = local_c0;
    }
joined_r0x008fcef0:
    if (puVar4 != (undefined8 *)0x0) {
      FUN_00ef1b74(ppuVar32);
    }
    goto LAB_008fcefc;
  case 0xa7:
    local_90._0_8_ = (undefined8 *)0x0;
    local_90._8_8_ = (ulong)(uint)local_90._12_4_ << 0x20;
    cVar5 = FUN_008583e8(param_1[1],param_2,local_90,*param_1);
joined_r0x008fcf28:
    if (cVar5 == '\0') {
switchD_008fce04_caseD_51:
      puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
    }
    else {
LAB_008fcf2c:
      puVar14 = (undefined8 *)local_90._0_8_;
    }
    break;
  case 0xb0:
    lVar30 = (param_3 & 0xffffffff) * 0x10;
    bVar7 = *(byte *)(*(long *)((long)param_2 + 0x28) + lVar30);
    if (((bVar7 == 1) ||
        ((bVar7 != 0 && (*(long *)(param_1[1] + ((long)(int)(uint)bVar7 + 0xe) * 8) != 0)))) &&
       ((*(byte *)(param_1[1] + (ulong)(uint)bVar7 * 0x113 + 0xa73) & 0xfb) == 0)) {
      local_90._0_8_ = *(long *)((long)param_2 + 0x40);
      ppuVar32 = (undefined8 **)local_90;
      FUN_00620e6c(ppuVar32);
      local_90._8_4_ = *(undefined4 *)((long)param_2 + 0x3c);
      auVar41 = FUN_007e3bb4(0x8000000000000000,*param_1,ppuVar32,
                             *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                             *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),0);
      puVar14 = *(undefined8 **)((long)param_2 + 0x20);
      puVar14 = (undefined8 *)
                FUN_007e3d8c(*param_1,0x53,ppuVar32,
                             *(undefined1 *)(*(long *)((long)param_2 + 0x28) + lVar30),
                             *(undefined8 *)(*(long *)((long)param_2 + 0x28) + lVar30 + 8),
                             auVar41._0_8_,auVar41._8_8_,puVar14,*puVar14,puVar14[1],
                             in_stack_fffffffffffffd50 & 0xffffffffffff0000);
      puVar4 = (undefined8 *)local_90._0_8_;
      goto joined_r0x008fcef0;
    }
    puVar14 = (undefined8 *)FUN_007e83c0(*param_1,param_2,0);
LAB_008fcefc:
    break;
  case 0xc3:
  case 0xc4:
    pvVar15 = (void *)FUN_00859440(param_1[1],param_2,*param_1);
joined_r0x008fce18:
    if (pvVar15 != (void *)0x0) {
      return pvVar15;
    }
    goto switchD_008fce04_caseD_51;
  }
  return puVar14;
}

