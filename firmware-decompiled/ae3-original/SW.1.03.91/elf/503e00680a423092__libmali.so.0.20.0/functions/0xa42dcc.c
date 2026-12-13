// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a42dcc
// address: 0xa42dcc
// body: available
// range: 0xa42dcc-0xa45133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_00a42dcc(long param_1,long param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  undefined1 uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  _Rb_tree_node *p_Var14;
  bool bVar15;
  code *pcVar16;
  bool bVar17;
  char cVar18;
  char cVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  long *plVar24;
  short *psVar25;
  long *plVar26;
  long *plVar27;
  long lVar28;
  uint *puVar29;
  undefined8 *puVar30;
  long *plVar31;
  long *plVar32;
  long lVar33;
  _Rb_tree_node *p_Var34;
  long *plVar35;
  _Rb_tree_node *p_Var36;
  int iVar37;
  ulong uVar38;
  undefined8 uVar39;
  long lVar40;
  undefined4 *puVar41;
  size_t sVar42;
  ulong uVar43;
  ulong *puVar44;
  ulong *puVar45;
  ulong uVar46;
  uint uVar47;
  int iVar48;
  char *pcVar49;
  ulong *puVar50;
  long lVar51;
  char local_191;
  uint local_190;
  uint local_18c;
  long *local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  long *local_168;
  long *local_160;
  uint *local_158;
  uint local_150;
  uint local_14c;
  uint auStack_148 [2];
  undefined4 *local_140;
  uint local_138;
  uint local_134;
  undefined4 local_130 [2];
  undefined1 *local_128;
  uint local_120;
  undefined4 local_11c;
  undefined1 local_118 [8];
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [8];
  uint *local_c0;
  uint local_b8;
  undefined4 local_b4;
  uint local_b0 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_90 [8];
  undefined4 local_88 [2];
  _Rb_tree_node *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  local_110 = local_100;
  local_158 = auStack_148;
  local_140 = local_130;
  local_108 = 0;
  local_104 = 8;
  local_150 = 0;
  local_14c = 2;
  local_138 = 0;
  local_134 = 2;
  uVar9 = 0;
  plVar24 = *(long **)(param_2 + 0x20);
joined_r0x00a42ea4:
  do {
    do {
      plVar31 = plVar24;
      if ((long *)(param_2 + 0x18U) == plVar31) {
        if (local_140 != local_130) {
          free(local_140);
        }
        if (local_158 != auStack_148) {
          free(local_158);
        }
        if (local_110 != local_100) {
          free(local_110);
        }
        return uVar9;
      }
      plVar24 = plVar31;
      if (((plVar31 == (long *)0x0) || (((uint)*plVar31 >> 2 & 1) == 0)) &&
         ((*(ushort *)((long)plVar31 + 0x36) >> 3 & 1) != 0)) {
        do {
          plVar24 = (long *)plVar24[1];
        } while ((*(ushort *)((long)plVar24 + 0x36) >> 3 & 1) != 0);
      }
      plVar24 = (long *)plVar24[1];
      uVar7 = *(ushort *)plVar31[3];
      local_188 = plVar31;
    } while (((((((ushort)(uVar7 - 3) < 3) || ((uVar7 & 0xfffd) == 0)) ||
               ((uVar7 == 0x2d || (((uVar7 & 0xfff7) == 1 || (uVar7 == 6)))))) ||
              ((ushort)(uVar7 - 0xc) < 2)) || ((uVar7 == 0xf || (uVar7 == 10)))) ||
            ((uVar7 == 1 && (((uint)*(undefined8 *)(plVar31[5] + 0x30) >> 4 & 1) != 0))));
    if (((*(ushort *)((long)plVar31 + 0x36) & 0xc) != 0) &&
       ((*(ushort *)((long)plVar31 + 0x36) >> 2 & 1) == 0)) goto code_r0x00a431b8;
  } while ((*(ulong *)((ushort *)plVar31[3] + 4) >> 0x12 & 1) != 0);
  goto LAB_00a42fe0;
code_r0x00a431b8:
  cVar18 = FUN_00a59d64(plVar31,0x40000,1);
  if (cVar18 != '\0') goto joined_r0x00a42ea4;
