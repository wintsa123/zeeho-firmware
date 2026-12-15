// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007fc9c0
// address: 0x7fc9c0
// body: available
// range: 0x7fc9c0-0x7fd10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16]
FUN_007fc9c0(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 *param_5,
            undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  long *plVar16;
  long lVar17;
  undefined1 (*pauVar18) [12];
  undefined8 uVar19;
  ulong unaff_x19;
  ulong uVar20;
  ulong unaff_x23;
  uint uVar21;
  ulong unaff_x26;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  uint local_230;
  ulong local_200;
  long local_1f8;
  long local_1f0;
  uint local_1c8;
  int local_1ac;
  ulong local_188;
  ulong local_170;
  ulong local_148;
  undefined1 auStack_108 [4];
  undefined1 local_104;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 local_f0 [16];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if ((int)param_1[1] == 0) {
    auVar23 = ZEXT816(0);
  }
  else {
    plVar16 = *(long **)(param_2 + 0x10);
    local_e0 = auStack_d0;
    local_90 = (undefined1 *)0x0;
    local_88 = 0;
    local_d8 = 0;
    local_d4 = 4;
    FUN_007fa414(&local_e0,(int)param_1[1],&local_90);
    local_1ac = (int)param_1[1];
    local_84 = 8;
    local_90 = local_80;
    if (local_1ac != 0) {
      local_1f0 = 0;
      local_1f8 = 0;
      local_1c8 = 0;
      do {
        local_88 = 0;
        uVar3 = *(undefined8 *)(*param_1 + local_1f0);
        uVar4 = ((undefined8 *)(*param_1 + local_1f0))[1];
        uVar5 = *(uint *)(param_1[0x11] + local_1f8 * 4);
        if (*(char *)((long)param_1 + 0xac) == '\0') {
          local_230 = (uint)*(byte *)(param_1[10] + local_1f8);
          uVar12 = 0;
LAB_007fcb3c:
          uVar20 = (ulong)uVar5;
          if (uVar12 < uVar20) {
            if (local_84 < uVar20) {
              FUN_00ffe354(&local_90,local_80,uVar20,0x10);
              uVar12 = (ulong)local_88;
            }
            for (puVar1 = (undefined8 *)(local_90 + uVar12 * 0x10);
                puVar1 != (undefined8 *)(local_90 + uVar20 * 0x10); puVar1 = puVar1 + 2) {
              if (puVar1 != (undefined8 *)0x0) {
                *puVar1 = 0;
                *(undefined4 *)(puVar1 + 1) = 0;
              }
            }
            goto LAB_007fcb7c;
          }
        }
        else {
          if (*(code **)(*plVar16 + 0x198) == FUN_0062fa00) {
            local_170 = local_170 & 0xffffffffffffff00 | (ulong)*(byte *)(param_1[10] + local_1f8);
            local_230 = FUN_0062f508(plVar16,*(undefined8 *)(param_2 + 0x30),local_170,0);
          }
          else {
            local_148 = local_148 & 0xffffffffffffff00 | (ulong)*(byte *)(param_1[10] + local_1f8);
            local_230 = (**(code **)(*plVar16 + 0x198))
                                  (plVar16,*(undefined8 *)(param_2 + 0x30),(int)param_1[0x15],
                                   local_148,0);
          }
          local_230 = local_230 & 0xff;
          uVar12 = (ulong)local_88;
          if (uVar12 <= uVar5) goto LAB_007fcb3c;
LAB_007fcb7c:
          local_88 = uVar5;
        }
        if (uVar5 != 0) {
          uVar8 = local_230 - 0xe & 0xff;
          lVar13 = ((ulong)(uVar5 - 1) + 1) * 0x10;
          lVar22 = 0;
          uVar21 = local_1c8;
          do {
            while( true ) {
              unaff_x23 = unaff_x23 & 0xffffffffffffff00 | 1;
              uVar19 = *param_5;
              unaff_x19 = unaff_x19 & 0xffffffffffffff00 | (ulong)local_230;
              uVar15 = *(undefined4 *)(param_5 + 1);
              uVar6 = *(undefined4 *)(param_1[0xd] + (ulong)uVar21 * 4);
              auVar23 = FUN_007d44b0(param_2,unaff_x19,0,unaff_x23,0);
              local_100 = uVar19;
              local_f8 = uVar15;
              auVar24 = FUN_007d8e58(param_2,uVar6,unaff_x19,0);
              local_f0 = auVar24;
              auVar23 = FUN_007e7e64(param_2,0x30,param_4,auVar23._0_8_,auVar23._8_8_,&local_100,2);
              uVar19 = auVar23._0_8_;
              *param_5 = uVar19;
              *(undefined4 *)(param_5 + 1) = 1;
              unaff_x26 = unaff_x26 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff;
              *(undefined8 *)(local_90 + lVar22) = uVar19;
              *(int *)(local_90 + lVar22 + 8) = auVar23._8_4_;
              uVar9 = *(uint *)(param_1[0xd] + (ulong)uVar21 * 4);
              if (((int)uVar9 < 0) && (uVar8 < 0x4c || (local_230 - 2 & 0xff) < 6)) break;
LAB_007fcc08:
              lVar22 = lVar22 + 0x10;
              uVar21 = uVar21 + 1;
              if (lVar22 == lVar13) goto LAB_007fce50;
            }
            uVar9 = uVar9 & 0x7fffffff;
            if (*(uint *)(param_3 + 0x330) <= uVar9) goto LAB_007fcc08;
            lVar14 = (ulong)uVar9 * 0x28;
            lVar17 = *(long *)(param_3 + 0x328);
            lVar2 = lVar17 + lVar14;
            if (-1 < *(char *)(lVar2 + 3)) goto LAB_007fcc08;
            if (uVar8 < 0x69) {
              switch(local_230) {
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
                uVar9 = 3;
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
                uVar9 = 4;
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
                uVar9 = 5;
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
                uVar9 = 6;
                break;
              case 0x3b:
                uVar9 = 7;
                break;
              default:
                uVar9 = 2;
                break;
              case 0x5a:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x6b:
              case 0x6c:
              case 0x6d:
                uVar9 = 8;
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
                uVar9 = 9;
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
                uVar9 = 10;
              }
            }
            else {
              uVar9 = local_230;
            }
            local_100 = CONCAT71(local_100._1_7_,(char)uVar9);
            iVar10 = FUN_005c814c(&local_100);
            uVar9 = *(uint *)(lVar17 + lVar14);
            if (*(uint *)(lVar2 + 0x10) < 0x41) {
              uVar12 = ~(*(long *)(lVar2 + 8) << ((ulong)(0x40 - *(uint *)(lVar2 + 0x10)) & 0x3f));
              iVar11 = (int)LZCOUNT(uVar12);
              puVar7 = local_90;
              if (uVar12 == 0) {
                iVar11 = 0x40;
              }
            }
            else {
              iVar11 = FUN_00fda054(lVar2 + 8);
              puVar7 = local_90;
            }
            uVar9 = uVar9 & 0x7fffffff;
            local_90 = puVar7;
            if (iVar10 == iVar11) {
              local_188 = local_188 & 0xffffffffffffff00 | (ulong)local_230;
              auVar25 = FUN_007e2ee4(param_2,0,param_4,local_188,0,0,0);
              *(long *)(puVar7 + lVar22) = auVar25._0_8_;
              *(int *)(puVar7 + lVar22 + 8) = auVar25._8_4_;
              goto LAB_007fcc08;
            }
            if (iVar11 == 0) {
              if (uVar9 < 2) goto LAB_007fcc08;
              auVar23 = FUN_007f2b6c(*(undefined8 *)(param_2 + 0x30),(iVar10 - uVar9) + 1);
              uVar15 = 3;
            }
            else {
              auVar23 = FUN_007f2b6c(*(undefined8 *)(param_2 + 0x30),iVar10 - iVar11);
              uVar15 = 4;
            }
            pauVar18 = (undefined1 (*) [12])(local_90 + lVar22);
            lVar22 = lVar22 + 0x10;
            uVar21 = uVar21 + 1;
            local_200 = local_200 & 0xffffffffffffff00 | (ulong)local_230;
            FUN_007dcf54(param_2,auVar23._0_8_,auVar23._8_8_);
            auVar25 = FUN_007e3d8c(param_2,uVar15,param_4,local_200,0,uVar19,unaff_x26);
            *pauVar18 = auVar25;
          } while (lVar22 != lVar13);
        }
LAB_007fce50:
        local_100._0_5_ = CONCAT14(*(char *)((long)param_1 + 0xac),(undefined4)local_100);
        pauVar18 = (undefined1 (*) [12])(local_e0 + local_1f0);
        if (*(char *)((long)param_1 + 0xac) != '\0') {
          local_100 = CONCAT44(local_100._4_4_,(int)param_1[0x15]);
        }
        local_1f8 = local_1f8 + 1;
        local_104 = 0;
        local_1c8 = local_1c8 + uVar5;
        local_1f0 = local_1f0 + 0x10;
        auVar25 = FUN_007f3d78(param_2,param_4,local_90,uVar5,(undefined1)local_230,uVar3,uVar4,
                               param_6,&local_100,auStack_108);
        *pauVar18 = auVar25;
      } while (local_1ac != (int)local_1f8);
      local_1ac = (int)param_1[1];
    }
    local_88 = 0;
    auVar23 = FUN_007d3f84(param_2,*param_1,local_1ac);
    auVar23 = FUN_007e7e64(param_2,0x34,param_4,auVar23._0_8_,auVar23._8_8_,local_e0,local_d8);
    if (local_90 != local_80) {
      free(local_90);
    }
    if (local_e0 != auStack_d0) {
      free(local_e0);
    }
  }
  return auVar23;
}

