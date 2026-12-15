// 功能：功能未能确认；根据 piVar8[7] 分派处理分支。
// rea decompile_all
// name: FUN_0051dba0
// address: 0x51dba0
// body: available
// range: 0x51dba0-0x51e5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0051dba0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  long *plVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint local_cc;
  long *local_c8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  ushort uStack_6;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x1d) == 0) {
    local_c8 = &local_50;
  }
  else {
    local_c8 = &local_50;
    lVar11 = 0;
    uVar14 = 0;
LAB_0051dbfc:
    do {
      while( true ) {
        cVar4 = FUN_00513c40(param_2,param_3,*(undefined8 *)(param_1[0x1c] + lVar11 + 8),
                             *(undefined8 *)(param_1[0x1c] + lVar11 + 0x10));
        if (cVar4 != '\0') break;
LAB_0051dc80:
        uVar14 = uVar14 + 1;
        lVar11 = lVar11 + 0x40;
        if (*(uint *)(param_1 + 0x1d) <= uVar14) goto LAB_0051dc98;
      }
      iVar2 = *(int *)param_1[0xd];
      piVar8 = (int *)(param_1[0x1c] + lVar11);
      if (iVar2 != 1) {
        if (iVar2 == 2) {
          if (*(char *)((long)piVar8 + 0x35) == '\0') {
            uVar14 = uVar14 + 1;
            lVar11 = lVar11 + 0x40;
            if (*(uint *)(param_1 + 0x1d) <= uVar14) break;
            goto LAB_0051dbfc;
          }
        }
        else if (iVar2 == 4) {
          if (*(char *)((long)piVar8 + 0x36) == '\0') {
            uVar14 = uVar14 + 1;
            lVar11 = lVar11 + 0x40;
            if (*(uint *)(param_1 + 0x1d) <= uVar14) break;
            goto LAB_0051dbfc;
          }
        }
        else if (iVar2 == 5) {
          if (*(char *)((long)piVar8 + 0x37) == '\0') {
            uVar14 = uVar14 + 1;
            lVar11 = lVar11 + 0x40;
            if (*(uint *)(param_1 + 0x1d) <= uVar14) break;
            goto LAB_0051dbfc;
          }
        }
        else if (iVar2 == 6) {
          if ((char)piVar8[0xe] == '\0') {
            uVar14 = uVar14 + 1;
            lVar11 = lVar11 + 0x40;
            if (*(uint *)(param_1 + 0x1d) <= uVar14) break;
            goto LAB_0051dbfc;
          }
        }
        else if ((iVar2 == 7) && (*(char *)((long)piVar8 + 0x39) == '\0')) {
          uVar14 = uVar14 + 1;
          lVar11 = lVar11 + 0x40;
          if (*(uint *)(param_1 + 0x1d) <= uVar14) break;
          goto LAB_0051dbfc;
        }
LAB_0051dc5c:
        switch(piVar8[7]) {
        case -0xf:
        case -0xb:
        case -10:
        case -9:
        case -5:
          uVar13 = 2;
          local_cc = 4;
          break;
        default:
          local_cc = 1;
          uVar13 = 1;
          break;
        case -4:
        case -3:
        case -2:
        case -1:
          uVar13 = 1;
          local_cc = 4;
        }
        switch(piVar8[8]) {
        case -0xf:
        case -0xb:
        case -10:
        case -9:
        case -5:
          uVar13 = 2;
          local_cc = 4;
          break;
        case -4:
        case -3:
        case -2:
        case -1:
          local_cc = 4;
        }
        switch(piVar8[9]) {
        case -0xf:
        case -0xb:
        case -10:
        case -9:
        case -5:
          uVar13 = 2;
          local_cc = 4;
          break;
        case -4:
        case -3:
        case -2:
        case -1:
          local_cc = 4;
        }
        switch(piVar8[10]) {
        case -0xf:
        case -0xb:
        case -10:
        case -9:
        case -5:
          uVar13 = 2;
          local_cc = 4;
        default:
          iVar2 = piVar8[0xb];
          break;
        case -4:
        case -3:
        case -2:
        case -1:
          local_cc = 4;
          iVar2 = piVar8[0xb];
        }
        switch(iVar2) {
        case -0xf:
        case -0xb:
        case -10:
        case -9:
        case -5:
          if (piVar8[0xc] + 4U < 4) {
            uVar13 = 2;
switchD_0051e4ac_caseD_fffffffc:
            local_cc = 4;
          }
          else {
switchD_0051e4ac_caseD_fffffff1:
            uVar13 = 2;
            local_cc = 4;
          }
          break;
        default:
          switch(piVar8[0xc]) {
          case -0xf:
          case -0xb:
          case -10:
          case -9:
          case -5:
            goto switchD_0051e4ac_caseD_fffffff1;
          default:
            if (uVar13 <= local_cc) {
              break;
            }
            goto LAB_0051dc80;
          case -4:
          case -3:
          case -2:
          case -1:
            goto switchD_0051e4ac_caseD_fffffffc;
          }
        case -4:
        case -3:
        case -2:
        case -1:
          local_cc = 4;
          switch(piVar8[0xc]) {
          case -0xf:
          case -0xb:
          case -10:
          case -9:
          case -5:
            goto switchD_0051e4ac_caseD_fffffff1;
          default:
            break;
          case -4:
          case -3:
          case -2:
          case -1:
            goto switchD_0051e4ac_caseD_fffffffc;
          }
        }
        do {
          iVar2 = piVar8[6];
          plVar12 = (long *)0x0;
          iVar10 = 5;
          do {
            lVar15 = ((long)iVar10 + 4) * 4;
            switch(piVar8[(long)iVar10 + 7]) {
            case 0:
              if (iVar10 == 0) {
                lVar15 = FUN_003f7480(param_1[4],0x5e,0);
                if (lVar15 == 0) {
                  return 0;
                }
                goto LAB_0051e48c;
              }
              goto LAB_0051df50;
            case -0x20:
              lVar15 = FUN_003f7480(param_1[4],2);
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_003f92e0(*param_1,lVar15,4);
              break;
            case -0x1f:
              lVar15 = FUN_003f7480(param_1[4],1,4);
              goto joined_r0x0051e3ec;
            case -0x1e:
              lVar15 = FUN_003f7480(param_1[4],1,3);
              goto joined_r0x0051e3ec;
            case -0x1d:
              lVar15 = FUN_003f7480(param_1[4],1,2);
joined_r0x0051e3ec:
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_003f92a0(*param_1,lVar15,4);
joined_r0x0051e398:
              if (lVar15 == 0) {
                return 0;
              }
              goto LAB_0051dec0;
            case -0x1c:
              lVar15 = FUN_003f7480(param_1[4],1,4);
              goto joined_r0x0051e384;
            case -0x1b:
              lVar15 = FUN_003f7480(param_1[4],1,3);
              goto joined_r0x0051e384;
            case -0x1a:
              lVar15 = FUN_003f7480(param_1[4],1,2);
joined_r0x0051e384:
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_003f92a0(*param_1,lVar15,3);
              goto joined_r0x0051e398;
            case -0x19:
              lVar15 = FUN_003f7480(param_1[4],1,4);
              goto joined_r0x0051e31c;
            case -0x18:
              lVar15 = FUN_003f7480(param_1[4],1,3);
              goto joined_r0x0051e31c;
            case -0x17:
              lVar15 = FUN_003f7480(param_1[4],1,2);
joined_r0x0051e31c:
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_003f92a0(*param_1,lVar15,2);
              break;
            case -0x16:
              lVar15 = FUN_003f7480(param_1[4],3,4);
              break;
            case -0x15:
              uVar9 = 3;
              goto LAB_0051e1c4;
            case -0x14:
              lVar15 = FUN_003f7480(param_1[4],3,2);
              break;
            case -0x13:
              lVar15 = FUN_003f7260(param_1[4],2,4,3,1);
              break;
            case -0x12:
              lVar15 = FUN_003f7260(param_1[4],2,3,3,1);
              break;
            case -0x11:
              lVar15 = FUN_003f7260(param_1[4],2,2,3,1);
              break;
            case -0x10:
              lVar15 = FUN_003f7260(param_1[4],2,1,3);
              break;
            case -0xf:
            case -3:
              lVar15 = FUN_003f7260(param_1[4],2,uVar13,3,1);
              break;
            case -0xe:
              lVar15 = FUN_003f7480(param_1[4],2,4);
              break;
            case -0xd:
              lVar15 = FUN_003f7480(param_1[4],2,3);
              break;
            case -0xc:
              uVar9 = 2;
LAB_0051e1c4:
              lVar15 = FUN_003f7480(param_1[4],uVar9);
              break;
            case -0xb:
              lVar15 = FUN_003f7480(param_1[4],1,uVar13);
              if (lVar15 == 0) {
                return 0;
              }
              lVar15 = FUN_003f92a0(*param_1,lVar15,uVar13);
              break;
            case -10:
            case -2:
              lVar15 = FUN_003f7480(param_1[4],2,uVar13);
              break;
            case -9:
            case -4:
              lVar15 = FUN_003f7480(param_1[4],3,uVar13);
              break;
            case -8:
              lVar15 = FUN_003f7480(param_1[4],1,4);
              break;
            case -7:
              lVar15 = FUN_003f7480(param_1[4],1,3);
              break;
            case -6:
              lVar15 = FUN_003f7480(param_1[4],1,2);
              break;
            case -5:
            case -1:
              lVar15 = FUN_003f7480(param_1[4],1,uVar13);
              break;
            default:
              cVar4 = FUN_003f9500();
              if (cVar4 == '\0') {
                lVar15 = FUN_003f7480(param_1[4],
                                      *(undefined4 *)(param_1[0x1c] + lVar15 + lVar11 + 0xc),1);
                break;
              }
              lVar1 = param_1[0x1c] + lVar11;
              if (iVar10 != 1) {
                lVar15 = FUN_003f7540(param_1[4],*(undefined4 *)(lVar1 + lVar15 + 0xc),0);
                break;
              }
              uVar3 = *(int *)(lVar1 + 4) - 0xe4;
              uVar7 = 0;
              if (uVar3 < 3) {
                uVar7 = *(undefined4 *)(&DAT_011c3420 + (ulong)uVar3 * 4);
              }
              lVar15 = FUN_003f7540(param_1[4],*(undefined4 *)(lVar1 + 0x20),uVar7);
              if (lVar15 == 0) {
                return 0;
              }
              FUN_003f6ea0(&local_48);
              switch(*(undefined4 *)(param_1[0x1c] + lVar11 + 4)) {
              case 0xd5:
              case 0xd6:
                goto switchD_0051dfd0_caseD_d5;
              case 0xd9:
              case 0xda:
              case 0xdb:
              case 0xdc:
              case 0xdd:
              case 0xde:
              case 0xdf:
              case 0xe0:
                goto switchD_0051e5b0_caseD_d9;
              }
              goto switchD_0051dfd0_caseD_a7;
            }
            if (lVar15 == 0) {
              return 0;
            }
LAB_0051dec0:
            if (iVar10 == 0) {
LAB_0051e48c:
              piVar8 = (int *)(param_1[0x1c] + lVar11);
              goto LAB_0051df60;
            }
            FUN_003f6ea0(&local_48);
            switch(*(undefined4 *)(param_1[0x1c] + lVar11 + 4)) {
            case 0xa6:
            case 0xd1:
              sVar5 = 2;
              if (iVar10 != 2) {
                sVar5 = 1;
              }
              break;
            default:
switchD_0051dfd0_caseD_a7:
              sVar5 = 1;
              break;
            case 0xd3:
            case 0xd4:
              sVar5 = 2;
              if (iVar10 != 3) {
                sVar5 = 1;
              }
              break;
            case 0xd5:
            case 0xd6:
switchD_0051dfd0_caseD_d5:
              sVar5 = 2;
              if (1 < iVar10 - 3U) {
                sVar5 = 1;
              }
              break;
            case 0xd9:
            case 0xda:
            case 0xdb:
            case 0xdc:
            case 0xdd:
            case 0xde:
            case 0xdf:
            case 0xe0:
              sVar5 = 1;
              if (iVar10 == 1) {
switchD_0051e5b0_caseD_d9:
                sVar5 = 3;
              }
            }
            uStack_6 = uStack_6 & 0xfe00 | uStack_6 & 0x7f | sVar5 << 7;
            local_60 = CONCAT44(uStack_4,CONCAT22(uStack_6,local_8));
            local_a0 = local_48;
            uStack_98 = uStack_40;
            local_90 = local_38;
            uStack_88 = uStack_30;
            local_80 = local_28;
            uStack_78 = uStack_20;
            local_70 = local_18;
            uStack_68 = uStack_10;
            plVar6 = (long *)FUN_003f7580(*param_1,lVar15,&local_a0,0,0,0);
            if (plVar6 == (long *)0x0) {
              return 0;
            }
            *plVar6 = (long)plVar12;
            piVar8 = (int *)(param_1[0x1c] + lVar11);
            plVar12 = plVar6;
LAB_0051df50:
            iVar10 = iVar10 + -1;
          } while (iVar10 != -1);
          lVar15 = 0;
LAB_0051df60:
          if (*piVar8 == 0x30) {
            plVar6 = (long *)FUN_00514240(*param_1,param_2,param_3,lVar15,iVar2,0);
          }
          else {
            plVar6 = (long *)FUN_00514180();
          }
          if (plVar6 == (long *)0x0) {
            FUN_00512fa0(param_1[3]);
            return 0;
          }
          plVar6[0x11] = (long)plVar12;
          uVar13 = uVar13 + 1;
          *(undefined4 *)((long)plVar6 + 0x84) = *(undefined4 *)(param_1[0x1c] + lVar11 + 4);
          *local_c8 = (long)plVar6;
          local_c8 = plVar6;
          if (local_cc < uVar13) goto LAB_0051dc80;
          piVar8 = (int *)(param_1[0x1c] + lVar11);
        } while( true );
      }
      if ((char)piVar8[0xd] != '\0') goto LAB_0051dc5c;
      uVar14 = uVar14 + 1;
      lVar11 = lVar11 + 0x40;
    } while (uVar14 < *(uint *)(param_1 + 0x1d));
  }
LAB_0051dc98:
  *local_c8 = param_5;
  *param_4 = local_50;
  return 1;
}