LAB_00a42fe0:
  if (((*(ushort *)((long)plVar31 + 0x36) & 0xc) == 0) ||
     ((*(ushort *)((long)plVar31 + 0x36) & 4) != 0)) {
    if ((*(ulong *)(plVar31[3] + 8) >> 5 & 1) != 0) goto joined_r0x00a42ea4;
  }
  else {
    cVar18 = FUN_00a59d64(plVar31,0x20,1);
    if (cVar18 != '\0') goto joined_r0x00a42ea4;
  }
  if (((*(ushort *)((long)plVar31 + 0x36) & 0xc) == 0) ||
     ((*(ushort *)((long)plVar31 + 0x36) & 4) != 0)) {
    if ((*(ulong *)(plVar31[3] + 8) >> 7 & 1) != 0) goto joined_r0x00a42ea4;
  }
  else {
    cVar18 = FUN_00a59d64(plVar31,0x80,1);
    if (cVar18 != '\0') goto joined_r0x00a42ea4;
  }
  cVar18 = FUN_00a5bbc8(plVar31);
  if (cVar18 != '\0') goto joined_r0x00a42ea4;
  if ((*(short *)plVar31[3] == 1) && (((uint)*(undefined8 *)(plVar31[5] + 0x30) >> 3 & 1) != 0)) {
LAB_00a44648:
    cVar18 = FUN_00a5b8f0(plVar31,*(undefined8 *)(param_1 + 0x80));
    if (cVar18 == '\0') goto joined_r0x00a42ea4;
  }
  else {
    if (((*(ushort *)((long)plVar31 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)plVar31 + 0x36) & 4) != 0)) {
      uVar20 = (uint)(*(ulong *)((short *)plVar31[3] + 4) >> 0x11) & 1;
    }
    else {
      uVar20 = FUN_00a59d64(plVar31,0x20000,1);
      uVar20 = uVar20 & 0xff;
    }
    if (uVar20 != 0) goto LAB_00a44648;
  }
  if (*(short *)plVar31[3] == 0x16) goto joined_r0x00a42ea4;
  iVar21 = *(int *)(param_1 + 200);
  lVar40 = *(long *)(param_1 + 0xb8);
  local_180 = plVar31;
  if (iVar21 != 0) {
    iVar48 = 1;
    uVar20 = FUN_00a5f31c(&local_180);
    do {
      uVar20 = uVar20 & iVar21 - 1U;
      lVar51 = (ulong)uVar20 * 0x10;
      plVar32 = *(long **)(lVar40 + lVar51);
      if (((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe) &&
         ((long)local_180 - 1U < 0xfffffffffffffffd || local_180 == (long *)0xfffffffffffffffe)) {
        cVar18 = FUN_00a59df0(local_180,plVar32,3);
        if (cVar18 != '\0') goto LAB_00a43264;
      }
      else if (plVar32 == local_180) {
LAB_00a43264:
        bVar1 = true;
        goto LAB_00a43110;
      }
      if (*(long *)(lVar40 + lVar51) == 0) break;
      uVar20 = iVar48 + uVar20;
      iVar48 = iVar48 + 1;
    } while( true );
  }
  pcVar49 = (char *)plVar31[5];
  pcVar2 = pcVar49 + (ulong)*(uint *)(plVar31 + 6) * 0x20;
  if (pcVar49 == pcVar2) {
LAB_00a432ac:
    plVar31 = local_188;
    if (((uint)*(undefined8 *)(local_188[3] + 8) >> 0x16 & 1) == 0) goto LAB_00a4310c;
LAB_00a432bc:
    plVar32 = (long *)FUN_00b2583c(*(undefined8 *)(param_1 + 0x70),plVar31,0,0xffffffff);
    if (plVar32 == (long *)0x0) {
      bVar15 = false;
      bVar1 = false;
    }
    else {
      iVar21 = *(int *)(param_1 + 200);
      lVar40 = *(long *)(param_1 + 0xb8);
      local_170 = plVar32;
      if (iVar21 != 0) {
        iVar48 = 1;
        uVar20 = FUN_00a5f31c(&local_170);
        do {
          uVar20 = uVar20 & iVar21 - 1U;
          lVar51 = (ulong)uVar20 * 0x10;
          plVar35 = *(long **)(lVar40 + lVar51);
          if (((long)plVar35 - 1U < 0xfffffffffffffffd || plVar35 == (long *)0xfffffffffffffffe) &&
             ((long)local_170 - 1U < 0xfffffffffffffffd || local_170 == (long *)0xfffffffffffffffe))
          {
            cVar18 = FUN_00a59df0(local_170,plVar35,3);
            if (cVar18 != '\0') goto LAB_00a446bc;
          }
          else if (plVar35 == local_170) {
LAB_00a446bc:
            bVar1 = true;
            bVar15 = bVar1;
            if (plVar32 != plVar31) goto LAB_00a432f8;
            bVar15 = true;
            goto LAB_00a43114;
          }
          if (*(long *)(lVar40 + lVar51) == 0) break;
          uVar20 = iVar48 + uVar20;
          iVar48 = iVar48 + 1;
        } while( true );
      }
      bVar1 = false;
      bVar15 = false;
      if (plVar32 == plVar31) {
        bVar15 = true;
        FUN_00b2583c(*(undefined8 *)(param_1 + 0x70),plVar32,0,0xffffffff);
      }
      else {
LAB_00a432f8:
        bVar1 = bVar15;
        bVar15 = true;
        uVar9 = 1;
        FUN_00a5a078(plVar32);
      }
    }
  }
  else {
    bVar1 = false;
    do {
      if (((*pcVar49 == '\0') && ((pcVar49[3] & 1U) == 0)) &&
         (iVar21 = *(int *)(pcVar49 + 4), iVar21 < 0)) {
        cVar18 = FUN_00a81010(*(undefined8 *)(param_1 + 0x90),iVar21);
        lVar40 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x90),iVar21);
        if (**(short **)(lVar40 + 0x18) == 0xf) {
          puVar29 = *(uint **)(lVar40 + 0x28);
          uVar20 = puVar29[9];
          if ((((int)uVar20 < 0) && ((*puVar29 >> 8 & 0xfff) == 0)) &&
             (((puVar29[8] >> 8 & 0xfff) == 0 &&
              (cVar19 = FUN_00a80800(*(undefined8 *)(param_1 + 0x90),uVar20,iVar21,0),
              cVar19 != '\0')))) {
            FUN_00a5ebe0(lVar40,uVar20);
            FUN_00a78440(pcVar49,uVar20);
            FUN_00a810d0(*(undefined8 *)(param_1 + 0x90),uVar20);
            if (cVar18 != '\0') {
              FUN_00a5a078(lVar40);
              do {
                cVar18 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(0x13bae78,0x10);
                if (bVar1) {
                  cVar18 = ExclusiveMonitorsStatus();
                  DAT_013bae78 = DAT_013bae78 + 1;
                }
              } while (cVar18 != '\0');
              if (DAT_013bae7c == '\0') {
                bVar1 = true;
                FUN_01002ae4(&PTR_s_machine_cse_0129fd68_8_013bae60);
                goto LAB_00a430c0;
              }
            }
            bVar1 = true;
          }
        }
      }
LAB_00a430c0:
      plVar31 = local_188;
      pcVar49 = pcVar49 + 0x20;
    } while (pcVar2 != pcVar49);
    if (!bVar1) goto LAB_00a432ac;
    psVar25 = (short *)local_188[3];
    if ((*psVar25 == 0xf) || (*psVar25 == 10)) {
      uVar9 = 1;
      goto joined_r0x00a42ea4;
    }
    iVar21 = *(int *)(param_1 + 200);
    local_178 = local_188;
    lVar40 = *(long *)(param_1 + 0xb8);
    if (iVar21 != 0) {
      iVar48 = 1;
      uVar20 = FUN_00a5f31c(&local_178);
      while( true ) {
        uVar20 = uVar20 & iVar21 - 1U;
        lVar51 = (ulong)uVar20 * 0x10;
        plVar32 = *(long **)(lVar40 + lVar51);
        if (((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe) &&
           ((long)local_178 - 1U < 0xfffffffffffffffd || local_178 == (long *)0xfffffffffffffffe)) {
          cVar18 = FUN_00a59df0(local_178,plVar32,3);
        }
        else {
          cVar18 = plVar32 == local_178;
        }
        if (cVar18 != '\0') {
          bVar1 = true;
          uVar9 = 1;
          goto LAB_00a43110;
        }
        cVar18 = FUN_00a411ac(*(undefined8 *)(lVar40 + lVar51));
        if (cVar18 != '\0') break;
        uVar20 = iVar48 + uVar20;
        iVar48 = iVar48 + 1;
      }
      psVar25 = (short *)plVar31[3];
    }
    uVar9 = 1;
    if (((uint)*(undefined8 *)(psVar25 + 4) >> 0x16 & 1) != 0) goto LAB_00a432bc;
LAB_00a4310c:
    bVar1 = false;
LAB_00a43110:
    bVar15 = false;
  }
