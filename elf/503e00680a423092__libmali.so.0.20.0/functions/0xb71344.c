// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b71344
// address: 0xb71344
// body: available
// range: 0xb71344-0xb71b23 inclusive
// range: 0xb71c3c-0xb71ca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b71c94) */
/* WARNING: Removing unreachable block (ram,0x00b718ec) */

undefined8 FUN_00b71344(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  long *__ptr;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  undefined1 auVar22 [16];
  undefined8 *local_150;
  undefined8 local_140;
  uint local_114;
  long local_b0;
  long local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined1 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  puVar18 = (undefined8 *)param_1[2];
  local_48 = 0;
  local_44 = 8;
  local_50 = local_40;
  if (puVar18 == param_1 + 1) {
    local_150 = (undefined8 *)0x0;
  }
  else {
    do {
      if (puVar18 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb71510);
        (*pcVar4)();
      }
      if ((*(byte *)((long)puVar18 + -0x17) >> 2 & 7) != 0) {
        uVar16 = (ulong)local_48;
        local_70 = (char *)(puVar18 + -7);
        if (local_44 == uVar16) {
          FUN_00ffe354(&local_50,local_40,uVar16 + 1,8);
          uVar16 = (ulong)local_48;
        }
        local_50[uVar16] = (long)local_70;
        local_48 = local_48 + 1;
      }
      puVar18 = (undefined8 *)puVar18[1];
    } while (param_1 + 1 != puVar18);
    __ptr = local_50 + local_48;
    if (__ptr == local_50) {
      local_150 = (undefined8 *)0x0;
    }
    else {
      local_150 = (undefined8 *)0x0;
      plVar21 = local_50;
LAB_00b71410:
      do {
        uVar20 = *param_1;
        lVar19 = *plVar21;
        uVar10 = FUN_00f09ad4(uVar20,0);
        auVar22 = FUN_00f0c9c8(lVar19);
        local_60 = (undefined8 *)CONCAT62(local_60._2_6_,0x500);
        local_60 = (undefined8 *)CONCAT71(local_60._1_7_,3);
        local_70 = "__emutls_v.";
        local_68 = local_90;
        local_90 = auVar22;
        FUN_01010fb4(&local_b0,&local_70);
        lVar11 = FUN_00efd874(param_1,local_b0,*(undefined8 *)(local_b0 + -0x18),1);
        if (lVar11 == 0) {
          uVar12 = FUN_00efe4a4(param_1);
          puVar18 = (undefined8 *)FUN_00e936e0(uVar10);
          cVar5 = FUN_00ec8d54(lVar19);
          if (cVar5 == '\0') {
            local_150 = *(undefined8 **)(lVar19 + -0x18);
            if (*(char *)(local_150 + 2) == '\r') {
              uVar9 = *(uint *)(local_150 + 4);
              if (uVar9 < 0x41) {
                if (local_150[3] == 0) goto LAB_00b715f0;
              }
              else {
                uVar8 = FUN_00fd9f6c();
                if (uVar9 == uVar8) goto LAB_00b715f0;
              }
LAB_00b715a0:
              local_140 = FUN_00ea1af4(uVar12,uVar20,0);
              uStack_78 = FUN_00f09308(*local_150,0);
              goto LAB_00b7160c;
            }
            if (*(char *)(local_150 + 2) != '\n') goto LAB_00b715a0;
          }
LAB_00b715f0:
          local_150 = (undefined8 *)0x0;
          local_140 = FUN_00ea1af4(uVar12,uVar20,0);
          uStack_78 = uVar10;
LAB_00b7160c:
          local_90._8_8_ = local_140;
          local_90._0_8_ = local_140;
          local_80 = uVar10;
          uVar20 = FUN_00f06554(local_90,4);
          lVar11 = FUN_00efd918(param_1,local_b0,*(undefined8 *)(local_b0 + -0x18),uVar20);
          uVar9 = *(byte *)(lVar19 + 0x20) & 0xf;
          uVar16 = (ulong)uVar9;
          if (uVar9 - 7 < 2) goto switchD_00b7190c_caseD_8;
          bVar6 = *(byte *)(lVar11 + 0x20);
          *(byte *)(lVar11 + 0x20) = bVar6 & 0xf0 | (byte)uVar9;
          if (((bVar6 & 0x30) == 0) || (uVar9 == 9)) {
            *(byte *)(lVar11 + 0x20) =
                 *(byte *)(lVar11 + 0x20) & 0xc0 |
                 *(byte *)(lVar11 + 0x20) & 0xf | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
          }
          else {
            *(byte *)(lVar11 + 0x21) = *(byte *)(lVar11 + 0x21) | 0x40;
            *(byte *)(lVar11 + 0x20) =
                 bVar6 & 0xc0 | (byte)uVar9 | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
          }
          if (uVar9 == 9) goto LAB_00b716c4;
          if ((*(byte *)(lVar11 + 0x20) & 0x30) == 0) goto LAB_00b716c4;
          bVar6 = *(byte *)(lVar11 + 0x21);
LAB_00b716bc:
          *(byte *)(lVar11 + 0x21) = bVar6 | 0x40;
LAB_00b716c4:
          if (*(long *)(lVar19 + 0x30) != 0) {
            auVar22 = FUN_00f0c9c8(lVar11);
            lVar13 = FUN_00eff154(param_1,auVar22._0_8_,auVar22._8_8_);
            *(long *)(lVar11 + 0x30) = lVar13;
            *(undefined4 *)(lVar13 + 8) = *(undefined4 *)(*(long *)(lVar19 + 0x30) + 8);
          }
          cVar5 = FUN_00ec8d54(lVar19);
          if (cVar5 == '\0') {
            uVar16 = *(ulong *)(lVar19 + 0x18);
            local_114 = (uint)(1 << ((ulong)(*(uint *)(lVar19 + 0x20) >> 0xf) & 0x1f)) >> 1;
            if (local_114 == 0) {
              local_114 = FUN_00ea1a00(uVar12,uVar16);
            }
            if (local_150 == (undefined8 *)0x0) {
              puVar14 = (undefined8 *)0x0;
              goto LAB_00b71884;
            }
            auVar22 = FUN_00f0c9c8(lVar19);
            local_70 = "__emutls_t.";
            local_68 = local_a0;
            local_60 = (undefined8 *)CONCAT62(local_60._2_6_,0x503);
            local_a0 = auVar22;
            FUN_01010fb4(&local_a8,&local_70);
            puVar14 = (undefined8 *)
                      FUN_00efd918(param_1,local_a8,*(undefined8 *)(local_a8 + -0x18),uVar16);
            if ((puVar14 == (undefined8 *)0x0) || (*(char *)(puVar14 + 2) != '\x03')) {
              DAT_00000050 = DAT_00000050 & 0xfe;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xb718e0);
              (*pcVar4)();
            }
            *(byte *)(puVar14 + 10) = *(byte *)(puVar14 + 10) | 1;
            FUN_00ec92f4(puVar14,local_150);
            FUN_00ec7f2c(puVar14,local_114);
            uVar9 = *(byte *)(lVar19 + 0x20) & 0xf;
            bVar6 = (byte)uVar9;
            if (uVar9 - 7 < 2) {
              bVar3 = *(byte *)(puVar14 + 4);
              bVar7 = *(byte *)((long)puVar14 + 0x21) | 0x40;
              *(byte *)(puVar14 + 4) = bVar3 & 0xc0 | bVar6;
              *(byte *)((long)puVar14 + 0x21) = bVar7;
              *(byte *)(puVar14 + 4) =
                   bVar3 & 0xc0 | bVar6 | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
LAB_00b7182c:
              *(byte *)((long)puVar14 + 0x21) = bVar7 | 0x40;
            }
            else {
              bVar7 = *(byte *)(puVar14 + 4);
              *(byte *)(puVar14 + 4) = bVar7 & 0xf0 | bVar6;
              if (((bVar7 & 0x30) == 0) || (uVar9 == 9)) {
                *(byte *)(puVar14 + 4) =
                     *(byte *)(puVar14 + 4) & 0xc0 |
                     *(byte *)(puVar14 + 4) & 0xf | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
              }
              else {
                *(byte *)((long)puVar14 + 0x21) = *(byte *)((long)puVar14 + 0x21) | 0x40;
                *(byte *)(puVar14 + 4) =
                     bVar7 & 0xc0 | bVar6 | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
              }
              if ((uVar9 != 9) && ((*(byte *)(puVar14 + 4) & 0x30) != 0)) {
                bVar7 = *(byte *)((long)puVar14 + 0x21);
                goto LAB_00b7182c;
              }
            }
            if (*(long *)(lVar19 + 0x30) != 0) {
              auVar22 = FUN_00f0c9c8(puVar14);
              lVar13 = FUN_00eff154(param_1,auVar22._0_8_,auVar22._8_8_);
              puVar14[6] = lVar13;
              *(undefined4 *)(lVar13 + 8) = *(undefined4 *)(*(long *)(lVar19 + 0x30) + 8);
            }
            local_150 = puVar14;
            if ((allocator *)(local_a8 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar17 = (int *)(local_a8 + -8);
              do {
                iVar1 = *piVar17;
                cVar5 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                if (bVar2) {
                  *piVar17 = iVar1 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar1 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0x18));
              }
            }
LAB_00b71884:
            lVar19 = 1;
LAB_00b7188c:
            switch(*(undefined1 *)(uVar16 + 8)) {
            case 1:
              uVar16 = 0x10;
              break;
            case 2:
              uVar16 = 0x20;
              break;
            case 3:
            case 9:
              uVar16 = 0x40;
              break;
            case 4:
              uVar16 = 0x50;
              break;
            case 5:
            case 6:
              uVar16 = 0x80;
              break;
            case 7:
              uVar16 = FUN_00e9f3a8(uVar12,0);
              uVar16 = (uVar16 & 0x1fffffff) << 3;
              break;
            default:
              goto switchD_00b7190c_caseD_8;
            case 0xb:
              uVar16 = (ulong)(*(uint *)(uVar16 + 8) >> 8);
              break;
            case 0xd:
              plVar15 = (long *)FUN_00ea0920(uVar12);
              uVar16 = *plVar15 << 3;
              break;
            case 0xe:
                    /* WARNING: Could not recover jumptable at 0x00b71aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar10 = (*(code *)((long)(char)(&DAT_012a2b40)
                                              [*(byte *)(*(long *)(uVar16 + 0x18) + 8) - 1] * 4 +
                                 0xb71ab0))();
              return uVar10;
            case 0xf:
              uVar16 = FUN_00e9f3a8(uVar12,*(uint *)(uVar16 + 8) >> 8);
              uVar16 = (uVar16 & 0x1fffffff) << 3;
              break;
            case 0x10:
              goto switchD_00b7190c_caseD_10;
            }
            local_150 = (undefined8 *)0x1;
            local_70 = (char *)FUN_00e9566c(local_140,lVar19 * uVar16 + 7 >> 3,0);
            local_68 = (undefined1 *)FUN_00e9566c(local_140,local_114,0);
            local_58 = puVar14;
            if (puVar14 == (undefined8 *)0x0) {
              local_58 = puVar18;
            }
            local_60 = puVar18;
            uVar20 = FUN_00e97890(uVar20,&local_70,4);
            FUN_00ec92f4(lVar11,uVar20);
            uVar8 = FUN_00ea1a00(uVar12,local_140);
            uVar9 = FUN_00ea1a00(uVar12,uVar10);
            if (uVar9 < uVar8) {
              uVar9 = uVar8;
            }
            FUN_00ec7f2c(lVar11,uVar9);
            goto LAB_00b71478;
          }
          local_150 = (undefined8 *)0x1;
        }
LAB_00b71478:
        if ((allocator *)(local_b0 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
LAB_00b71404:
          plVar21 = plVar21 + 1;
          if (__ptr == plVar21) break;
          goto LAB_00b71410;
        }
        piVar17 = (int *)(local_b0 + -8);
        do {
          iVar1 = *piVar17;
          cVar5 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar2) {
            *piVar17 = iVar1 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (0 < iVar1) goto LAB_00b71404;
        plVar21 = plVar21 + 1;
        std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0x18));
      } while (__ptr != plVar21);
      __ptr = local_50;
    }
    if (__ptr != local_40) {
      free(__ptr);
    }
  }
  return local_150;
switchD_00b7190c_caseD_10:
  plVar15 = (long *)(uVar16 + 0x20);
  uVar16 = *(ulong *)(uVar16 + 0x18);
  lVar19 = lVar19 * *plVar15;
  goto LAB_00b7188c;
switchD_00b7190c_caseD_8:
  bVar3 = (byte)uVar16 & 0xf;
  bVar7 = *(byte *)(lVar11 + 0x20) & 0xc0;
  bVar6 = *(byte *)(lVar11 + 0x21) | 0x40;
  *(byte *)(lVar11 + 0x20) = bVar7 | bVar3;
  *(byte *)(lVar11 + 0x21) = bVar6;
  *(byte *)(lVar11 + 0x20) = bVar7 | bVar3 | (*(byte *)(lVar19 + 0x20) >> 4 & 3) << 4;
  goto LAB_00b716bc;
}

