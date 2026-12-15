// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008e1ab4
// address: 0x8e1ab4
// body: available
// range: 0x8e1ab4-0x8e1c73 inclusive
// range: 0x8e1c94-0x8e4de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e1ab4(long param_1,undefined1 *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  code *pcVar14;
  char cVar15;
  byte bVar18;
  char cVar19;
  uint uVar20;
  undefined4 uVar24;
  undefined4 uVar25;
  long lVar26;
  long *plVar27;
  ulong *puVar28;
  byte bVar16;
  undefined1 uVar17;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  long lVar33;
  ulong *puVar34;
  byte bVar35;
  undefined8 *puVar36;
  uint *puVar37;
  undefined1 *puVar38;
  ulong *puVar39;
  uint uVar40;
  ulong uVar41;
  undefined8 uVar42;
  uint *puVar43;
  uint uVar44;
  long lVar45;
  long lVar46;
  uint *puVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [12];
  ulong in_stack_fffffffffffffac0;
  ulong in_stack_fffffffffffffad0;
  long local_4b0;
  ushort local_480;
  ulong local_440;
  ulong local_438;
  ushort local_428;
  ulong local_420;
  ulong local_418;
  byte local_1a0 [8];
  byte local_198 [8];
  undefined1 *local_190;
  undefined1 *local_188;
  long local_180;
  undefined4 local_178;
  undefined1 local_170 [12];
  undefined4 uStack_164;
  long local_160;
  undefined4 local_158;
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 *local_120;
  uint local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  ulong local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x21) {
    return;
  }
  if (uVar2 == 8) {
    return;
  }
  uVar41 = (ulong)uVar2;
  puVar29 = param_2;
  switch(uVar2) {
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0xe5:
  case 0xe6:
    plVar27 = *(long **)(param_1 + 8);
    if (**(byte **)(param_2 + 0x28) == 0) {
LAB_008e43e4:
      uVar40 = 2;
      goto LAB_008e1b28;
    }
    uVar40 = (uint)*(byte *)((long)plVar27 +
                            (ulong)uVar2 + (ulong)**(byte **)(param_2 + 0x28) * 0x113 + 0xa20);
    if (uVar40 != 0) goto LAB_008e1b28;
    switch(uVar2) {
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
      uVar40 = 4;
      goto switchD_008e1b48_caseD_86;
    case 0x8b:
    case 0x8c:
    case 0x99:
    case 0x9a:
    case 0x9b:
      uVar40 = 4;
      goto switchD_008e1b48_caseD_8b;
    default:
    }
    goto LAB_008e2164;
  default:
    if (0x112 < uVar2) {
      return;
    }
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = **(byte **)(param_2 + 0x28);
    goto joined_r0x008e1d00;
  case 0x19:
  case 0x1a:
    uVar40 = 0;
    switch(uVar2) {
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
      goto switchD_008e1b48_caseD_86;
    case 0x8b:
    case 0x8c:
    case 0x99:
    case 0x9a:
    case 0x9b:
      goto switchD_008e1b48_caseD_8b;
    default:
      goto switchD_008e1ce0_caseD_0;
    }
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x32:
  case 0x34:
  case 0xa9:
    if (**(byte **)(param_2 + 0x28) == 0) goto LAB_008e43e4;
    uVar40 = (uint)*(byte *)(*(long *)(param_1 + 8) + (ulong)**(byte **)(param_2 + 0x28) * 0x113 +
                             (ulong)uVar2 + 0xa20);
    if (uVar40 != 0) goto LAB_008e1b28;
    goto LAB_008e43cc;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0xd8:
    uVar40 = (uint)*(byte *)(*(long *)(param_1 + 8) + (ulong)uVar2 + 0xb33);
    goto LAB_008e1b28;
  case 0x51:
    lVar26 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x50);
    if (*(uint *)(lVar26 + 0x20) < 0x41) {
      uVar42 = *(undefined8 *)(lVar26 + 0x18);
    }
    else {
      uVar42 = **(undefined8 **)(lVar26 + 0x18);
    }
    uVar40 = FUN_008d907c(*(undefined8 *)(param_1 + 8),uVar2,**(undefined1 **)(param_2 + 0x28),
                          *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),uVar42);
    uVar41 = (ulong)*(ushort *)(param_2 + 0x18);
    uVar40 = uVar40 & 0xff;
    goto LAB_008e1b28;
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
    uVar40 = FUN_008d90f0(*(undefined8 *)(param_1 + 8),uVar2,**(undefined1 **)(param_2 + 0x28),
                          *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
    uVar40 = uVar40 & 0xff;
    goto LAB_008e1b28;
  case 0x76:
  case 0xa0:
  case 0xa1:
  case 0xaf:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = *(byte *)(*(long *)(**(long **)(param_2 + 0x20) + 0x28) +
                      (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10);
    goto joined_r0x008e1d00;
  case 0x96:
  case 0x97:
  case 0xd1:
    if (uVar2 == 0x96) {
      lVar50 = 0xa0;
      lVar46 = 0;
    }
    else if (uVar2 == 0x97) {
      lVar50 = 0x50;
      lVar46 = 0;
    }
    else {
      lVar50 = 0x28;
      lVar46 = 0x50;
      if (uVar2 != 0xd1) {
        lVar46 = 0;
      }
    }
    lVar45 = *(long *)(param_2 + 0x20);
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = *(byte *)(*(long *)(*(long *)(lVar45 + lVar46) + 0x28) +
                      (ulong)*(uint *)(lVar45 + lVar46 + 8) * 0x10);
    uVar40 = *(uint *)(lVar26 + ((ulong)(bVar16 >> 3) +
                                 (long)*(int *)(*(long *)(lVar45 + lVar50) + 0x4c) * 0x10 + 0x517c)
                                * 4) >> (ulong)((bVar16 & 7) << 2) & 0xf;
    if (uVar40 == 0) {
      if (uVar2 == 0x96) {
        bVar16 = **(byte **)(param_2 + 0x28);
        goto joined_r0x008e225c;
      }
      if (bVar16 == 0) goto LAB_008e43cc;
      uVar40 = (uint)*(byte *)(lVar26 + (ulong)bVar16 * 0x113 + (ulong)uVar2 + 0xa20);
    }
LAB_008e1b28:
    switch((int)uVar41) {
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
switchD_008e1b48_caseD_86:
      plVar27 = *(long **)(param_2 + 0x20);
      lVar46 = plVar27[5];
      uVar20 = *(uint *)(plVar27 + 6);
      uVar41 = plVar27[1];
      lVar26 = (ulong)uVar20 * 0x10;
      lVar50 = *plVar27;
      uVar21 = *(uint *)(plVar27 + 1);
      uVar48 = plVar27[6];
      cVar15 = *(char *)(*(long *)(lVar46 + 0x28) + lVar26);
      local_90._8_8_ = *(ulong *)(*(long *)(lVar46 + 0x28) + lVar26 + 8);
      local_90[0] = cVar15;
      if (cVar15 == '\0') {
        cVar15 = FUN_00b44b3c(local_90);
      }
      else {
        cVar15 = (byte)(cVar15 - 0xeU) < 0x69;
      }
      if (cVar15 == '\0') {
        lVar45 = *(long *)(lVar50 + 0x28);
        lVar26 = (ulong)uVar21 * 0x10;
        auVar56 = FUN_007e07e0(*(undefined8 *)(param_1 + 0x10),*(undefined1 *)(lVar45 + lVar26),
                               *(undefined8 *)(lVar45 + lVar26 + 8),lVar46,
                               uVar48 & 0xffffffff00000000 | (ulong)uVar20);
        if ((lVar46 != auVar56._0_8_) || (uVar20 != auVar56._8_4_)) {
          puVar29 = (undefined1 *)
                    FUN_007db84c(*(undefined8 *)(param_1 + 0x10),param_2,lVar50,
                                 uVar41 & 0xffffffff00000000 | (ulong)uVar21,auVar56._0_8_,
                                 auVar56._8_8_);
        }
      }
      break;
    case 0x8b:
    case 0x8c:
    case 0x99:
    case 0x9a:
    case 0x9b:
switchD_008e1b48_caseD_8b:
      plVar27 = *(long **)(param_2 + 0x20);
      lVar45 = plVar27[10];
      uVar20 = *(uint *)(plVar27 + 0xb);
      lVar26 = plVar27[5];
      lVar46 = plVar27[6];
      lVar50 = (ulong)uVar20 * 0x10;
      uVar48 = plVar27[1];
      lVar49 = *plVar27;
      uVar21 = *(uint *)(plVar27 + 1);
      uVar41 = plVar27[0xb];
      cVar15 = *(char *)(*(long *)(lVar45 + 0x28) + lVar50);
      local_90._8_8_ = *(ulong *)(*(long *)(lVar45 + 0x28) + lVar50 + 8);
      local_90[0] = cVar15;
      if (cVar15 == '\0') {
        cVar15 = FUN_00b44b3c(local_90);
      }
      else {
        cVar15 = (byte)(cVar15 - 0xeU) < 0x69;
      }
      if (cVar15 == '\0') {
        lVar33 = *(long *)(lVar49 + 0x28);
        lVar50 = (ulong)uVar21 * 0x10;
        auVar56 = FUN_007e07e0(*(undefined8 *)(param_1 + 0x10),*(undefined1 *)(lVar33 + lVar50),
                               *(undefined8 *)(lVar33 + lVar50 + 8),lVar45,
                               uVar41 & 0xffffffff00000000 | (ulong)uVar20);
        if ((lVar45 != auVar56._0_8_) || (uVar20 != auVar56._8_4_)) {
          puVar29 = (undefined1 *)
                    FUN_007dc1c8(*(undefined8 *)(param_1 + 0x10),param_2,lVar49,
                                 uVar48 & 0xffffffff00000000 | (ulong)uVar21,lVar26,lVar46,
                                 auVar56._0_8_,auVar56._8_8_);
        }
      }
      break;
    default:
      goto switchD_008e1b48_caseD_8d;
    }
    if (puVar29 != param_2) {
      local_190 = puVar29;
      FUN_007ec4c4(*(undefined8 *)(param_1 + 0x10),param_2,puVar29);
      puVar43 = *(uint **)(param_1 + 0x20);
      if (puVar43 != (uint *)0x0) {
        puVar47 = puVar43 + 2;
        uVar20 = (uint)puVar29;
        if ((*puVar43 & 1) == 0) {
          puVar37 = *(uint **)(puVar43 + 2);
          if (puVar43[4] != 0) {
            uVar21 = puVar43[4] - 1;
            goto LAB_008e1f34;
          }
          uVar41 = (ulong)*puVar43;
          uVar21 = 0;
          puVar28 = (ulong *)0x0;
          iVar22 = (*puVar43 >> 1) + 1;
LAB_008e4270:
          uVar44 = uVar21 * 3;
        }
        else {
          uVar21 = 0xf;
          puVar37 = puVar47;
LAB_008e1f34:
          uVar41 = (ulong)(uVar21 & ((uint)((ulong)puVar29 >> 4) & 0xfffffff ^ uVar20 >> 9));
          puVar28 = (ulong *)(puVar37 + uVar41 * 2);
          puVar38 = *(undefined1 **)(puVar37 + uVar41 * 2);
          if (puVar29 == puVar38) goto LAB_008e1f54;
          if (puVar38 != (undefined1 *)0xfffffffffffffff8) {
            iVar22 = 1;
            puVar39 = (ulong *)0x0;
            do {
              if ((puVar39 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                puVar39 = puVar28;
              }
              uVar44 = (int)uVar41 + iVar22;
              iVar22 = iVar22 + 1;
              uVar41 = (ulong)(uVar44 & uVar21);
              puVar28 = (ulong *)(puVar37 + uVar41 * 2);
              puVar38 = *(undefined1 **)(puVar37 + uVar41 * 2);
              if (puVar29 == puVar38) goto LAB_008e1f54;
            } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
            if (puVar39 != (ulong *)0x0) {
              puVar28 = puVar39;
            }
          }
          uVar41 = (ulong)*puVar43;
          iVar22 = (*puVar43 >> 1) + 1;
          if ((*puVar43 & 1) == 0) {
            uVar21 = puVar43[4];
            goto LAB_008e4270;
          }
          uVar44 = 0x30;
          uVar21 = 0x10;
        }
        if ((uint)(iVar22 * 4) < uVar44) {
          if ((uVar21 - puVar43[1]) - iVar22 <= uVar21 >> 3) {
            FUN_008b2a38(puVar43);
            uVar21 = 0xf;
            if ((*puVar43 & 1) == 0) {
              puVar47 = *(uint **)(puVar43 + 2);
              if (puVar43[4] == 0) goto LAB_008e45c0;
              uVar21 = puVar43[4] - 1;
            }
            uVar41 = (ulong)(uVar21 & (uVar20 >> 4 ^ uVar20 >> 9));
            puVar28 = (ulong *)(puVar47 + uVar41 * 2);
            puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
            if ((puVar29 != puVar38) && (puVar38 != (undefined1 *)0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar39 = (ulong *)0x0;
              do {
                if ((puVar39 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                  puVar39 = puVar28;
                }
                uVar20 = (int)uVar41 + iVar22;
                iVar22 = iVar22 + 1;
                uVar41 = (ulong)(uVar20 & uVar21);
                puVar28 = (ulong *)(puVar47 + uVar41 * 2);
                puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
                if (puVar29 == puVar38) goto LAB_008e4628;
                puVar34 = puVar28;
              } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
              goto LAB_008e4674;
            }
            goto LAB_008e4628;
          }
        }
        else {
          FUN_008b2a38(puVar43,uVar21 * 2);
          uVar21 = 0xf;
          if ((*puVar43 & 1) == 0) {
            puVar47 = *(uint **)(puVar43 + 2);
            if (puVar43[4] == 0) goto LAB_008e45c0;
            uVar21 = puVar43[4] - 1;
          }
          uVar41 = (ulong)(uVar21 & (uVar20 >> 4 ^ uVar20 >> 9));
          puVar28 = (ulong *)(puVar47 + uVar41 * 2);
          puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
          if ((puVar29 != puVar38) && (puVar38 != (undefined1 *)0xfffffffffffffff8)) {
            iVar22 = 1;
            puVar39 = (ulong *)0x0;
            do {
              if ((puVar39 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                puVar39 = puVar28;
              }
              uVar20 = (int)uVar41 + iVar22;
              iVar22 = iVar22 + 1;
              uVar41 = (ulong)(uVar20 & uVar21);
              puVar28 = (ulong *)(puVar47 + uVar41 * 2);
              puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
              if (puVar29 == puVar38) goto LAB_008e4628;
              puVar34 = puVar28;
            } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
LAB_008e4674:
            puVar28 = puVar39;
            if (puVar28 == (ulong *)0x0) {
              uVar41 = (ulong)*puVar43;
              puVar28 = puVar34;
              goto LAB_008e4298;
            }
          }
LAB_008e4628:
          uVar41 = (ulong)*puVar43;
        }
LAB_008e4298:
        *puVar43 = (uint)uVar41 & 1 | ((int)(uVar41 >> 1) + 1) * 2;
        if (*puVar28 != 0xfffffffffffffff8) {
          puVar43[1] = puVar43[1] - 1;
        }
        *puVar28 = (ulong)puVar29;
        uVar20 = puVar43[0x24];
        if (puVar43[0x25] <= uVar20) {
          FUN_00ffe354(puVar43 + 0x22,puVar43 + 0x26,0,8);
          uVar20 = puVar43[0x24];
        }
        *(undefined1 **)(*(long *)(puVar43 + 0x22) + (ulong)uVar20 * 8) = local_190;
        puVar43[0x24] = puVar43[0x24] + 1;
      }
LAB_008e1f54:
      plVar27 = *(long **)(param_1 + 0x18);
      puVar28 = (ulong *)*plVar27;
      local_188 = param_2;
      if (puVar28 == (ulong *)plVar27[1]) {
        puVar39 = puVar28 + *(uint *)((long)plVar27 + 0x14);
        if (puVar28 == puVar39) {
          puVar39 = puVar28;
        }
        else {
          do {
            if (param_2 == (undefined1 *)*puVar28) goto LAB_008e1fa0;
            puVar28 = puVar28 + 1;
          } while (puVar39 != puVar28);
          puVar28 = puVar39;
        }
      }
      else {
        puVar28 = (ulong *)FUN_00ffdd34(plVar27,param_2);
        if (param_2 == (undefined1 *)*puVar28) {
          if (*plVar27 == plVar27[1]) {
            puVar39 = (ulong *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
          }
          else {
            puVar39 = (ulong *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
          }
        }
        else if (*plVar27 == plVar27[1]) {
          puVar28 = (ulong *)(*plVar27 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
          puVar39 = puVar28;
        }
        else {
          puVar28 = (ulong *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
          puVar39 = puVar28;
        }
      }
LAB_008e1fa0:
      if (puVar39 != puVar28) {
        *puVar28 = 0xfffffffffffffffe;
        *(int *)(plVar27 + 3) = (int)plVar27[3] + 1;
      }
      puVar43 = *(uint **)(param_1 + 0x20);
      if (puVar43 != (uint *)0x0) {
        puVar47 = puVar43 + 2;
        uVar20 = (uint)param_2;
        if ((*puVar43 & 1) == 0) {
          puVar37 = *(uint **)(puVar43 + 2);
          if (puVar43[4] != 0) {
            uVar21 = puVar43[4] - 1;
            goto LAB_008e1fdc;
          }
          uVar41 = (ulong)*puVar43;
          uVar21 = 0;
          puVar28 = (ulong *)0x0;
          iVar22 = (*puVar43 >> 1) + 1;
LAB_008e4310:
          uVar44 = uVar21 * 3;
        }
        else {
          uVar21 = 0xf;
          puVar37 = puVar47;
LAB_008e1fdc:
          uVar41 = (ulong)(uVar21 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar20 >> 9));
          puVar28 = (ulong *)(puVar37 + uVar41 * 2);
          puVar38 = *(undefined1 **)(puVar37 + uVar41 * 2);
          if (param_2 == puVar38) goto LAB_008e1c40;
          if (puVar38 != (undefined1 *)0xfffffffffffffff8) {
            iVar22 = 1;
            puVar34 = (ulong *)0x0;
            puVar39 = puVar28;
            do {
              if ((puVar34 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                puVar34 = puVar39;
              }
              uVar44 = (int)uVar41 + iVar22;
              iVar22 = iVar22 + 1;
              uVar41 = (ulong)(uVar44 & uVar21);
              puVar39 = (ulong *)(puVar37 + uVar41 * 2);
              puVar38 = *(undefined1 **)(puVar37 + uVar41 * 2);
              if (param_2 == puVar38) goto LAB_008e1c40;
            } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
            puVar28 = puVar34;
            if (puVar34 == (ulong *)0x0) {
              puVar28 = puVar39;
            }
          }
          uVar41 = (ulong)*puVar43;
          iVar22 = (*puVar43 >> 1) + 1;
          if ((*puVar43 & 1) == 0) {
            uVar21 = puVar43[4];
            goto LAB_008e4310;
          }
          uVar44 = 0x30;
          uVar21 = 0x10;
        }
        if ((uint)(iVar22 * 4) < uVar44) {
          if ((uVar21 - puVar43[1]) - iVar22 <= uVar21 >> 3) {
            FUN_008b2a38(puVar43);
            uVar21 = 0xf;
            if ((*puVar43 & 1) == 0) {
              puVar47 = *(uint **)(puVar43 + 2);
              if (puVar43[4] == 0) goto LAB_008e45c0;
              uVar21 = puVar43[4] - 1;
            }
            uVar41 = (ulong)(uVar21 & (uVar20 >> 4 ^ uVar20 >> 9));
            puVar39 = (ulong *)(puVar47 + uVar41 * 2);
            puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
            if (param_2 == puVar38) goto LAB_008e46fc;
            if (puVar38 != (undefined1 *)0xfffffffffffffff8) {
              iVar22 = 1;
              puVar28 = (ulong *)0x0;
              do {
                if ((puVar28 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                  puVar28 = puVar39;
                }
                uVar20 = (int)uVar41 + iVar22;
                iVar22 = iVar22 + 1;
                uVar41 = (ulong)(uVar20 & uVar21);
                puVar39 = (ulong *)(puVar47 + uVar41 * 2);
                puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
                if (param_2 == puVar38) goto LAB_008e46fc;
              } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
              goto LAB_008e483c;
            }
            goto LAB_008e4710;
          }
        }
        else {
          FUN_008b2a38(puVar43,uVar21 * 2);
          uVar21 = 0xf;
          if ((*puVar43 & 1) == 0) {
            puVar47 = *(uint **)(puVar43 + 2);
            if (puVar43[4] == 0) {
LAB_008e45c0:
              *puVar43 = *puVar43 & 1 | ((*puVar43 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(1000,0x8e45e0);
              (*pcVar14)();
            }
            uVar21 = puVar43[4] - 1;
          }
          uVar41 = (ulong)(uVar21 & (uVar20 >> 4 ^ uVar20 >> 9));
          puVar39 = (ulong *)(puVar47 + uVar41 * 2);
          puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
          if (param_2 == puVar38) {
LAB_008e46fc:
            uVar41 = (ulong)*puVar43;
            puVar28 = puVar39;
          }
          else {
            if (puVar38 != (undefined1 *)0xfffffffffffffff8) {
              iVar22 = 1;
              puVar28 = (ulong *)0x0;
              do {
                if ((puVar28 == (ulong *)0x0) && (puVar38 == (undefined1 *)0xfffffffffffffff0)) {
                  puVar28 = puVar39;
                }
                uVar20 = (int)uVar41 + iVar22;
                iVar22 = iVar22 + 1;
                uVar41 = (ulong)(uVar20 & uVar21);
                puVar39 = (ulong *)(puVar47 + uVar41 * 2);
                puVar38 = *(undefined1 **)(puVar47 + uVar41 * 2);
                if (param_2 == puVar38) goto LAB_008e46fc;
              } while (puVar38 != (undefined1 *)0xfffffffffffffff8);
LAB_008e483c:
              if (puVar28 != (ulong *)0x0) {
                uVar41 = (ulong)*puVar43;
                goto LAB_008e2038;
              }
            }
LAB_008e4710:
            puVar28 = puVar39;
            uVar41 = (ulong)*puVar43;
          }
        }
LAB_008e2038:
        *puVar43 = (uint)uVar41 & 1 | ((int)(uVar41 >> 1) + 1) * 2;
        if (*puVar28 != 0xfffffffffffffff8) {
          puVar43[1] = puVar43[1] - 1;
        }
        *puVar28 = (ulong)param_2;
        uVar20 = puVar43[0x24];
        if (puVar43[0x25] <= uVar20) {
          FUN_00ffe354(puVar43 + 0x22,puVar43 + 0x26,0,8);
          uVar20 = puVar43[0x24];
        }
        *(undefined1 **)(*(long *)(puVar43 + 0x22) + (ulong)uVar20 * 8) = local_188;
        puVar43[0x24] = puVar43[0x24] + 1;
      }
    }
    goto LAB_008e1c40;
  case 0xa2:
  case 0xaa:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = *(byte *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
joined_r0x008e1d00:
    if (bVar16 != 0) {
      uVar40 = (uint)*(byte *)(lVar26 + (ulong)bVar16 * 0x113 + (ulong)uVar2 + 0xa20);
      goto LAB_008e1b28;
    }
LAB_008e43cc:
    switch(uVar2) {
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
      uVar40 = 2;
      goto switchD_008e1b48_caseD_86;
    case 0x8b:
    case 0x8c:
    case 0x99:
    case 0x9a:
    case 0x9b:
      uVar40 = 2;
      goto switchD_008e1b48_caseD_8b;
    default:
    }
    goto switchD_008e1ce0_caseD_2;
  case 0xca:
  case 0xcb:
  case 0xda:
  case 0xdb:
    goto switchD_008e1c04_caseD_ca;
  case 0xdc:
    if ((**(byte **)(param_2 + 0x28) == 0) ||
       (uVar40 = 1,
       *(char *)(*(long *)(param_1 + 8) + (ulong)**(byte **)(param_2 + 0x28) * 0x113 + uVar41 +
                0xa20) != '\x01')) {
      uVar40 = (uint)*(byte *)(*(long *)(param_1 + 8) + uVar41 + 0xb33);
    }
    break;
  case 0xe3:
    uVar40 = (uint)*(byte *)(*(long *)(param_1 + 8) + (ulong)uVar2 + 0x1092);
    break;
  case 0xe8:
    if ((**(byte **)(param_2 + 0x28) == 0) ||
       (uVar40 = (uint)*(byte *)(*(long *)(param_1 + 8) + (ulong)**(byte **)(param_2 + 0x28) * 0x113
                                 + (ulong)uVar2 + 0xa20), uVar40 == 2)) {
      local_90._0_8_ = *(undefined8 *)(param_2 + 0x40);
      uVar42 = *(undefined8 *)(param_1 + 0x10);
      FUN_00620e6c(local_90);
      local_90._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      uVar42 = FUN_007e8350(uVar42,0xe7,local_90,*(undefined8 *)(param_2 + 0x28),
                            *(undefined2 *)(param_2 + 0x3a),**(undefined8 **)(param_2 + 0x20),
                            (*(undefined8 **)(param_2 + 0x20))[1]);
      if (local_90._0_8_ != 0) {
        FUN_00ef1b74(local_90);
      }
      FUN_008dd8b0(param_1,param_2,uVar42);
      FUN_008e1ab4(param_1,uVar42);
      return;
    }
    break;
  case 0xec:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = *(byte *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x28) +
                      (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x58) * 0x10);
joined_r0x008e225c:
    uVar40 = 2;
    if (bVar16 == 0) break;
    goto LAB_008e1cb8;
  case 0xfc:
  case 0xfe:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = *(byte *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28) +
                      (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10);
    goto joined_r0x008e23b4;
  case 0x103:
    lVar26 = *(long *)(param_1 + 8);
    bVar16 = **(byte **)(param_2 + 0x28);
joined_r0x008e23b4:
    uVar40 = 2;
    if (bVar16 != 0) {
LAB_008e1cb8:
      uVar40 = (uint)*(byte *)(lVar26 + (ulong)bVar16 * 0x113 + (ulong)uVar2 + 0xa20);
    }
  }
switchD_008e1b48_caseD_8d:
LAB_008e1c40:
  param_2 = puVar29;
  switch(uVar40) {
  case 0:
    goto switchD_008e1ce0_caseD_0;
  case 1:
    goto switchD_008e1ce0_caseD_1;
  case 3:
    goto switchD_008e1ce0_caseD_3;
  case 4:
    plVar27 = *(long **)(param_1 + 8);
LAB_008e2164:
    auVar56 = (**(code **)(*plVar27 + 0x590))(plVar27,param_2,0,*(undefined8 *)(param_1 + 0x10));
    puVar29 = auVar56._0_8_;
    if (puVar29 != (undefined1 *)0x0) {
      if ((param_2 == puVar29) && (auVar56._8_4_ == 0)) {
        return;
      }
      uVar2 = *(ushort *)(param_2 + 0x3a);
      if (uVar2 == 1) {
        FUN_008ddcf0(param_1,param_2,0,puVar29,auVar56._8_8_);
        return;
      }
      local_90._0_8_ = &local_80;
      local_90._8_8_ = 0x800000000;
      if (uVar2 != 0) {
        uVar40 = 0;
        do {
          uVar20 = uVar40 + 1;
          local_120 = puVar29;
          local_118 = uVar40;
          FUN_00623230(local_90,&local_120);
          uVar40 = uVar20;
        } while (uVar20 != uVar2);
      }
      FUN_008e13d8(param_1,param_2,local_90._0_8_);
      if ((ulong *)local_90._0_8_ == &local_80) {
        return;
      }
      free((void *)local_90._0_8_);
      return;
    }
  case 2:
switchD_008e1ce0_caseD_2:
    cVar15 = FUN_008e50c0(param_1,param_2);
    if (cVar15 != '\0') {
      return;
    }
    goto switchD_008e1ce0_caseD_3;
  default:
    uVar41 = (ulong)*(ushort *)(param_2 + 0x18);
switchD_008e1c04_caseD_ca:
                    /* WARNING: Could not recover jumptable at 0x008e1c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_008e1c74 + (long)(char)(&DAT_01289e80)[(int)uVar41 - 0xca] * 4))();
    return;
  }
LAB_008e4984:
  uVar30 = 0xa7;
  goto LAB_008e2c30;
LAB_008e2c2c:
  uVar30 = 0xa6;
LAB_008e2c30:
  auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar30,&local_180,bVar16,0,
                         **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0);
  uVar30 = *(undefined8 *)(param_1 + 0x10);
  uVar31 = 0x9f;
  goto LAB_008e2ac4;
LAB_008e48cc:
  uVar30 = *(undefined8 *)(param_1 + 0x10);
  uVar31 = 0xa1;
  uVar24 = 0x9d;
  goto LAB_008e2a84;
LAB_008e2a6c:
  uVar30 = *(undefined8 *)(param_1 + 0x10);
  uVar31 = 0xa0;
  uVar24 = 0x9c;
  if (uVar2 != 0xa0) {
    uVar24 = 0x9d;
  }
LAB_008e2a84:
  auVar56 = FUN_007df47c(uVar30,uVar24,&local_180,(char)uVar40,0,*plVar27,
                         plVar27[1] & 0xffffffff00000000U | (ulong)*(uint *)(plVar27 + 1),0);
LAB_008e2ac4:
  local_170 = FUN_007df47c(uVar30,uVar31,&local_180,bVar35,uVar42,auVar56._0_8_,auVar56._8_8_,0);
  FUN_00623230(&local_120,local_170);
  auVar55._8_8_ = local_140._8_8_;
  auVar55._0_8_ = local_140._0_8_;
  auVar54._8_8_ = local_150._8_8_;
  auVar54._0_8_ = local_150._0_8_;
  auVar51._8_8_ = local_130._8_8_;
  auVar51._0_8_ = local_130._0_8_;
  auVar56._8_8_ = local_90._8_8_;
  auVar56._0_8_ = local_90._0_8_;
  auVar57 = local_170;
  goto switchD_008e1e90_caseD_3e;
switchD_008e1ce0_caseD_3:
  FUN_008df6d8(param_1,param_2);
  return;
switchD_008e1ce0_caseD_1:
  local_118 = 0;
  local_120 = auStack_110;
  local_114 = 8;
  uVar2 = *(ushort *)(param_2 + 0x18);
  local_1a0[0] = **(byte **)(param_2 + 0x28);
  if (((ushort)(uVar2 - 0xa0) < 2 || (ushort)(uVar2 - 0x75) < 2) || (uVar2 == 0x97)) {
    local_1a0[0] = *(byte *)(*(long *)(**(long **)(param_2 + 0x20) + 0x28) +
                            (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10);
  }
  if (uVar2 == 0xd1) {
    local_1a0[0] = *(byte *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x28) +
                            (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x58) * 0x10);
  }
  uVar40 = (uint)local_1a0[0];
  lVar26 = *(long *)(param_1 + 8);
  if (*(long *)(lVar26 + 0x14ca0) == 0) {
LAB_008e1df0:
    if (uVar2 < 0x113) {
      do {
        do {
          uVar40 = uVar40 + 1 & 0xff;
        } while (uVar40 == 0);
      } while ((*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) == 0) ||
              (*(char *)(lVar26 + (ulong)uVar40 * 0x113 + (ulong)(uint)uVar2 + 0xa20) == '\x01'));
    }
    else {
      do {
        do {
          uVar40 = uVar40 + 1 & 0xff;
        } while (uVar40 == 0);
      } while (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) == 0);
    }
    local_198[0] = (byte)uVar40;
  }
  else {
    lVar46 = *(long *)(lVar26 + 0x14ca0);
    lVar50 = lVar26 + 0x14c98;
    do {
      uVar20 = (uint)uVar2;
      if ((*(uint *)(lVar46 + 0x20) < uVar20) ||
         ((*(uint *)(lVar46 + 0x20) <= uVar20 && (*(byte *)(lVar46 + 0x24) < uVar40)))) {
        lVar45 = *(long *)(lVar46 + 0x18);
      }
      else {
        lVar45 = *(long *)(lVar46 + 0x10);
        lVar50 = lVar46;
      }
      lVar46 = lVar45;
    } while (lVar45 != 0);
    if (((lVar26 + 0x14c98 == lVar50) || (uVar20 < *(uint *)(lVar50 + 0x20))) ||
       ((uVar20 <= *(uint *)(lVar50 + 0x20) && (uVar40 < *(byte *)(lVar50 + 0x24)))))
    goto LAB_008e1df0;
    local_198[0] = *(byte *)(lVar50 + 0x28);
  }
  local_180 = *(long *)(param_2 + 0x40);
  if (local_180 != 0) {
    FUN_00ef4498(&local_180,local_180,2);
    uVar2 = *(ushort *)(param_2 + 0x18);
  }
  auVar55._8_8_ = local_140._8_8_;
  auVar55._0_8_ = local_140._0_8_;
  auVar54._8_8_ = local_150._8_8_;
  auVar54._0_8_ = local_150._0_8_;
  auVar51._8_8_ = local_130._8_8_;
  auVar51._0_8_ = local_130._0_8_;
  auVar56._8_8_ = local_90._8_8_;
  auVar56._0_8_ = local_90._0_8_;
  local_178 = *(undefined4 *)(param_2 + 0x3c);
  local_170._0_8_ = 0;
  local_170._8_4_ = 0;
  auVar57 = ZEXT812(0);
  switch(uVar2) {
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x82:
  case 0x83:
  case 0x84:
    if ((byte)(local_1a0[0] - 0xe) < 0x69) {
      uVar30 = 0xac;
      uVar42 = 0xac;
    }
    else {
      uVar30 = 0x9f;
      switch(uVar2) {
      case 0x38:
      case 0x3a:
        uVar42 = 0x9c;
        break;
      case 0x39:
      case 0x3b:
        uVar42 = 0x9d;
        break;
      default:
        uVar30 = 0x9f;
        uVar42 = 0x9e;
      }
    }
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar42,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar42,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    auVar57 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),*(undefined8 *)(param_1 + 0x10),
                           auVar56._0_8_,auVar56._8_8_ & 0xffffffff,
                           in_stack_fffffffffffffac0 & 0xffffffffffff0000);
    local_170 = auVar57;
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar30,&local_180,local_1a0[0],0,
                            auVar57._0_8_,CONCAT44(uStack_164,auVar57._8_4_),0);
    goto LAB_008e290c;
  case 0x3c:
  case 0x3d:
    uVar24 = 0x9d;
    if (uVar2 != 0x3d) {
      uVar24 = 0x9c;
    }
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    in_stack_fffffffffffffac0 = in_stack_fffffffffffffac0 & 0xffffffffffff0000;
    auVar57 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x37,&local_180,local_198[0],0,
                           local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),auVar56._8_8_,
                           auVar56._0_8_,auVar56._8_8_ & 0xffffffff,in_stack_fffffffffffffac0);
    local_170 = auVar57;
    uVar42 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
    uVar17 = FUN_0062d59c(local_1a0);
    local_90[0] = uVar17;
    uVar24 = FUN_005c814c(local_90);
    bVar16 = local_198[0];
    uVar30 = *(undefined8 *)(param_1 + 0x10);
    uVar17 = (**(code **)(**(long **)(param_1 + 8) + 0x28))
                       (*(long **)(param_1 + 8),uVar42,local_198[0],0);
    auVar56 = FUN_007e2ee4(uVar30,uVar24,&local_180,uVar17,0,0,0);
    in_stack_fffffffffffffac0 = in_stack_fffffffffffffac0 & 0xffffffffffff0000;
    auVar51 = FUN_007e3d8c(uVar30,0x88,&local_180,bVar16,0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_));
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9f,&local_180,local_1a0[0],0,
                            local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),0,auVar56,
                            in_stack_fffffffffffffac0);
    FUN_00623230(&local_120,local_90);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9f,&local_180,local_1a0[0],0,
                           auVar51._0_8_,auVar51._8_8_ & 0xffffffff,0);
    local_90 = auVar56;
    FUN_00623230(&local_120,local_90);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar57 = local_170;
    auVar56 = local_90;
    break;
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0xb7:
  case 0xc3:
  case 0xc4:
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    auVar56 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),*(undefined8 *)(param_1 + 0x10),
                           auVar56._0_8_,auVar56._8_8_ & 0xffffffff,*(undefined2 *)(param_2 + 0x48))
    ;
    bVar16 = local_1a0[0];
    uVar42 = *(undefined8 *)(param_1 + 0x10);
    auVar53._8_8_ = auVar56._8_8_ & 0xffffffff;
    auVar53._0_8_ = auVar56._0_8_;
    FUN_007e2ff8(uVar42,0,&local_180,0);
    goto LAB_008e335c;
  case 0x6f:
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    auVar51 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
    bVar16 = local_1a0[0];
    auVar53 = FUN_007e15d4(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),local_1a0[0],auVar56._0_8_,
                           auVar56._8_8_ & 0xffffffff,auVar51._0_8_,auVar51._8_8_ & 0xffffffff,
                           in_stack_fffffffffffffad0 & 0xffffffffffff0000);
    uVar42 = *(undefined8 *)(param_1 + 0x10);
    FUN_007e2ff8(uVar42,0,&local_180,0);
LAB_008e335c:
    local_90 = FUN_007e3d8c(uVar42,0xa8,&local_180,bVar16,0,auVar53._0_8_,auVar53._8_8_);
    goto LAB_008e290c;
  case 0x71:
  case 0xb6:
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    uVar42 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
    auVar56 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),uVar42,uVar42,
                           *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x30),
                           in_stack_fffffffffffffac0 & 0xffffffffffff0000);
    bVar16 = local_1a0[0];
    uVar42 = *(undefined8 *)(param_1 + 0x10);
    FUN_007e2ff8(uVar42,*(short *)(param_2 + 0x18) == 0x71,&local_180,0);
    local_90 = FUN_007e3d8c(uVar42,0xa8,&local_180,bVar16,0,auVar56._0_8_,auVar56._8_8_ & 0xffffffff
                           );
    goto LAB_008e290c;
  case 0x74:
    uVar24 = FUN_0062d624(local_1a0);
    uVar25 = FUN_0062d624(local_198);
    uVar40 = FUN_008d6230(uVar24,uVar25);
    local_90._0_8_ = &local_80;
    local_90._8_8_ = 0x800000000;
    uVar2 = *(ushort *)(param_2 + 0x38);
    if (uVar2 != 0) {
      lVar26 = 0;
      do {
        uVar30 = *(undefined8 *)(param_1 + 0x10);
        lVar46 = *(long *)(*(long *)(param_2 + 0x20) + lVar26);
        uVar42 = *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar26 + 8);
        local_140._0_8_ = *(long *)(lVar46 + 0x40);
        if (local_140._0_8_ != 0) {
          FUN_00ef4498(local_140,local_140._0_8_,2);
        }
        local_480 = local_480 & 0xf000;
        local_440 = local_440 & 0xffffffffffffff00 | (ulong)uVar40 & 0xff;
        local_140._8_4_ = *(undefined4 *)(lVar46 + 0x3c);
        auVar56 = FUN_007df47c(uVar30,0xac,local_140,local_440,0,lVar46,uVar42,local_480);
        local_130 = auVar56;
        FUN_00623230(local_90,local_130);
        if (local_140._0_8_ != 0) {
          FUN_00ef1b74(local_140);
        }
        lVar26 = lVar26 + 0x28;
      } while (lVar26 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
    }
    local_140._0_8_ = *(undefined8 *)(param_2 + 0x40);
    if (local_140._0_8_ != 0) {
      FUN_00ef4498(local_140,local_140._0_8_,2);
    }
    local_140._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar56 = FUN_007e1d48(*(undefined8 *)(param_1 + 0x10),0x77,local_140,local_198[0],0,
                           local_90._0_8_,local_90._8_8_ & 0xffffffff,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_140,local_1a0[0],0,
                           auVar56._0_8_,auVar56._8_8_,0);
    local_130 = auVar56;
    FUN_00623230(&local_120,local_130);
    if (local_140._0_8_ != 0) {
      FUN_00ef1b74(local_140);
    }
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar57._8_4_ = local_170._8_4_;
    auVar57._0_8_ = local_170._0_8_;
    auVar51 = local_130;
    if ((ulong *)local_90._0_8_ != &local_80) {
      free((void *)local_90._0_8_);
      auVar55._8_8_ = local_140._8_8_;
      auVar55._0_8_ = local_140._0_8_;
      auVar54._8_8_ = local_150._8_8_;
      auVar54._0_8_ = local_150._0_8_;
      auVar56._8_8_ = local_90._8_8_;
      auVar56._0_8_ = local_90._0_8_;
      auVar57._8_4_ = local_170._8_4_;
      auVar57._0_8_ = local_170._0_8_;
      auVar51 = local_130;
    }
    break;
  case 0x75:
    uVar24 = FUN_0062d624(local_1a0);
    uVar41 = FUN_0062d624(local_198);
    uVar17 = FUN_008d6230(uVar24,uVar41 & 0xffffffff);
    local_140[0] = uVar17;
    uVar20 = FUN_005c80c4(local_140);
    lVar26 = *(long *)(param_2 + 0x20);
    local_130._0_8_ = *(undefined8 *)(param_2 + 0x40);
    lVar50 = *(long *)(lVar26 + 0x50);
    uVar40 = *(uint *)(lVar26 + 0x58);
    uVar42 = *(undefined8 *)(lVar26 + 0x28);
    uVar30 = *(undefined8 *)(lVar26 + 0x30);
    lVar46 = *(long *)(lVar50 + 0x28);
    uVar48 = *(ulong *)(lVar26 + 0x58);
    lVar26 = (ulong)uVar40 * 0x10;
    uVar17 = *(undefined1 *)(lVar46 + lVar26);
    uVar31 = *(undefined8 *)(lVar46 + lVar26 + 8);
    if (local_130._0_8_ != 0) {
      FUN_00ef4498(local_130,local_130._0_8_,2);
    }
    local_130._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    local_90._0_8_ = 0;
    local_90._8_8_ = local_90._8_8_ & 0xffffffff00000000;
    auVar56 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x10),uVar20,local_90,uVar17,uVar31,0,0);
    if (local_90._0_8_ != 0) {
      FUN_00ef1b74(local_90);
    }
    in_stack_fffffffffffffac0 = in_stack_fffffffffffffac0 & 0xffffffffffff0000;
    local_4b0 = 0;
    auVar51 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x37,local_130,uVar17,uVar31,lVar50,
                           uVar48 & 0xffffffff00000000 | (ulong)uVar40);
    auVar52 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_130,local_198[0],0,
                           **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0
                           ,auVar56,in_stack_fffffffffffffac0);
    auVar54 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_130,(ulong)(byte)local_140[0],
                           0,uVar42,uVar30,0);
    if (uVar20 != 0) {
      do {
        local_420 = local_420 & 0xffffffffffffff00 | uVar41 & 0xff;
        FUN_007e2ee4(*(undefined8 *)(param_1 + 0x10),local_4b0,local_130,uVar17,uVar31,0,0);
        auVar55 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x35,local_130,uVar17,uVar31,
                               auVar51._0_8_,auVar51._8_8_);
        local_4b0 = local_4b0 + 1;
        auVar56 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x76,local_130,local_420,0,
                               auVar54._0_8_,auVar54._8_8_);
        local_418 = local_418 & 0xffffffffffffff00 | (ulong)local_198[0];
        in_stack_fffffffffffffad0 =
             CONCAT62((int6)(in_stack_fffffffffffffad0 >> 0x10),local_428) & 0xfffffffffffff000;
        auVar55 = FUN_007e15d4(*(undefined8 *)(param_1 + 0x10),0x75,local_130,local_418,0,
                               auVar52._0_8_,auVar52._8_8_,auVar52._0_8_,auVar56,auVar55,
                               in_stack_fffffffffffffad0);
        auVar52._8_8_ = auVar52._8_8_ & 0xffffffff00000000 | auVar55._8_8_ & 0xffffffff;
        auVar52._0_8_ = auVar55._0_8_;
        local_428 = local_428 & 0xf000;
      } while ((uint)local_4b0 < uVar20);
    }
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_130,local_1a0[0],0,
                            auVar52._0_8_,auVar52._8_8_,0,auVar56);
    FUN_00623230(&local_120,local_90);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar57._8_4_ = local_170._8_4_;
    auVar57._0_8_ = local_170._0_8_;
    goto joined_r0x008e2544;
  case 0x76:
    uVar20 = FUN_0062d624(local_1a0);
    uVar41 = FUN_0062d624(local_198);
    uVar17 = FUN_008d6230(uVar20,uVar41 & 0xffffffff);
    local_150[0] = uVar17;
    uVar21 = FUN_005c80c4(local_150);
    lVar26 = *(long *)(param_2 + 0x20);
    local_140._0_8_ = *(undefined8 *)(param_2 + 0x40);
    lVar50 = *(long *)(lVar26 + 0x28);
    uVar40 = *(uint *)(lVar26 + 0x30);
    uVar48 = *(ulong *)(lVar26 + 0x30);
    lVar46 = *(long *)(lVar50 + 0x28);
    lVar26 = (ulong)uVar40 * 0x10;
    uVar17 = *(undefined1 *)(lVar46 + lVar26);
    uVar42 = *(undefined8 *)(lVar46 + lVar26 + 8);
    if (local_140._0_8_ != 0) {
      FUN_00ef4498(local_140,local_140._0_8_,2);
    }
    local_140._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar56 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x10),uVar21,local_140,uVar17,uVar42,0,0);
    in_stack_fffffffffffffac0 = in_stack_fffffffffffffac0 & 0xffffffffffff0000;
    auVar51 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x37,local_140,uVar17,uVar42,lVar50,
                           uVar48 & 0xffffffff00000000 | (ulong)uVar40);
    auVar54 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_140,local_198[0],0,
                           **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0
                           ,auVar56,in_stack_fffffffffffffac0);
    local_90._8_8_ = 0x800000000;
    local_90._0_8_ = &local_80;
    if (uVar21 != 0) {
      lVar26 = 0;
      do {
        local_438 = local_438 & 0xffffffffffffff00 | uVar41 & 0xff;
        FUN_007e2ee4(*(undefined8 *)(param_1 + 0x10),lVar26,local_140,uVar17,uVar42,0,0);
        lVar26 = lVar26 + 1;
        auVar56 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x35,local_140,uVar17,uVar42,
                               auVar51._0_8_,auVar51._8_8_);
        auVar55 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),0x76,local_140,local_438,0,
                               auVar54._0_8_,auVar54._8_8_);
        local_130 = auVar55;
        FUN_00623230(local_90,local_130);
      } while ((uint)lVar26 < uVar21);
    }
    auVar51 = FUN_007e204c(*(undefined8 *)(param_1 + 0x10),(ulong)(byte)local_150[0],0,local_140,
                           local_90._0_8_,local_90._8_8_ & 0xffffffff);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_140,uVar20 & 0xff,0,
                           auVar51._0_8_,auVar51._8_8_,0,auVar56);
    local_130 = auVar56;
    FUN_00623230(&local_120,local_130);
    if ((ulong *)local_90._0_8_ != &local_80) {
      free((void *)local_90._0_8_);
    }
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar57._8_4_ = local_170._8_4_;
    auVar57._0_8_ = local_170._0_8_;
    auVar51 = local_130;
    if (local_140._0_8_ != 0) {
      FUN_00ef1b74(local_140);
      auVar55._8_8_ = local_140._8_8_;
      auVar55._0_8_ = local_140._0_8_;
      auVar54._8_8_ = local_150._8_8_;
      auVar54._0_8_ = local_150._0_8_;
      auVar56._8_8_ = local_90._8_8_;
      auVar56._0_8_ = local_90._0_8_;
      auVar57._8_4_ = local_170._8_4_;
      auVar57._0_8_ = local_170._0_8_;
      auVar51 = local_130;
    }
    break;
  case 0x7a:
    local_90[0] = **(char **)(param_2 + 0x28);
    local_90._8_8_ = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    lVar26 = *(long *)(param_2 + 0x50);
    if (local_90[0] == '\0') {
      uVar24 = FUN_00b44b50(local_90);
    }
    else {
      uVar24 = FUN_005c80c4(local_90);
    }
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    bVar16 = local_198[0];
    uVar30 = local_170._0_8_;
    uVar42 = CONCAT44(uStack_164,local_170._8_4_);
    uVar41 = auVar56._8_8_ & 0xffffffff;
    local_140[0] = local_198[0];
    local_140._8_8_ = 0;
    local_130[0] = local_1a0[0];
    local_130._8_8_ = 0;
    if (local_1a0[0] == 0) {
      uVar40 = FUN_00b44b50(local_130);
    }
    else {
      uVar40 = FUN_005c80c4(local_130);
    }
    if (bVar16 == 0) {
      uVar20 = FUN_00b44b50();
    }
    else {
      uVar20 = FUN_005c80c4(local_140);
    }
    uVar21 = 0;
    if (uVar40 != 0) {
      uVar21 = uVar20 / uVar40;
    }
    if (uVar21 == 1) {
      auVar57 = FUN_007e6df8(*(undefined8 *)(param_1 + 0x10),local_140._0_8_,local_140._8_8_,
                             &local_180,uVar30,uVar42,auVar56._0_8_,uVar41,lVar26,uVar24);
    }
    else {
      local_90._8_8_ = 0x800000000;
      local_90._0_8_ = &local_80;
      if (uVar40 == 0) {
        uVar20 = 0;
      }
      else {
        uVar20 = 0;
        lVar46 = 0;
        do {
          iVar22 = *(int *)(lVar26 + lVar46 * 4);
          if (uVar21 != 0) {
            iVar23 = iVar22 * uVar21;
            if (iVar22 < 0) {
              uVar44 = 0;
              do {
                local_150._0_4_ = 0xffffffff;
                if ((uint)local_90._12_4_ <= uVar20) {
                  FUN_00ffe354(local_90,&local_80,0,4);
                  uVar20 = local_90._8_4_;
                }
                uVar44 = uVar44 + 1;
                *(undefined4 *)(local_90._0_8_ + (ulong)uVar20 * 4) = local_150._0_4_;
                uVar20 = local_90._8_4_ + 1;
                local_90._8_4_ = uVar20;
              } while (uVar44 != uVar21);
            }
            else {
              iVar22 = iVar23 + uVar21;
              do {
                local_150._0_4_ = iVar23;
                if ((uint)local_90._12_4_ <= uVar20) {
                  FUN_00ffe354(local_90,&local_80,0,4);
                  uVar20 = local_90._8_4_;
                }
                iVar23 = iVar23 + 1;
                *(undefined4 *)(local_90._0_8_ + (ulong)uVar20 * 4) = local_150._0_4_;
                uVar20 = local_90._8_4_ + 1;
                local_90._8_4_ = uVar20;
              } while (iVar23 != iVar22);
            }
          }
          lVar46 = lVar46 + 1;
        } while (uVar40 != (uint)lVar46);
      }
      auVar57 = FUN_007e6df8(*(undefined8 *)(param_1 + 0x10),local_140._0_8_,local_140._8_8_,
                             &local_180,uVar30,uVar42,auVar56._0_8_,uVar41,local_90._0_8_,uVar20);
      if ((ulong *)local_90._0_8_ != &local_80) {
        free((void *)local_90._0_8_);
      }
    }
    local_170 = auVar57;
    auVar57 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_180,local_1a0[0],0,
                           auVar57._0_8_,CONCAT44(uStack_164,auVar57._8_4_),0);
    local_170 = auVar57;
    FUN_00623230(&local_120,local_170);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar57 = local_170;
    break;
  case 0x7b:
    uVar24 = FUN_0062d624(local_1a0);
    uVar25 = FUN_0062d624(local_198);
    uVar17 = FUN_008d6230(uVar24,uVar25);
    local_160 = *(long *)(param_2 + 0x40);
    uVar42 = **(undefined8 **)(param_2 + 0x20);
    uVar30 = (*(undefined8 **)(param_2 + 0x20))[1];
    if (local_160 != 0) {
      FUN_00ef4498(&local_160,local_160,2);
    }
    local_158 = *(undefined4 *)(param_2 + 0x3c);
    local_150 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_160,uVar17,0,uVar42,uVar30,
                             0);
    iVar22 = 1;
    local_140 = FUN_007d7930(*(undefined8 *)(param_1 + 0x10),uVar17,0);
    local_90._0_8_ = &local_80;
    local_90._8_8_ = 0x800000000;
    FUN_00623230(local_90,local_150);
    iVar23 = FUN_005c80c4(local_1a0);
    if (iVar23 != 1) {
      do {
        iVar22 = iVar22 + 1;
        FUN_00623230(local_90,local_140);
      } while (iVar23 != iVar22);
    }
    auVar56 = FUN_007e1d48(*(undefined8 *)(param_1 + 0x10),0x77,&local_160,local_198[0],0,
                           local_90._0_8_,local_90._8_8_ & 0xffffffff,0);
    local_130 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_160,local_1a0[0],0,
                             auVar56._0_8_,auVar56._8_8_,0);
    FUN_00623230(&local_120,local_130);
    if ((ulong *)local_90._0_8_ != &local_80) {
      free((void *)local_90._0_8_);
    }
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar57._8_4_ = local_170._8_4_;
    auVar57._0_8_ = local_170._0_8_;
    auVar51 = local_130;
    auVar54 = local_150;
    auVar55 = local_140;
    if (local_160 != 0) {
      FUN_00ef1b74(&local_160);
      auVar56._8_8_ = local_90._8_8_;
      auVar56._0_8_ = local_90._0_8_;
      auVar57._8_4_ = local_170._8_4_;
      auVar57._0_8_ = local_170._0_8_;
      auVar51 = local_130;
      auVar54 = local_150;
      auVar55 = local_140;
    }
    break;
  case 0x8d:
  case 0x91:
    iVar22 = FUN_005c814c(local_198);
    iVar23 = FUN_005c814c(local_1a0);
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9d,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar57 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),0);
    bVar16 = local_198[0];
    lVar26 = *(long *)(param_1 + 0x10);
    uVar30 = *(undefined8 *)(param_1 + 8);
    local_170 = auVar57;
    uVar42 = FUN_00a4f330(*(undefined8 *)(lVar26 + 0x20));
    auVar56 = FUN_00b2af30(uVar30,bVar16,0,uVar42,1);
    auVar56 = FUN_007e2ee4(lVar26,iVar22 - iVar23,&local_180,auVar56._0_8_,auVar56._8_8_,0,0);
    in_stack_fffffffffffffac0 = in_stack_fffffffffffffac0 & 0xffffffffffff0000;
    auVar57 = FUN_007e3d8c(lVar26,0x88,&local_180,bVar16,0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_));
    local_170 = auVar57;
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9f,&local_180,local_1a0[0],0,
                            auVar57._0_8_,CONCAT44(uStack_164,auVar57._8_4_),0,auVar56,
                            in_stack_fffffffffffffac0);
    goto LAB_008e290c;
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x92:
  case 0x93:
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9d,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    sVar3 = *(short *)(param_2 + 0x18);
    if (sVar3 == 0x8e) {
      uVar24 = FUN_005c814c(local_198);
      uVar25 = FUN_005c814c(local_1a0);
      FUN_007c408c(local_90,uVar24,uVar25);
      bVar16 = local_198[0];
      uVar42 = *(undefined8 *)(param_1 + 0x10);
      FUN_007e2c9c(uVar42,local_90,&local_180,local_198[0],0,0,0);
      auVar57 = FUN_007e3d8c(uVar42,0x83,&local_180,bVar16,0,local_170._0_8_,
                             CONCAT44(uStack_164,local_170._8_4_));
      local_170 = auVar57;
      if ((0x40 < (uint)local_90._8_4_) && ((ulong *)local_90._0_8_ != (ulong *)0x0)) {
        operator_delete__((void *)local_90._0_8_);
      }
      sVar3 = *(short *)(param_2 + 0x18);
    }
    auVar57 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),sVar3,&local_180,local_198[0],0,
                           local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),0);
    bVar16 = local_198[0];
    if ((*(short *)(param_2 + 0x18) - 0x8fU & 0xfffb) == 0) {
      uVar42 = *(undefined8 *)(param_1 + 0x10);
      local_170 = auVar57;
      iVar22 = FUN_005c814c(local_198);
      iVar23 = FUN_005c814c(local_1a0);
      FUN_007e2ee4(uVar42,iVar22 - iVar23,&local_180,bVar16,0,0,0);
      auVar57 = FUN_007e3d8c(uVar42,0x36,&local_180,bVar16,0,local_170._0_8_,
                             CONCAT44(uStack_164,local_170._8_4_));
    }
    local_170._8_4_ = auVar57._8_4_;
    local_170._0_8_ = auVar57._0_8_;
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9f,&local_180,local_1a0[0],0,
                            local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),0);
    local_170 = auVar57;
    FUN_00623230(&local_120,local_90);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar57 = local_170;
    auVar56 = local_90;
    break;
  case 0x94:
    cVar15 = **(char **)(param_2 + 0x28);
    uVar42 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    local_90[0] = cVar15;
    local_90._8_8_ = uVar42;
    if (cVar15 == '\0') {
      cVar19 = FUN_00b44b3c(local_90);
    }
    else {
      cVar19 = (byte)(cVar15 - 0xeU) < 0x69;
    }
    if (cVar19 == '\0') {
      local_130[0] = cVar15;
      local_130._8_8_ = uVar42;
      iVar22 = FUN_0062f470(local_130);
      iVar23 = FUN_005c814c(local_198);
      if (iVar22 == iVar23) goto LAB_008e49fc;
      local_90._8_8_ = uVar42;
      cVar15 = FUN_007c5468(local_90);
      iVar22 = 0x9f;
      if (cVar15 == '\0') {
        iVar22 = 0xa8;
      }
      uVar24 = 0x9e;
      if (cVar15 == '\0') {
        uVar24 = 0xab;
      }
    }
    else {
LAB_008e49fc:
      iVar22 = 0xac;
      uVar24 = 0xac;
    }
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    local_170._0_8_ = *puVar32;
    local_170._8_4_ = *(undefined4 *)(puVar32 + 1);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                           puVar32[5],puVar32[6],0);
    auVar51 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
    local_170 = FUN_0084797c(*(undefined8 *)(param_1 + 0x10),&local_180,local_198[0],0,
                             local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),auVar56._0_8_,
                             auVar56._8_8_ & 0xffffffff,auVar51._0_8_,auVar51._8_8_ & 0xffffffff);
    puVar29 = *(undefined1 **)(param_2 + 0x28);
    if (iVar22 == 0xa8) {
      uVar42 = *(undefined8 *)(param_1 + 0x10);
      uVar17 = *puVar29;
      uVar30 = *(undefined8 *)(puVar29 + 8);
      FUN_007e2ff8(uVar42,0,&local_180,0);
      auVar57 = FUN_007e3d8c(uVar42,0xa8,&local_180,uVar17,uVar30,local_170._0_8_,
                             CONCAT44(uStack_164,local_170._8_4_));
    }
    else {
      auVar57 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),iVar22,&local_180,*puVar29,
                             *(undefined8 *)(puVar29 + 8),local_170._0_8_,
                             CONCAT44(uStack_164,local_170._8_4_),0);
    }
    local_170 = auVar57;
    FUN_00623230(&local_120,local_170);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar57 = local_170;
    break;
  case 0x97:
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    if ((((byte)(local_198[0] - 0xe) < 0x4c) || (uVar24 = 0xab, (byte)(local_198[0] - 2) < 6)) &&
       (uVar24 = 0x9c, 3 < *(int *)(puVar32[10] + 0x4c) - 0x12U)) {
      uVar24 = 0x9d;
    }
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                             *puVar32,puVar32[1],0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    local_90 = FUN_007e15d4(*(undefined8 *)(param_1 + 0x10),0x97,&local_180,
                            **(undefined1 **)(param_2 + 0x28),
                            *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),local_170._0_8_,
                            CONCAT44(uStack_164,local_170._8_4_),auVar56._0_8_,auVar56._0_8_,
                            auVar56._8_8_ & 0xffffffff,
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),
                            in_stack_fffffffffffffad0 & 0xffffffffffff0000);
    goto LAB_008e290c;
  case 0xa0:
  case 0xa1:
    plVar27 = *(long **)(param_2 + 0x20);
    lVar26 = *(long *)(param_1 + 8);
    bVar35 = **(byte **)(param_2 + 0x28);
    uVar42 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    uVar40 = (uint)*(byte *)(*(long *)(*plVar27 + 0x28) + (ulong)*(uint *)(plVar27 + 1) * 0x10);
    if (uVar2 != 0xa0) {
LAB_008e4864:
      do {
        uVar40 = uVar40 + 1 & 0xff;
        if (uVar40 == 1) {
LAB_008e4888:
          cVar15 = *(char *)(lVar26 + (ulong)uVar40 * 0x113 + 0xac0);
          if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e2a6c;
          if (uVar40 != 1) {
            if (uVar40 != 0) goto LAB_008e48b0;
            goto LAB_008e4864;
          }
        }
        else {
          if (uVar40 == 0) goto LAB_008e4864;
          if (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) != 0) goto LAB_008e4888;
LAB_008e48b0:
          if (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) == 0) goto LAB_008e4864;
        }
        cVar15 = *(char *)(lVar26 + (ulong)uVar40 * 0x113 + 0xac1);
        if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e48cc;
      } while( true );
    }
LAB_008e2a38:
    do {
      uVar40 = uVar40 + 1 & 0xff;
      if (uVar40 != 1) {
        if ((uVar40 == 0) || (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) == 0))
        goto LAB_008e2a38;
      }
      cVar15 = *(char *)(lVar26 + (ulong)uVar40 * 0x113 + 0xac0);
      if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e2a6c;
    } while( true );
  case 0xa6:
  case 0xa7:
    lVar26 = *(long *)(param_1 + 8);
    bVar35 = **(byte **)(param_2 + 0x28);
    uVar42 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    bVar16 = bVar35;
    bVar18 = bVar35;
    if (uVar2 != 0xa6) {
LAB_008e4910:
      do {
        bVar16 = bVar18 + 1;
        bVar1 = bVar18 + 1;
        uVar40 = (uint)bVar1;
        bVar18 = bVar16;
        if (bVar1 == 1) {
LAB_008e4934:
          cVar15 = *(char *)(lVar26 + (ulong)uVar40 * 0x113 + 0xac6);
          if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e2c2c;
          if (uVar40 != 1) {
            if (uVar40 != 0) goto LAB_008e4968;
            goto LAB_008e4910;
          }
        }
        else {
          if (bVar1 == 0) goto LAB_008e4910;
          if (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) != 0) goto LAB_008e4934;
LAB_008e4968:
          if (*(long *)(lVar26 + ((long)(int)uVar40 + 0xe) * 8) == 0) goto LAB_008e4910;
        }
        cVar15 = *(char *)(lVar26 + (ulong)uVar40 * 0x113 + 0xac7);
        if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e4984;
      } while( true );
    }
LAB_008e2bf8:
    do {
      bVar16 = bVar16 + 1;
      if (bVar16 != 1) {
        if ((bVar16 == 0) || (*(long *)(lVar26 + ((long)(int)(uint)bVar16 + 0xe) * 8) == 0))
        goto LAB_008e2bf8;
      }
      cVar15 = *(char *)(lVar26 + (ulong)(uint)bVar16 * 0x113 + 0xac6);
      if ((cVar15 == '\0') || (cVar15 == '\x04')) goto LAB_008e2c2c;
    } while( true );
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb4:
  case 0xb5:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xab,&local_180,local_198[0],0,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),*(undefined2 *)(param_2 + 0x18),
                           &local_180,local_198[0],0,local_170._0_8_,
                           CONCAT44(uStack_164,local_170._8_4_),0);
    bVar16 = local_1a0[0];
    uVar42 = *(undefined8 *)(param_1 + 0x10);
    FUN_007e2ff8(uVar42,0,&local_180,0);
    local_90 = FUN_007e3d8c(uVar42,0xa8,&local_180,bVar16,0,auVar56._0_8_,auVar56._8_8_ & 0xffffffff
                           );
    goto LAB_008e290c;
  case 0xd1:
    lVar26 = *(long *)(param_2 + 0x20);
    if ((((byte)(local_198[0] - 0xe) < 0x4c) || (uVar24 = 0xab, (byte)(local_198[0] - 2) < 6)) &&
       (uVar24 = 0x9c, 3 < *(int *)(*(long *)(lVar26 + 0x28) + 0x4c) - 0x12U)) {
      uVar24 = 0x9d;
    }
    local_170 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                             *(undefined8 *)(lVar26 + 0x50),*(undefined8 *)(lVar26 + 0x58),0);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x78),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x80),0);
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    local_90 = FUN_007e7e24(*(undefined8 *)(param_1 + 0x10),0xd1,&local_180,
                            **(undefined1 **)(param_2 + 0x28),
                            *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),*puVar32,
                            puVar32[1],CONCAT44(uStack_164,local_170._8_4_),puVar32[5],puVar32[6],
                            local_170._0_8_,CONCAT44(uStack_164,local_170._8_4_),auVar56._0_8_,
                            auVar56._8_8_ & 0xffffffff,puVar32[0x14],puVar32[0x15]);
LAB_008e290c:
    FUN_00623230(&local_120,local_90);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar57 = local_170;
    auVar56 = local_90;
    break;
  case 0xdc:
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    uVar41 = puVar32[1];
    uVar24 = 0xac;
    if (0x68 < (byte)(local_1a0[0] - 0xe)) {
      uVar24 = 0x9f;
    }
    puVar36 = *(undefined8 **)(*(long *)(puVar32[0xf] + 0x50) + 0x18);
    if (0x40 < *(uint *)(*(long *)(puVar32[0xf] + 0x50) + 0x20)) {
      puVar36 = (undefined8 *)*puVar36;
    }
    local_170 = FUN_007e825c(*(undefined8 *)(param_1 + 0x10),local_198[0],0,&local_180,*puVar32,
                             uVar41,puVar32[5],puVar32[6],puVar32[10],puVar32[0xb],
                             (ulong)puVar36 & 0xffffffff);
    puVar28 = local_170._0_8_;
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),uVar24,&local_180,local_1a0[0],0,puVar28,
                           CONCAT44(uStack_164,local_170._8_4_),0);
    FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,0,auVar56._0_8_,auVar56._8_8_ & 0xffffffff)
    ;
    FUN_007ecae0(*(undefined8 *)(param_1 + 0x10),param_2,1,puVar28,uVar41 & 0xffffffff00000000 | 1);
    if (*(long *)(param_1 + 0x20) != 0) {
      local_90._0_8_ = auVar56._0_8_;
      FUN_008dbfc0(*(long *)(param_1 + 0x20),local_90);
      local_90._0_8_ = puVar28;
      FUN_008dbfc0(*(undefined8 *)(param_1 + 0x20),local_90);
    }
    plVar27 = *(long **)(param_1 + 0x18);
    puVar28 = (ulong *)*plVar27;
    local_150._0_8_ = param_2;
    if (puVar28 == (ulong *)plVar27[1]) {
      uVar40 = *(uint *)((long)plVar27 + 0x14);
      puVar39 = puVar28 + uVar40;
      if (puVar28 == puVar39) {
        puVar39 = puVar28 + uVar40;
      }
      else {
        puVar29 = (undefined1 *)*puVar28;
        puVar34 = puVar28;
        while (param_2 != puVar29) {
          puVar34 = puVar34 + 1;
          if (puVar39 == puVar34) {
            puVar34 = puVar39;
            break;
          }
          puVar29 = (undefined1 *)*puVar34;
        }
        puVar39 = puVar28 + uVar40;
        puVar28 = puVar34;
      }
    }
    else {
      puVar28 = (ulong *)FUN_00ffdd34(plVar27,param_2);
      if (param_2 == (undefined1 *)*puVar28) {
        lVar26 = plVar27[1];
        if (*plVar27 == lVar26) {
          puVar39 = (ulong *)(lVar26 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
        }
        else {
          puVar39 = (ulong *)(lVar26 + (ulong)*(uint *)(plVar27 + 2) * 8);
        }
      }
      else {
        lVar26 = *plVar27;
        if (lVar26 == plVar27[1]) {
          puVar39 = (ulong *)(lVar26 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
          puVar28 = (ulong *)(lVar26 + (ulong)*(uint *)((long)plVar27 + 0x14) * 8);
        }
        else {
          puVar39 = (ulong *)(plVar27[1] + (ulong)*(uint *)(plVar27 + 2) * 8);
          puVar28 = puVar39;
        }
      }
    }
    auVar13._8_8_ = local_140._8_8_;
    auVar13._0_8_ = local_140._0_8_;
    auVar12._8_8_ = local_140._8_8_;
    auVar12._0_8_ = local_140._0_8_;
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar11._8_8_ = local_150._8_8_;
    auVar11._0_8_ = local_150._0_8_;
    auVar10._8_8_ = local_150._8_8_;
    auVar10._0_8_ = local_150._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar9._8_8_ = local_130._8_8_;
    auVar9._0_8_ = local_130._0_8_;
    auVar8._8_8_ = local_130._8_8_;
    auVar8._0_8_ = local_130._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar7._8_8_ = local_90._8_8_;
    auVar7._0_8_ = local_90._0_8_;
    auVar6._8_8_ = local_90._8_8_;
    auVar6._0_8_ = local_90._0_8_;
    auVar56._8_8_ = local_90._8_8_;
    auVar56._0_8_ = local_90._0_8_;
    auVar5._8_8_ = local_70._8_8_;
    auVar5._0_8_ = local_70._0_8_;
    auVar4._8_8_ = local_70._8_8_;
    auVar4._0_8_ = local_70._0_8_;
    if (puVar39 != puVar28) {
      *puVar28 = 0xfffffffffffffffe;
      *(int *)(plVar27 + 3) = (int)plVar27[3] + 1;
    }
    puVar43 = *(uint **)(param_1 + 0x20);
    auVar57 = local_170;
    if (puVar43 != (uint *)0x0) {
      puVar47 = puVar43 + 2;
      if ((*puVar43 & 1) == 0) {
        uVar40 = puVar43[4];
        puVar47 = *(uint **)(puVar43 + 2);
        if (uVar40 != 0) goto LAB_008e2748;
        uVar41 = (ulong)*puVar43;
        puVar28 = (ulong *)0x0;
        iVar22 = (*puVar43 >> 1) + 1;
LAB_008e4a4c:
        uVar40 = puVar43[4];
      }
      else {
        uVar40 = 0x10;
LAB_008e2748:
        uVar41 = (ulong)(uVar40 - 1 &
                        ((uint)((ulong)local_150._0_8_ >> 4) & 0xfffffff ^ local_150._0_4_ >> 9));
        puVar39 = (ulong *)(puVar47 + uVar41 * 2);
        puVar29 = *(undefined1 **)(puVar47 + uVar41 * 2);
        local_70 = auVar4;
        auVar56 = auVar6;
        auVar51 = auVar8;
        auVar54 = auVar10;
        auVar55 = auVar12;
        if ((undefined1 *)local_150._0_8_ == puVar29) break;
        if (puVar29 == (undefined1 *)0xfffffffffffffff8) {
LAB_008e2778:
          puVar28 = puVar39;
        }
        else {
          iVar22 = 1;
          puVar28 = (ulong *)0x0;
          do {
            if ((puVar28 == (ulong *)0x0) && (puVar29 == (undefined1 *)0xfffffffffffffff0)) {
              puVar28 = puVar39;
            }
            uVar20 = (int)uVar41 + iVar22;
            iVar22 = iVar22 + 1;
            uVar41 = (ulong)(uVar20 & uVar40 - 1);
            puVar39 = (ulong *)(puVar47 + uVar41 * 2);
            puVar29 = *(undefined1 **)(puVar47 + uVar41 * 2);
            local_70 = auVar5;
            auVar56 = auVar7;
            auVar51 = auVar9;
            auVar54 = auVar11;
            auVar55 = auVar13;
            if ((undefined1 *)local_150._0_8_ == puVar29) goto switchD_008e1e90_caseD_3e;
          } while (puVar29 != (undefined1 *)0xfffffffffffffff8);
          if (puVar28 == (ulong *)0x0) goto LAB_008e2778;
        }
        uVar41 = (ulong)*puVar43;
        iVar22 = (*puVar43 >> 1) + 1;
        if ((*puVar43 & 1) == 0) goto LAB_008e4a4c;
        uVar40 = 0x10;
      }
      uVar20 = uVar40 * 2;
      if ((uint)(iVar22 * 4) < uVar40 * 3) {
        uVar20 = uVar40;
        if ((uVar40 - puVar43[1]) - iVar22 <= uVar40 >> 3) goto LAB_008e4cf0;
      }
      else {
LAB_008e4cf0:
        FUN_008b2a38(puVar43,uVar20);
        FUN_0087abdc(puVar43,local_150,local_90);
        uVar41 = (ulong)*puVar43;
        puVar28 = (ulong *)local_90._0_8_;
      }
      *puVar43 = (uint)uVar41 & 1 | ((int)(uVar41 >> 1) + 1) * 2;
      if (*puVar28 != 0xfffffffffffffff8) {
        puVar43[1] = puVar43[1] - 1;
      }
      *puVar28 = local_150._0_8_;
      uVar40 = puVar43[0x24];
      if (puVar43[0x25] <= uVar40) {
        FUN_00ffe354(puVar43 + 0x22,puVar43 + 0x26,0,8);
        uVar40 = puVar43[0x24];
      }
      auVar55._8_8_ = local_140._8_8_;
      auVar55._0_8_ = local_140._0_8_;
      auVar54._8_8_ = local_150._8_8_;
      auVar54._0_8_ = local_150._0_8_;
      auVar51._8_8_ = local_130._8_8_;
      auVar51._0_8_ = local_130._0_8_;
      auVar56._8_8_ = local_90._8_8_;
      auVar56._0_8_ = local_90._0_8_;
      *(undefined8 *)(*(long *)(puVar43 + 0x22) + (ulong)uVar40 * 8) = local_150._0_8_;
      puVar43[0x24] = puVar43[0x24] + 1;
      auVar57 = local_170;
    }
    break;
  case 0xef:
    local_130._0_8_ = *(undefined8 *)(param_2 + 0x40);
    if (local_130._0_8_ != 0) {
      FUN_00ef4498(local_130,local_130._0_8_,2);
    }
    local_130._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar56 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_130,local_198[0],0,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
    bVar16 = local_198[0];
    uVar42 = *(undefined8 *)(param_1 + 0x10);
    auVar51 = FUN_007d44b0(uVar42,local_198[0],0,1,0);
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    local_90._0_8_ = *puVar32;
    local_90._8_8_ = puVar32[1];
    local_80 = puVar32[5];
    uStack_78 = puVar32[6];
    local_70 = auVar56;
    auVar56 = FUN_007d2eec(uVar42,0xef,local_130,bVar16,0,auVar51._0_8_,auVar51._8_8_,3,local_90,3,
                           *(undefined8 *)(param_2 + 0x60));
    local_90 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,local_130,local_1a0[0],0,
                            auVar56._0_8_,auVar56._8_8_,0);
    FUN_00623230(&local_120,local_90);
    local_90._8_4_ = 1;
    local_90._0_8_ = auVar56._0_8_;
    FUN_00623230(&local_120,local_90);
    auVar55._8_8_ = local_140._8_8_;
    auVar55._0_8_ = local_140._0_8_;
    auVar54._8_8_ = local_150._8_8_;
    auVar54._0_8_ = local_150._0_8_;
    auVar51._8_8_ = local_130._8_8_;
    auVar51._0_8_ = local_130._0_8_;
    auVar57._8_4_ = local_170._8_4_;
    auVar57._0_8_ = local_170._0_8_;
joined_r0x008e2544:
    auVar56 = local_90;
    if (local_130._0_8_ != 0) {
      FUN_00ef1b74(local_130);
      auVar55._8_8_ = local_140._8_8_;
      auVar55._0_8_ = local_140._0_8_;
      auVar54._8_8_ = local_150._8_8_;
      auVar54._0_8_ = local_150._0_8_;
      auVar51._8_8_ = local_130._8_8_;
      auVar51._0_8_ = local_130._0_8_;
      auVar57._8_4_ = local_170._8_4_;
      auVar57._0_8_ = local_170._0_8_;
      auVar56 = local_90;
    }
  }
switchD_008e1e90_caseD_3e:
  local_170 = auVar57;
  local_150 = auVar54;
  local_140 = auVar55;
  local_130 = auVar51;
  local_90 = auVar56;
  if (local_118 != 0) {
    FUN_008e13d8(param_1,param_2,local_120);
  }
  if (local_180 != 0) {
    FUN_00ef1b74(&local_180);
  }
  if (local_120 != auStack_110) {
    free(local_120);
  }
switchD_008e1ce0_caseD_0:
  return;
}