LAB_00a43114:
  plVar31 = local_188;
  local_78 = local_88;
  local_b8 = 0;
  local_b4 = 8;
  local_88[0] = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_68 = 0;
  local_120 = 0;
  local_11c = 2;
  local_191 = '\0';
  local_128 = local_118;
  local_c0 = local_b0;
  local_70 = local_78;
  if (bVar1) {
    cVar18 = FUN_00a421d0(param_1,local_188,param_2,&local_c0,&local_128,&local_191);
    if (cVar18 == '\0') {
      bVar1 = false;
      plVar31 = local_188;
LAB_00a43548:
      lVar40 = *(long *)(param_1 + 0xb8);
      local_160 = plVar31;
      if (*(int *)(param_1 + 200) != 0) {
        uVar20 = *(int *)(param_1 + 200) - 1;
        iVar21 = 1;
        uVar23 = FUN_00a5f31c(&local_160);
        uVar46 = (ulong)(uVar23 & uVar20);
        lVar33 = uVar46 * 0x10;
        lVar51 = lVar40 + lVar33;
        plVar32 = *(long **)(lVar40 + lVar33);
        if (0xfffffffffffffffc < (long)plVar32 - 1U && plVar32 != (long *)0xfffffffffffffffe)
        goto LAB_00a45128;
        do {
          if (0xfffffffffffffffc < (long)local_160 - 1U && local_160 != (long *)0xfffffffffffffffe)
          goto LAB_00a45128;
          cVar18 = FUN_00a59df0(local_160,plVar32,3);
          while( true ) {
            if (cVar18 != '\0') {
              if (lVar51 == *(long *)(param_1 + 0xb8) + (ulong)*(uint *)(param_1 + 200) * 0x10)
              goto LAB_00a43558;
              plVar32 = *(long **)(*(long *)(param_1 + 0x148) +
                                  (ulong)*(uint *)(*(long *)(lVar51 + 8) + 0x18) * 8);
              iVar21 = FUN_00a5a2a0(plVar31);
              psVar25 = *(short **)(plVar31[3] + 0x20);
              goto joined_r0x00a438d4;
            }
            if (*(long *)(lVar40 + lVar33) == 0) goto LAB_00a43558;
            uVar46 = (ulong)(iVar21 + (int)uVar46 & uVar20);
            iVar21 = iVar21 + 1;
            lVar33 = uVar46 * 0x10;
            lVar51 = lVar40 + lVar33;
            plVar32 = *(long **)(lVar40 + lVar33);
            if ((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe)
            break;
LAB_00a45128:
            cVar18 = plVar32 == local_160;
          }
        } while( true );
      }
LAB_00a43558:
      plVar32 = (long *)**(ulong **)(param_1 + 0x148);
      iVar21 = FUN_00a5a2a0(plVar31);
      psVar25 = *(short **)(plVar31[3] + 0x20);
joined_r0x00a438d4:
      if ((psVar25 == (short *)0x0) || (*psVar25 == 0)) {
        uVar20 = 0;
      }
      else {
        uVar20 = 0;
        do {
          uVar20 = uVar20 + 1;
        } while (psVar25[uVar20] != 0);
      }
      local_190 = 0;
      iVar21 = uVar20 + iVar21;
      uVar20 = *(uint *)(plVar31 + 6);
      if ((iVar21 != 0) && (uVar20 != 0)) {
        uVar46 = 0;
        do {
          lVar51 = uVar46 * 0x20;
          lVar40 = plVar31[5] + lVar51;
          if ((*(char *)(plVar31[5] + lVar51) == '\0') &&
             (bVar6 = *(byte *)(lVar40 + 3), (bVar6 & 1) != 0)) {
            uVar23 = *(uint *)(lVar40 + 4);
            uVar38 = (ulong)uVar23;
            uVar3 = *(uint *)(plVar32[5] + lVar51 + 4);
            uVar43 = (ulong)uVar3;
            local_18c = uVar23;
            if (((bVar6 >> 1 & 1) != 0) && ((bVar6 & bVar6 >> 2 & 1) == 0)) {
              bVar6 = *(byte *)(plVar32[5] + lVar51 + 3);
              bVar17 = false;
              if ((bVar6 & bVar6 >> 2 & 1) != 0) {
                if (local_14c <= local_150) {
                  FUN_00ffe354(&local_158,auStack_148,0,4);
                }
                local_158[local_150] = local_190;
                local_150 = local_150 + 1;
                bVar6 = *(byte *)(lVar40 + 3);
                if ((bVar6 >> 1 & 1) == 0) goto LAB_00a43664;
                bVar17 = (bool)(bVar6 & bVar6 >> 2 & 1);
              }
              if (bVar17 < (uVar23 == uVar3)) {
                if (local_134 <= local_138) {
                  FUN_00ffe354(&local_140,local_130,0,4);
                }
                local_140[local_138] = local_18c;
                local_138 = local_138 + 1;
              }
            }
LAB_00a43664:
            plVar35 = local_188;
            if (uVar23 == uVar3) {
              iVar21 = iVar21 + -1;
              goto LAB_00a435d0;
            }
            if ((-1 < (int)uVar3) || (-1 < (int)uVar23)) {
LAB_00a43674:
              plVar31 = *(long **)(param_1 + 0x70);
              pcVar16 = *(code **)(*plVar31 + 0x98);
joined_r0x00a44118:
              if (pcVar16 == (code *)&LAB_00661f24) {
                if (((*(ushort *)((long)plVar35 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)((long)plVar35 + 0x36) & 4) != 0)) {
                  uVar22 = (uint)(*(ulong *)(plVar35[3] + 8) >> 0x1b) & 1;
                }
                else {
                  uVar22 = FUN_00a59d64(plVar35,0x8000000,2);
                  uVar22 = uVar22 & 0xff;
                }
              }
              else {
                uVar22 = (*pcVar16)(plVar31,plVar35);
                uVar22 = uVar22 & 0xff;
              }
              if (((uVar22 == 0) || (plVar32[4] == plVar35[4])) ||
                 (cVar18 = FUN_00a28a74(), cVar18 != '\0')) {
                pcVar49 = (char *)plVar35[5];
                pcVar2 = pcVar49 + (ulong)*(uint *)(plVar35 + 6) * 0x20;
                for (; pcVar49 != pcVar2; pcVar49 = pcVar49 + 0x20) {
                  if (((*pcVar49 == '\0') && ((pcVar49[3] & 1U) == 0)) &&
                     (*(int *)(pcVar49 + 4) < 0)) {
                    lVar40 = *(long *)(param_1 + 0x90);
                    goto joined_r0x00a444e0;
                  }
                }
                lVar40 = *(long *)(param_1 + 0x90);
                if ((int)uVar23 < 0) {
                  lVar51 = *(long *)(*(long *)(lVar40 + 0x18) + (uVar38 & 0x7fffffff) * 0x10 + 8);
                }
                else {
                  lVar51 = *(long *)(*(long *)(lVar40 + 0xf8) + (ulong)uVar23 * 8);
                }
                if (lVar51 == 0) {
LAB_00a446f0:
                  lVar51 = 0;
                }
                else if ((*(byte *)(lVar51 + 3) & 0x81) != 0) {
                  lVar51 = *(long *)(lVar51 + 0x18);
                  if (lVar51 == 0) goto LAB_00a446f0;
                  bVar6 = *(byte *)(lVar51 + 3);
                  while (((bVar6 & 0x81) != 0 && (lVar51 = *(long *)(lVar51 + 0x18), lVar51 != 0)))
                  {
                    bVar6 = *(byte *)(lVar51 + 3);
                  }
                }
                while( true ) {
                  if (lVar51 == 0) goto LAB_00a436cc;
                  plVar31 = (long *)(lVar51 + 8);
                  sVar8 = **(short **)(*plVar31 + 0x18);
                  if ((sVar8 != 0xf) && (sVar8 != 10)) break;
                  do {
                    lVar51 = *(long *)(lVar51 + 0x18);
                    if (lVar51 == 0) goto LAB_00a436cc;
                  } while (((*(byte *)(lVar51 + 3) & 0x81) != 0) ||
                          (*plVar31 == *(long *)(lVar51 + 8)));
                }
joined_r0x00a444e0:
                if ((int)uVar3 < 0) {
                  lVar51 = *(long *)(*(long *)(lVar40 + 0x18) + (uVar43 & 0x7fffffff) * 0x10 + 8);
                  if (lVar51 != 0) goto LAB_00a43a00;
LAB_00a444f8:
                  lVar51 = 0;
                }
                else {
                  lVar51 = *(long *)(*(long *)(lVar40 + 0xf8) + uVar43 * 8);
                  if (lVar51 == 0) goto LAB_00a444f8;
LAB_00a43a00:
                  if ((*(byte *)(lVar51 + 3) & 0x81) != 0) {
                    lVar51 = *(long *)(lVar51 + 0x18);
                    if (lVar51 == 0) goto LAB_00a444f8;
                    bVar6 = *(byte *)(lVar51 + 3);
                    while (((bVar6 & 0x81) != 0 && (lVar51 = *(long *)(lVar51 + 0x18), lVar51 != 0))
                          ) {
                      bVar6 = *(byte *)(lVar51 + 3);
                    }
                  }
                }
                bVar6 = 0;
                while (lVar51 != 0) {
                  lVar33 = *(long *)(lVar51 + 8);
                  bVar6 = bVar6 | (**(short **)(lVar33 + 0x18) == 0 ||
                                  **(short **)(lVar33 + 0x18) == 0x2d);
                  if (*(long *)(lVar33 + 0x20) == plVar35[4]) {
                    if (*(char *)(param_1 + 0x98) != '\0') goto joined_r0x00a442a0;
                    goto LAB_00a43d74;
                  }
                  do {
                    lVar51 = *(long *)(lVar51 + 0x18);
                    if (lVar51 == 0) goto LAB_00a43aa8;
                  } while (((*(byte *)(lVar51 + 3) & 0x81) != 0) ||
                          (lVar33 == *(long *)(lVar51 + 8)));
                }
LAB_00a43aa8:
                if (*(char *)(param_1 + 0x98) == '\0') {
                  if ((bool)(bVar6 ^ 1)) goto LAB_00a43d74;
                }
                else if ((bool)(bVar6 ^ 1)) {
joined_r0x00a442a0:
                  if ((int)uVar23 < 0) {
                    lVar51 = *(long *)(*(long *)(lVar40 + 0x18) + (uVar38 & 0x7fffffff) * 0x10 + 8);
                    if (lVar51 != 0) goto LAB_00a43ac8;
LAB_00a442b8:
                    lVar51 = 0;
                  }
                  else {
                    lVar51 = *(long *)(*(long *)(lVar40 + 0xf8) + (ulong)uVar23 * 8);
                    if (lVar51 == 0) goto LAB_00a442b8;
LAB_00a43ac8:
                    if ((*(byte *)(lVar51 + 3) & 0x81) != 0) {
                      lVar51 = *(long *)(lVar51 + 0x18);
                      if (lVar51 == 0) goto LAB_00a442b8;
                      bVar6 = *(byte *)(lVar51 + 3);
                      while (((bVar6 & 0x81) != 0 &&
                             (lVar51 = *(long *)(lVar51 + 0x18), lVar51 != 0))) {
                        bVar6 = *(byte *)(lVar51 + 3);
                      }
                    }
                  }
                  bVar17 = false;
                  while (lVar51 != 0) {
                    lVar33 = *(long *)(lVar51 + 8);
                    bVar17 = (bool)(bVar17 | (**(short **)(lVar33 + 0x18) == 0 ||
                                             **(short **)(lVar33 + 0x18) == 0x2d));
                    if (*(long *)(lVar33 + 0x20) == plVar32[4]) goto LAB_00a43d74;
                    do {
                      lVar51 = *(long *)(lVar51 + 0x18);
                      if (lVar51 == 0) goto LAB_00a43b70;
                    } while (((*(byte *)(lVar51 + 3) & 0x81) != 0) ||
                            (lVar33 == *(long *)(lVar51 + 8)));
                  }
LAB_00a43b70:
                  if (!bVar17) goto LAB_00a43d74;
                }
              }
LAB_00a436cc:
              plVar31 = local_188;
              iVar21 = *(int *)(param_1 + 0x358);
              *(int *)(param_1 + 0x358) = iVar21 + 1;
              iVar48 = *(int *)(param_1 + 200);
              lVar40 = *(long *)(param_1 + 0xd0);
              lVar51 = *(long *)(param_1 + 0xb8);
              uVar20 = 0;
              if (iVar48 == 0) goto LAB_00a436f4;
              iVar37 = 1;
              local_60 = local_188;
              uVar20 = FUN_00a5f31c(&local_60);
              bVar1 = 0xfffffffffffffffc < (long)plVar31 - 1U &&
                      plVar31 != (long *)0xfffffffffffffffe;
              puVar44 = (ulong *)0x0;
              goto LAB_00a44730;
            }
            local_4c = 0;
            local_50 = 8;
            local_48 = 0;
            lVar40 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                               (uVar43 & 0x7fffffff) * 0x10 + 8);
            local_60 = local_40;
            local_58 = local_40;
            if ((lVar40 != 0) && ((*(byte *)(lVar40 + 3) & 0x81) != 0)) {
              lVar40 = *(long *)(lVar40 + 0x18);
              if (lVar40 == 0) {
                lVar40 = 0;
              }
              else {
                bVar6 = *(byte *)(lVar40 + 3);
                while (((bVar6 & 0x81) != 0 && (lVar40 = *(long *)(lVar40 + 0x18), lVar40 != 0))) {
                  bVar6 = *(byte *)(lVar40 + 3);
                }
              }
            }
joined_r0x00a43c10:
            if (lVar40 != 0) {
              lVar51 = *(long *)(lVar40 + 8);
              if (local_60 == local_58) {
                plVar31 = local_60 + local_4c;
                if (plVar31 == local_60) {
LAB_00a44264:
                  if (local_50 <= local_4c) goto LAB_00a43c20;
                  *plVar31 = lVar51;
                  plVar26 = local_60 + local_4c;
                  local_4c = local_4c + 1;
                  goto LAB_00a43c30;
                }
                plVar26 = (long *)0x0;
                lVar33 = *local_60;
                plVar27 = local_60;
                while (lVar51 != lVar33) {
                  if (lVar33 == -2) {
                    plVar26 = plVar27;
                  }
                  plVar27 = plVar27 + 1;
                  if (plVar31 == plVar27) {
                    if (plVar26 == (long *)0x0) goto LAB_00a44264;
                    *plVar26 = lVar51;
                    local_48 = local_48 + -1;
                    if (local_58 != local_60) goto LAB_00a43c3c;
                    goto LAB_00a44020;
                  }
                  lVar33 = *plVar27;
                }
              }
              else {
LAB_00a43c20:
                plVar26 = (long *)FUN_00ffdf30(&local_60);
LAB_00a43c30:
                if (local_58 == local_60) {
LAB_00a44020:
                  plVar31 = local_60 + local_4c;
                  lVar51 = *(long *)(lVar40 + 8);
                  plVar27 = plVar26;
                }
                else {
LAB_00a43c3c:
                  lVar51 = *(long *)(lVar40 + 8);
                  plVar31 = local_58 + local_50;
                  plVar27 = plVar26;
                }
              }
              if (plVar31 != plVar27) {
                lVar33 = *plVar27;
                while ((lVar33 + 2U < 2 && (plVar27 = plVar27 + 1, plVar27 != plVar31))) {
                  lVar33 = *plVar27;
                }
              }
              do {
                lVar40 = *(long *)(lVar40 + 0x18);
                if (lVar40 == 0) break;
              } while (((*(byte *)(lVar40 + 3) & 0x81) != 0) || (*(long *)(lVar40 + 8) == lVar51));
              goto joined_r0x00a43c10;
            }
            lVar40 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                               (uVar38 & 0x7fffffff) * 0x10 + 8);
            if (lVar40 == 0) {
LAB_00a444d4:
              lVar40 = 0;
            }
            else if ((*(byte *)(lVar40 + 3) & 0x81) != 0) {
              lVar40 = *(long *)(lVar40 + 0x18);
              if (lVar40 == 0) goto LAB_00a444d4;
              bVar6 = *(byte *)(lVar40 + 3);
              while (((bVar6 & 0x81) != 0 && (lVar40 = *(long *)(lVar40 + 0x18), lVar40 != 0))) {
                bVar6 = *(byte *)(lVar40 + 3);
              }
            }
joined_r0x00a43ce0:
            if (lVar40 != 0) {
              lVar51 = *(long *)(lVar40 + 8);
              if (local_60 == local_58) {
                plVar31 = local_60 + local_4c;
                plVar27 = local_60;
                if (plVar31 == local_60) {
                  plVar31 = local_60;
                }
                else {
                  lVar33 = *local_60;
                  while (lVar51 != lVar33) {
                    plVar27 = plVar27 + 1;
                    if (plVar31 == plVar27) {
                      plVar27 = plVar31;
                      goto LAB_00a440d0;
                    }
                    lVar33 = *plVar27;
                  }
                }
LAB_00a440d0:
                if (plVar27 == plVar31) goto LAB_00a43d2c;
                plVar26 = local_60;
                if (*plVar27 + 2U < 2) {
LAB_00a44134:
                  do {
                    plVar27 = plVar27 + 1;
                    if (plVar31 == plVar27) break;
                  } while (*plVar27 + 2U < 2);
                  if (local_60 != plVar26) {
                    goto LAB_00a44160;
                  }
                  plVar31 = local_60 + local_4c;
                }
                else {
                  plVar31 = local_60 + local_4c;
                }
                if (plVar31 == plVar27) goto LAB_00a440f4;
              }
              else {
                plVar27 = (long *)FUN_00ffdd34(&local_60,lVar51);
                if (lVar51 == *plVar27) {
                  if (local_60 == local_58) {
                    plVar31 = local_60 + local_4c;
                    goto LAB_00a440d0;
                  }
                  plVar31 = local_58 + local_50;
                  if (plVar27 == plVar31) {
                    plVar27 = plVar31;
                    goto LAB_00a43d2c;
                  }
                  plVar26 = local_58;
                  if (lVar51 + 2U < 2) goto LAB_00a44134;
LAB_00a44160:
                  plVar31 = plVar26 + local_50;
                }
                else {
                  if (local_60 == local_58) {
                    plVar31 = local_60 + local_4c;
                    plVar27 = local_60 + local_4c;
                    goto LAB_00a440d0;
                  }
                  plVar31 = local_58 + local_50;
                  plVar27 = plVar31;
                }
LAB_00a43d2c:
                if (plVar31 == plVar27) {
LAB_00a440f4:
                  if (local_60 == local_58) goto LAB_00a43674;
                  free(local_58);
                  plVar31 = *(long **)(param_1 + 0x70);
                  pcVar16 = *(code **)(*plVar31 + 0x98);
                  goto joined_r0x00a44118;
                }
              }
              plVar31 = (long *)(lVar40 + 8);
              do {
                lVar40 = *(long *)(lVar40 + 0x18);
                if (lVar40 == 0) break;
              } while (((*(byte *)(lVar40 + 3) & 0x81) != 0) || (*plVar31 == *(long *)(lVar40 + 8)))
              ;
              goto joined_r0x00a43ce0;
            }
            if (local_60 != local_58) {
              free(local_58);
            }
            lVar40 = *(long *)(param_1 + 0x90);
LAB_00a43d74:
            uVar23 = local_18c;
            cVar18 = FUN_00a80800(lVar40,uVar3,local_18c,0);
            uVar22 = local_108;
            if (cVar18 == '\0') goto LAB_00a436cc;
            if (local_108 < local_104) {
              lVar40 = (ulong)local_108 << 3;
            }
            else {
              uVar46 = (ulong)local_104 + 2;
              uVar38 = uVar46 | uVar46 >> 1;
              uVar38 = uVar38 | uVar38 >> 2;
              uVar38 = uVar38 | uVar38 >> 4;
              uVar38 = uVar38 | uVar38 >> 8;
              local_60 = (long *)((uVar38 | uVar38 >> 0x10 | uVar46 >> 0x20) + 1);
              if (local_60 < (long *)0x100000000) {
                uVar47 = (uint)local_60;
                puVar30 = malloc((long)local_60 * 8);
              }
              else {
                local_60 = (long *)0xffffffff;
                uVar47 = 0xffffffff;
                puVar30 = malloc(0x7fffffff8);
              }
              if (puVar30 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar22 = local_108;
              }
              lVar40 = (ulong)uVar22 * 8;
              puVar11 = puVar30;
              for (puVar12 = local_110; puVar12 != local_110 + uVar22; puVar12 = puVar12 + 1) {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = *puVar12;
                }
                puVar11 = puVar11 + 1;
              }
              if (local_110 != local_100) {
                free(local_110);
                lVar40 = (ulong)local_108 << 3;
                uVar22 = local_108;
              }
              local_110 = puVar30;
              local_104 = uVar47;
            }
            if ((long)local_110 + lVar40 != 0) {
              *(uint *)((long)local_110 + lVar40) = uVar23;
              *(uint *)((long)local_110 + lVar40 + 4) = uVar3;
              uVar22 = local_108;
            }
            local_108 = uVar22 + 1;
            iVar21 = iVar21 + -1;
            plVar31 = local_188;
          }
          else {
LAB_00a435d0:
            local_190 = (uint)uVar46;
          }
          local_190 = local_190 + 1;
        } while ((uVar20 != local_190) && (uVar46 = (ulong)local_190, iVar21 != 0));
      }
      puVar12 = local_110 + local_108;
      for (puVar30 = local_110; puVar30 != puVar12; puVar30 = puVar30 + 1) {
        uVar4 = *(undefined4 *)((long)puVar30 + 4);
        uVar5 = *(undefined4 *)puVar30;
        uVar39 = FUN_00a80f5c(*(undefined8 *)(param_1 + 0x90),uVar4);
        FUN_00a5e890(uVar39,uVar4);
        FUN_00a80e4c(*(undefined8 *)(param_1 + 0x90),uVar5,uVar4);
        FUN_00a810d0(*(undefined8 *)(param_1 + 0x90),uVar4);
      }
      for (puVar29 = local_158; puVar29 != local_158 + local_150; puVar29 = puVar29 + 1) {
        lVar40 = plVar32[5] + (ulong)*puVar29 * 0x20;
        *(byte *)(lVar40 + 3) = *(byte *)(lVar40 + 3) & 0xfb;
      }
      if (plVar32[4] == plVar31[4]) {
        for (; plVar32 != plVar31; plVar32 = (long *)plVar32[1]) {
          puVar41 = local_140 + local_138;
          for (puVar13 = local_140; puVar13 != puVar41; puVar13 = puVar13 + 1) {
            uVar20 = FUN_00a5a418(plVar32,*puVar13,1,*(undefined8 *)(param_1 + 0x78));
            if ((uVar20 != 0xffffffff) && (lVar40 = plVar32[5] + (ulong)uVar20 * 0x20, lVar40 != 0))
            {
              *(byte *)(lVar40 + 3) = *(byte *)(lVar40 + 3) & 0xfb;
            }
          }
          if (plVar32 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1000,0xa44904);
            (*pcVar16)();
          }
          if (((uint)*plVar32 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)plVar32 + 0x36) >> 3 & 1) != 0) {
              plVar32 = (long *)plVar32[1];
            }
          }
        }
      }
      else {
        puVar13 = local_140 + local_138;
        for (puVar41 = local_140; puVar41 != puVar13; puVar41 = puVar41 + 1) {
          FUN_00a810d0(*(undefined8 *)(param_1 + 0x90),*puVar41);
        }
      }
      if (bVar1) {
        while (uVar46 = (ulong)local_120, local_120 != 0) {
          local_120 = local_120 - 1;
          uVar4 = *(undefined4 *)(local_128 + uVar46 * 4 + -4);
          cVar18 = FUN_00a24b68(param_2,(short)uVar4,0xffffffff);
          if (cVar18 == '\0') {
            puVar44 = *(ulong **)(param_2 + 0xa0);
            local_60 = (long *)CONCAT62(local_60._2_6_,(short)uVar4);
            local_60 = (long *)CONCAT44(0xffffffff,(undefined4)local_60);
            if (puVar44 == *(ulong **)(param_2 + 0xa8)) {
              FUN_0060afc0(param_2 + 0x98,&local_60);
            }
            else {
              lVar40 = 0;
              if (puVar44 != (ulong *)0x0) {
                *puVar44 = (ulong)local_60;
                lVar40 = *(long *)(param_2 + 0xa0);
              }
              *(long *)(param_2 + 0xa0) = lVar40 + 8;
            }
          }
        }
        do {
          cVar18 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bae98,0x10);
          if (bVar1) {
            cVar18 = ExclusiveMonitorsStatus();
            DAT_013bae98 = DAT_013bae98 + 1;
          }
        } while (cVar18 != '\0');
        if (DAT_013bae9c == '\0') {
          FUN_01002ae4();
        }
        plVar31 = local_188;
      }
      FUN_00a5a078(plVar31);
      do {
        cVar18 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0x13bae18,0x10);
        if (bVar1) {
          cVar18 = ExclusiveMonitorsStatus();
          DAT_013bae18 = DAT_013bae18 + 1;
        }
      } while (cVar18 != '\0');
      if (DAT_013bae1c == '\0') {
        FUN_01002ae4();
      }
      if ((local_b8 != 0) || (local_68 != 0)) {
        do {
          cVar18 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bae38,0x10);
          if (bVar1) {
            cVar18 = ExclusiveMonitorsStatus();
            DAT_013bae38 = DAT_013bae38 + 1;
          }
        } while (cVar18 != '\0');
        if (DAT_013bae3c == '\0') {
          FUN_01002ae4();
        }
      }
      if (bVar15) {
        do {
          cVar18 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bae58,0x10);
          if (bVar1) {
            cVar18 = ExclusiveMonitorsStatus();
            DAT_013bae58 = DAT_013bae58 + 1;
          }
        } while (cVar18 != '\0');
        if (DAT_013bae5c == '\0') {
          uVar9 = 1;
          FUN_01002ae4();
          goto LAB_00a43804;
        }
      }
      uVar9 = 1;
      goto LAB_00a43804;
    }
    if (local_191 == '\0') {
      iVar21 = *(int *)(param_1 + 200);
      local_168 = plVar31;
      lVar40 = *(long *)(param_1 + 0xb8);
      if (iVar21 != 0) {
        iVar48 = 1;
        uVar20 = FUN_00a5f31c(&local_168);
        do {
          uVar20 = uVar20 & iVar21 - 1U;
          lVar51 = (ulong)uVar20 * 0x10;
          plVar32 = *(long **)(lVar40 + lVar51);
          if (((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe) &&
             ((long)local_168 - 1U < 0xfffffffffffffffd || local_168 == (long *)0xfffffffffffffffe))
          {
            cVar18 = FUN_00a59df0(local_168,plVar32,3);
            if (cVar18 != '\0') goto LAB_00a4343c;
          }
          else if (plVar32 == local_168) {
LAB_00a4343c:
            if (lVar40 + lVar51 !=
                *(long *)(param_1 + 0xb8) + (ulong)*(uint *)(param_1 + 200) * 0x10) {
              lVar33 = plVar31[4];
              puVar30 = *(undefined8 **)
                         (*(long *)(param_1 + 0x148) +
                         (ulong)*(uint *)(*(long *)(lVar40 + lVar51 + 8) + 0x18) * 8);
              lVar40 = puVar30[4];
              if (lVar33 != lVar40) goto LAB_00a4336c;
              goto LAB_00a43474;
            }
            break;
          }
          cVar18 = FUN_00a411ac(*(undefined8 *)(lVar40 + lVar51));
          if (cVar18 != '\0') break;
          uVar20 = iVar48 + uVar20;
          iVar48 = iVar48 + 1;
        } while( true );
      }
      lVar33 = plVar31[4];
      puVar30 = (undefined8 *)**(undefined8 **)(param_1 + 0x148);
      lVar40 = puVar30[4];
      if (lVar33 != lVar40) {
LAB_00a4336c:
        if (((int)(*(long *)(lVar33 + 0x48) - (long)*(long **)(lVar33 + 0x40) >> 3) != 1) ||
           (lVar40 != **(long **)(lVar33 + 0x40))) goto LAB_00a43160;
        if (local_120 != 0) {
          uVar20 = local_120 - 1;
          plVar32 = *(long **)(param_1 + 0x90);
          lVar51 = 0;
          do {
            uVar23 = *(uint *)(local_128 + lVar51);
            pcVar16 = *(code **)(**(long **)(*plVar32 + 0x10) + 0x70);
            if (pcVar16 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
              pcVar16 = (code *)SoftwareBreakpoint(1000,0xa433f0);
              (*pcVar16)();
            }
            lVar28 = (*pcVar16)();
            if (((*(char *)(*(long *)(lVar28 + 0xd8) + (ulong)uVar23 * 8 + 4) != '\0') &&
                ((1L << (uVar23 & 0x3f) & *(ulong *)(plVar32[0x23] + (ulong)(uVar23 >> 6) * 8)) == 0
                )) || (plVar32 = *(long **)(param_1 + 0x90),
                      (1L << (*(uint *)(local_128 + lVar51) & 0x3f) &
                      *(ulong *)(plVar32[0x23] + (ulong)(*(uint *)(local_128 + lVar51) >> 6) * 8))
                      != 0)) goto LAB_00a43160;
            lVar51 = lVar51 + 4;
          } while (lVar51 != ((ulong)uVar20 + 1) * 4);
        }
      }
LAB_00a43474:
      if (((uint)*puVar30 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
          puVar30 = (undefined8 *)puVar30[1];
        }
      }
      iVar21 = *(int *)(param_1 + 0x9c);
      plVar32 = (long *)(lVar40 + 0x18);
      plVar35 = (long *)puVar30[1];
      if (iVar21 != 0) {
        puVar29 = local_c0 + local_b8;
        bVar1 = false;
LAB_00a434b8:
        do {
          if ((plVar31 == plVar35) || (plVar35 == plVar32)) {
LAB_00a43524:
            if (plVar35 == plVar32) {
              plVar35 = *(long **)(lVar33 + 0x20);
              plVar32 = (long *)(lVar33 + 0x18);
              bVar1 = true;
              goto LAB_00a434b8;
            }
          }
          else if ((ushort)(*(short *)plVar35[3] - 0xcU) < 2) {
            do {
              if (((uint)*plVar35 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)plVar35 + 0x36) >> 3 & 1) != 0) {
                  plVar35 = (long *)plVar35[1];
                }
              }
              plVar35 = (long *)plVar35[1];
            } while (((plVar31 != plVar35) && (plVar32 != plVar35)) &&
                    ((ushort)(*(short *)plVar35[3] - 0xcU) < 2));
            goto LAB_00a43524;
          }
          if (plVar31 == plVar35) {
            goto LAB_00a43548;
          }
          pcVar49 = (char *)plVar35[5];
          pcVar2 = pcVar49 + (ulong)*(uint *)(plVar35 + 6) * 0x20;
          for (; pcVar49 != pcVar2; pcVar49 = pcVar49 + 0x20) {
            if (*pcVar49 == '\f') goto LAB_00a43160;
            if (((*pcVar49 == '\0') && ((pcVar49[3] & 1U) != 0)) &&
               (uVar20 = *(uint *)(pcVar49 + 4), -1 < (int)uVar20)) {
              if (local_68 == 0) {
                if (local_c0 != puVar29) {
                  uVar23 = *local_c0;
                  puVar10 = local_c0;
                  while (uVar20 != uVar23) {
                    puVar10 = puVar10 + 1;
                    if (puVar29 == puVar10) goto LAB_00a45074;
                    uVar23 = *puVar10;
                  }
                  bVar17 = puVar29 != puVar10;
LAB_00a45070:
                  if (bVar17) goto LAB_00a43160;
                }
              }
              else if (local_80 != (_Rb_tree_node *)0x0) {
                p_Var14 = local_80;
                p_Var36 = (_Rb_tree_node *)local_88;
                do {
                  while (p_Var34 = p_Var14, *(uint *)(p_Var34 + 0x20) < uVar20) {
                    p_Var14 = *(_Rb_tree_node **)(p_Var34 + 0x18);
                    if (*(_Rb_tree_node **)(p_Var34 + 0x18) == (_Rb_tree_node *)0x0)
                    goto LAB_00a45058;
                  }
                  p_Var14 = *(_Rb_tree_node **)(p_Var34 + 0x10);
                  p_Var36 = p_Var34;
                } while (*(_Rb_tree_node **)(p_Var34 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a45058:
                if (p_Var36 != (_Rb_tree_node *)local_88) {
                  bVar17 = *(uint *)(p_Var36 + 0x20) <= uVar20;
                  goto LAB_00a45070;
                }
              }
            }
LAB_00a45074:
          }
          iVar21 = iVar21 + -1;
          if (((uint)*plVar35 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)plVar35 + 0x36) >> 3 & 1) != 0) {
              plVar35 = (long *)plVar35[1];
            }
          }
          plVar35 = (long *)plVar35[1];
          if (iVar21 == 0) break;
        } while( true );
      }
    }
  }
LAB_00a43160:
  plVar31 = local_188;
  iVar21 = *(int *)(param_1 + 0x358);
  iVar48 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 0x358) = iVar21 + 1;
  lVar40 = *(long *)(param_1 + 0xb8);
  lVar51 = *(long *)(param_1 + 0xd0);
  uVar20 = 0;
  if (iVar48 != 0) {
    local_60 = local_188;
    uVar20 = FUN_00a5f31c(&local_60);
    bVar1 = 0xfffffffffffffffc < (long)plVar31 - 1U && plVar31 != (long *)0xfffffffffffffffe;
    puVar44 = (ulong *)0x0;
    iVar37 = 1;
    do {
      uVar20 = uVar20 & iVar48 - 1U;
      lVar33 = (ulong)uVar20 * 0x10;
      puVar45 = (ulong *)(lVar40 + lVar33);
      plVar32 = *(long **)(lVar40 + lVar33);
      if ((0xfffffffffffffffc < (long)plVar32 - 1U && plVar32 != (long *)0xfffffffffffffffe) ||
         (bVar1)) {
        if (plVar31 == plVar32) goto LAB_00a44424;
      }
      else {
        cVar18 = FUN_00a59df0(plVar31,plVar32,3);
        if (cVar18 != '\0') {
LAB_00a44424:
          uVar46 = puVar45[1];
          uVar39 = *(undefined8 *)(lVar51 + 0x10);
          puVar30 = *(undefined8 **)(param_1 + 0xd8);
          goto joined_r0x00a44438;
        }
      }
      if (*(long *)(lVar40 + lVar33) == 0) goto code_r0x00a44a74;
      if ((*(long *)(lVar40 + lVar33) != -1) || (puVar44 != (ulong *)0x0)) {
        puVar45 = puVar44;
      }
      puVar44 = puVar45;
      uVar20 = iVar37 + uVar20;
      iVar37 = iVar37 + 1;
    } while( true );
  }
LAB_00a43184:
  FUN_00a42bc4(param_1 + 0xb8,uVar20 * 2);
  plVar31 = local_188;
  iVar48 = *(int *)(param_1 + 200);
  lVar40 = *(long *)(param_1 + 0xb8);
  if (iVar48 == 0) {
LAB_00a4319c:
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1000,0xa431b4);
    (*pcVar16)();
  }
  local_60 = local_188;
  uVar20 = FUN_00a5f31c(&local_60);
  iVar37 = 1;
  puVar50 = (ulong *)0x0;
  while( true ) {
    uVar20 = uVar20 & iVar48 - 1U;
    lVar33 = (ulong)uVar20 * 0x10;
    puVar45 = (ulong *)(lVar40 + lVar33);
    plVar32 = *(long **)(lVar40 + lVar33);
    if (((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe) &&
       ((long)plVar31 - 1U < 0xfffffffffffffffd || plVar31 == (long *)0xfffffffffffffffe)) {
      cVar18 = FUN_00a59df0(plVar31,plVar32,3);
    }
    else {
      cVar18 = plVar31 == plVar32;
    }
    if (cVar18 != '\0') {
      iVar48 = *(int *)(param_1 + 0xc0) + 1;
      goto LAB_00a44c88;
    }
    uVar39 = *(undefined8 *)(lVar40 + lVar33);
    cVar18 = FUN_00a411ac(uVar39);
    if (cVar18 != '\0') break;
    cVar18 = FUN_00a411b8(uVar39);
    if ((cVar18 == '\0') || (puVar50 != (ulong *)0x0)) {
      puVar45 = puVar50;
    }
    puVar50 = puVar45;
    uVar20 = iVar37 + uVar20;
    iVar37 = iVar37 + 1;
  }
  iVar48 = *(int *)(param_1 + 0xc0);
  puVar44 = puVar45;
  if (puVar50 != (ulong *)0x0) {
    puVar44 = puVar50;
  }
LAB_00a44db8:
  iVar48 = iVar48 + 1;
  puVar45 = puVar44;
LAB_00a44c88:
  *(int *)(param_1 + 0xc0) = iVar48;
  if (*puVar45 != 0) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
  }
  *puVar45 = (ulong)plVar31;
  uVar46 = 0;
  puVar45[1] = 0;
  puVar30 = *(undefined8 **)(param_1 + 0xd8);
  uVar39 = *(undefined8 *)(lVar51 + 0x10);
joined_r0x00a44438:
  if (puVar30 == (undefined8 *)0x0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + 0x20;
    lVar33 = *(long *)(param_1 + 0xe0);
    lVar40 = (lVar33 + 7U & 0xfffffffffffffff8) - lVar33;
    if ((ulong)(*(long *)(param_1 + 0xe8) - lVar33) < lVar40 + 0x20U) {
      uVar20 = *(uint *)(param_1 + 0xf8);
      sVar42 = 0x40000000000;
      if (uVar20 >> 7 < 0x1e) {
        sVar42 = 0x1000L << ((ulong)(uVar20 >> 7) & 0x3f);
      }
      plVar31 = malloc(sVar42);
      if (plVar31 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar20 = *(uint *)(param_1 + 0xf8);
      }
      local_60 = plVar31;
      if (*(uint *)(param_1 + 0xfc) <= uVar20) {
        FUN_00ffe354(param_1 + 0xf0,param_1 + 0x100,0,8);
        uVar20 = *(uint *)(param_1 + 0xf8);
      }
      puVar30 = (undefined8 *)((long)plVar31 + 7U & 0xfffffffffffffff8);
      *(long **)(*(long *)(param_1 + 0xf0) + (ulong)uVar20 * 8) = local_60;
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      *(size_t *)(param_1 + 0xe8) = (long)plVar31 + sVar42;
      *(undefined8 **)(param_1 + 0xe0) = puVar30 + 4;
    }
    else {
      puVar30 = (undefined8 *)(lVar33 + lVar40);
      *(undefined8 **)(param_1 + 0xe0) = puVar30 + 4;
    }
    if (puVar30 == (undefined8 *)0x0) {
LAB_00a4484c:
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0xa44854);
      uRam0000000000000000 = uVar39;
      (*pcVar16)();
    }
  }
  else {
    *(undefined8 *)(param_1 + 0xd8) = *puVar30;
  }
  *(int *)(puVar30 + 3) = iVar21;
  puVar30[2] = local_188;
  *puVar30 = uVar39;
  puVar30[1] = uVar46;
  puVar45[1] = (ulong)puVar30;
  *(undefined8 **)(lVar51 + 0x10) = puVar30;
  uVar20 = *(uint *)(param_1 + 0x150);
  if (*(uint *)(param_1 + 0x154) <= uVar20) {
    FUN_00ffe354(param_1 + 0x148,param_1 + 0x158,0,8);
    uVar20 = *(uint *)(param_1 + 0x150);
  }
  *(long **)(*(long *)(param_1 + 0x148) + (ulong)uVar20 * 8) = local_188;
  *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
  if (local_128 != local_118) {
LAB_00a43820:
    free(local_128);
  }
LAB_00a43824:
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_90,local_80);
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  goto joined_r0x00a42ea4;
LAB_00a44730:
  uVar20 = uVar20 & iVar48 - 1U;
  lVar33 = (ulong)uVar20 * 0x10;
  puVar45 = (ulong *)(lVar51 + lVar33);
  plVar32 = *(long **)(lVar51 + lVar33);
  if ((0xfffffffffffffffc < (long)plVar32 - 1U && plVar32 != (long *)0xfffffffffffffffe) || (bVar1))
  {
    if (plVar31 == plVar32) goto LAB_00a44760;
  }
  else {
    cVar18 = FUN_00a59df0(plVar31,plVar32,3);
    if (cVar18 != '\0') {
LAB_00a44760:
      puVar30 = *(undefined8 **)(param_1 + 0xd8);
      uVar46 = puVar45[1];
      uVar39 = *(undefined8 *)(lVar40 + 0x10);
      goto joined_r0x00a44778;
    }
  }
  if (*(long *)(lVar51 + lVar33) == 0) goto code_r0x00a4493c;
  cVar18 = FUN_00a411b8();
  if ((cVar18 == '\0') || (puVar44 != (ulong *)0x0)) {
    puVar45 = puVar44;
  }
  uVar20 = iVar37 + uVar20;
  iVar37 = iVar37 + 1;
  puVar44 = puVar45;
  goto LAB_00a44730;
code_r0x00a4493c:
  uVar20 = *(uint *)(param_1 + 200);
  if (puVar44 == (ulong *)0x0) {
    puVar44 = puVar45;
  }
  iVar48 = *(int *)(param_1 + 0xc0) + 1;
  if ((uint)(iVar48 * 4) < uVar20 * 3) {
    puVar45 = puVar44;
    if ((uVar20 - *(int *)(param_1 + 0xc4)) - iVar48 <= uVar20 >> 3) {
      FUN_00a42bc4(param_1 + 0xb8);
      iVar48 = *(int *)(param_1 + 200);
      lVar51 = *(long *)(param_1 + 0xb8);
      if (iVar48 == 0) goto LAB_00a4319c;
      local_60 = plVar31;
      iVar37 = 1;
      uVar20 = FUN_00a5f31c(&local_60);
      puVar45 = (ulong *)0x0;
      while( true ) {
        uVar20 = uVar20 & iVar48 - 1U;
        lVar33 = (ulong)uVar20 * 0x10;
        puVar50 = (ulong *)(lVar51 + lVar33);
        plVar32 = *(long **)(lVar51 + lVar33);
        if ((0xfffffffffffffffc < (long)plVar32 - 1U && plVar32 != (long *)0xfffffffffffffffe) ||
           (bVar1)) {
          cVar18 = plVar31 == plVar32;
        }
        else {
          cVar18 = FUN_00a59df0(plVar31,plVar32,3);
        }
        if (cVar18 != '\0') {
          iVar48 = *(int *)(param_1 + 0xc0) + 1;
          puVar45 = puVar50;
          goto LAB_00a4377c;
        }
        uVar39 = *(undefined8 *)(lVar51 + lVar33);
        cVar18 = FUN_00a411ac(uVar39);
        if (cVar18 != '\0') break;
        cVar18 = FUN_00a411b8(uVar39);
        if ((cVar18 == '\0') || (puVar45 != (ulong *)0x0)) {
          puVar50 = puVar45;
        }
        puVar45 = puVar50;
        uVar20 = iVar37 + uVar20;
        iVar37 = iVar37 + 1;
      }
      iVar48 = *(int *)(param_1 + 0xc0);
      if (puVar45 == (ulong *)0x0) goto LAB_00a44a2c;
      iVar48 = iVar48 + 1;
    }
  }
  else {
LAB_00a436f4:
    FUN_00a42bc4(param_1 + 0xb8,uVar20 * 2);
    plVar31 = local_188;
    iVar48 = *(int *)(param_1 + 200);
    lVar51 = *(long *)(param_1 + 0xb8);
    if (iVar48 == 0) goto LAB_00a4319c;
    local_60 = local_188;
    uVar20 = FUN_00a5f31c(&local_60);
    iVar37 = 1;
    puVar44 = (ulong *)0x0;
    while( true ) {
      uVar20 = uVar20 & iVar48 - 1U;
      lVar33 = (ulong)uVar20 * 0x10;
      puVar45 = (ulong *)(lVar51 + lVar33);
      plVar32 = *(long **)(lVar51 + lVar33);
      if (((long)plVar32 - 1U < 0xfffffffffffffffd || plVar32 == (long *)0xfffffffffffffffe) &&
         ((long)plVar31 - 1U < 0xfffffffffffffffd || plVar31 == (long *)0xfffffffffffffffe)) {
        cVar18 = FUN_00a59df0(plVar31,plVar32,3);
      }
      else {
        cVar18 = plVar31 == plVar32;
      }
      if (cVar18 != '\0') {
        iVar48 = *(int *)(param_1 + 0xc0) + 1;
        goto LAB_00a4377c;
      }
      uVar39 = *(undefined8 *)(lVar51 + lVar33);
      cVar18 = FUN_00a411ac(uVar39);
      if (cVar18 != '\0') break;
      cVar18 = FUN_00a411b8(uVar39);
      if ((cVar18 == '\0') || (puVar44 != (ulong *)0x0)) {
        puVar45 = puVar44;
      }
      puVar44 = puVar45;
      uVar20 = iVar37 + uVar20;
      iVar37 = iVar37 + 1;
    }
    iVar48 = *(int *)(param_1 + 0xc0);
    puVar50 = puVar45;
    if (puVar44 != (ulong *)0x0) {
      puVar50 = puVar44;
    }
LAB_00a44a2c:
    iVar48 = iVar48 + 1;
    puVar45 = puVar50;
  }
LAB_00a4377c:
  *(int *)(param_1 + 0xc0) = iVar48;
  if (*puVar45 != 0) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
  }
  *puVar45 = (ulong)plVar31;
  uVar46 = 0;
  puVar45[1] = 0;
  puVar30 = *(undefined8 **)(param_1 + 0xd8);
  uVar39 = *(undefined8 *)(lVar40 + 0x10);
joined_r0x00a44778:
  if (puVar30 == (undefined8 *)0x0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + 0x20;
    lVar33 = *(long *)(param_1 + 0xe0);
    lVar51 = (lVar33 + 7U & 0xfffffffffffffff8) - lVar33;
    if ((ulong)(*(long *)(param_1 + 0xe8) - lVar33) < lVar51 + 0x20U) {
      uVar20 = *(uint *)(param_1 + 0xf8);
      sVar42 = 0x40000000000;
      if (uVar20 >> 7 < 0x1e) {
        sVar42 = 0x1000L << ((ulong)(uVar20 >> 7) & 0x3f);
      }
      plVar31 = malloc(sVar42);
      if (plVar31 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar20 = *(uint *)(param_1 + 0xf8);
      }
      local_60 = plVar31;
      if (*(uint *)(param_1 + 0xfc) <= uVar20) {
        FUN_00ffe354(param_1 + 0xf0,param_1 + 0x100,0,8);
        uVar20 = *(uint *)(param_1 + 0xf8);
      }
      puVar30 = (undefined8 *)((long)plVar31 + 7U & 0xfffffffffffffff8);
      *(long **)(*(long *)(param_1 + 0xf0) + (ulong)uVar20 * 8) = local_60;
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      *(size_t *)(param_1 + 0xe8) = (long)plVar31 + sVar42;
      *(undefined8 **)(param_1 + 0xe0) = puVar30 + 4;
    }
    else {
      puVar30 = (undefined8 *)(lVar33 + lVar51);
      *(undefined8 **)(param_1 + 0xe0) = puVar30 + 4;
    }
    if (puVar30 == (undefined8 *)0x0) goto LAB_00a4484c;
  }
  else {
    *(undefined8 *)(param_1 + 0xd8) = *puVar30;
  }
  puVar30[2] = local_188;
  *(int *)(puVar30 + 3) = iVar21;
  *puVar30 = uVar39;
  puVar30[1] = uVar46;
  puVar45[1] = (ulong)puVar30;
  *(undefined8 **)(lVar40 + 0x10) = puVar30;
  uVar20 = *(uint *)(param_1 + 0x150);
  if (*(uint *)(param_1 + 0x154) <= uVar20) {
    FUN_00ffe354(param_1 + 0x148,param_1 + 0x158,0,8);
    uVar20 = *(uint *)(param_1 + 0x150);
  }
  *(long **)(*(long *)(param_1 + 0x148) + (ulong)uVar20 * 8) = local_188;
  *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
LAB_00a43804:
  local_108 = 0;
  local_150 = 0;
  local_138 = 0;
  if (local_128 == local_118) goto LAB_00a43824;
  goto LAB_00a43820;
code_r0x00a44a74:
  if (puVar44 == (ulong *)0x0) {
    puVar44 = puVar45;
  }
  uVar20 = *(uint *)(param_1 + 200);
  iVar48 = *(int *)(param_1 + 0xc0) + 1;
  if (uVar20 * 3 <= (uint)(iVar48 * 4)) goto LAB_00a43184;
  puVar45 = puVar44;
  if ((uVar20 - *(int *)(param_1 + 0xc4)) - iVar48 <= uVar20 >> 3) {
    FUN_00a42bc4(param_1 + 0xb8);
    iVar48 = *(int *)(param_1 + 200);
    lVar40 = *(long *)(param_1 + 0xb8);
    if (iVar48 == 0) goto LAB_00a4319c;
    local_60 = plVar31;
    iVar37 = 1;
    uVar20 = FUN_00a5f31c(&local_60);
    puVar45 = (ulong *)0x0;
    while( true ) {
      uVar20 = uVar20 & iVar48 - 1U;
      lVar33 = (ulong)uVar20 * 0x10;
      puVar44 = (ulong *)(lVar40 + lVar33);
      plVar32 = *(long **)(lVar40 + lVar33);
      if ((0xfffffffffffffffc < (long)plVar32 - 1U && plVar32 != (long *)0xfffffffffffffffe) ||
         (bVar1)) {
        cVar18 = plVar31 == plVar32;
      }
      else {
        cVar18 = FUN_00a59df0(plVar31,plVar32,3);
      }
      if (cVar18 != '\0') {
        iVar48 = *(int *)(param_1 + 0xc0) + 1;
        puVar45 = puVar44;
        goto LAB_00a44c88;
      }
      uVar39 = *(undefined8 *)(lVar40 + lVar33);
      cVar18 = FUN_00a411ac(uVar39);
      if (cVar18 != '\0') break;
      cVar18 = FUN_00a411b8(uVar39);
      if ((cVar18 == '\0') || (puVar45 != (ulong *)0x0)) {
        puVar44 = puVar45;
      }
      puVar45 = puVar44;
      uVar20 = iVar37 + uVar20;
      iVar37 = iVar37 + 1;
    }
    iVar48 = *(int *)(param_1 + 0xc0);
    if (puVar45 != (ulong *)0x0) {
      iVar48 = iVar48 + 1;
      goto LAB_00a44c88;
    }
    goto LAB_00a44db8;
  }
  goto LAB_00a44c88;
}

