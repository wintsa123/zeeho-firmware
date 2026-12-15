// 功能：功能未能确认；根据 *param_2 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_003e3c40
// address: 0x3e3c40
// body: available
// range: 0x3e3c40-0x3e52e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e3c40(long param_1,ushort *param_2,undefined8 *param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  ushort *puVar12;
  long lVar13;
  undefined1 uVar14;
  long lVar15;
  undefined8 uVar16;
  double dVar17;
  double local_80 [16];
  
  lVar15 = *(long *)(param_1 + 200);
  switch(*param_2 & 0x1ff) {
  case 0x26:
    uVar2 = *param_2 & 0x1ff;
    lVar8 = *(long *)(param_2 + 0x1c);
    if (uVar2 == 0x26) {
      lVar13 = lVar8;
    }
    else {
      do {
        if (uVar2 == 0x21) {
          if (1 < *(int *)(param_2 + 0x18) - 3U) {
LAB_003e3d5c:
            lVar13 = *(long *)(param_2 + 0x20);
            goto LAB_003e3fc8;
          }
        }
        else if (uVar2 == 0x22) {
          if (*(int *)(param_2 + 0x18) != 0x31) {
            lVar13 = *(long *)(param_2 + 0x20);
            goto LAB_003e3fc8;
          }
        }
        else if (uVar2 != 0x23) {
          if (uVar2 != 0x2a) goto LAB_003e3d5c;
          puVar12 = (ushort *)FUN_003e2820(param_2);
          if ((*puVar12 & 0x1ff) == 0x25) {
            lVar13 = *(long *)(puVar12 + 0x20);
          }
          else {
            lVar13 = *(long *)(puVar12 + 0x1c);
          }
          goto LAB_003e3fc8;
        }
        param_2 = (ushort *)**(undefined8 **)(param_2 + 0xc);
        uVar2 = *param_2 & 0x1ff;
      } while (uVar2 != 0x26);
      lVar13 = *(long *)(param_2 + 0x1c);
    }
LAB_003e3fc8:
    uVar5 = *(uint *)(lVar13 + 0xc);
    lVar13 = *(long *)(lVar8 + 0x118);
    if (*(long *)(lVar8 + 0x118) == 0) {
      lVar13 = *(long *)(lVar8 + 0x120);
      if (lVar13 == 0) {
        lVar13 = lVar8;
        goto LAB_003e3fd4;
      }
      FUN_0053bac0(param_1 + 0x278,lVar13,local_80);
      if (local_80[0] == 0.0) goto LAB_003e4044;
      uVar5 = 0x15;
      iVar7 = thunk_FUN_003f9388(*(undefined8 *)(lVar13 + 0x20));
      dVar17 = local_80[0];
      if (iVar7 != 0x30) {
LAB_003e5098:
        uVar16 = 1;
        goto LAB_003e509c;
      }
LAB_003e50ac:
      uVar4 = FUN_004c1ca0(*(undefined8 *)(param_1 + 0x10),2,9);
LAB_003e4178:
      iVar7 = FUN_0050b4c0(uVar4);
      if (iVar7 == 9) {
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_0050b460(uVar4);
        uVar4 = FUN_004c1c80(uVar16,2,uVar4,1);
        lVar15 = thunk_FUN_004cc2a0(*(undefined8 *)(param_1 + 0x10),lVar15,uVar4,dVar17);
        if (lVar15 != 0) {
          return lVar15;
        }
      }
      else {
        lVar15 = thunk_FUN_004cc0e0(*(undefined8 *)(param_1 + 0x10),lVar15,uVar4,dVar17);
        if (lVar15 != 0) {
          return lVar15;
        }
      }
    }
    else {
LAB_003e3fd4:
      FUN_0053bac0(param_1 + 0x278,lVar13,local_80);
      dVar17 = local_80[0];
      if (local_80[0] != 0.0) {
        if (uVar5 != 0x1a) {
          iVar7 = thunk_FUN_003f9388(*(undefined8 *)(lVar13 + 0x20));
          if (iVar7 == 0x30) goto LAB_003e50ac;
          if ((iVar7 == 0x2d) && (uVar5 == 4)) {
            local_80[0] = (double)((ulong)local_80[0] & 0xffffffff00000000);
            lVar15 = FUN_004ccce0(*(undefined8 *)(param_1 + 0x10),lVar15,0x10202,1,local_80);
            goto joined_r0x003e4ee8;
          }
          local_80[0] = dVar17;
          if (uVar5 - 0x15 < 2) goto LAB_003e5098;
          if ((uVar5 & 0xfffffffd) == 0) {
            uVar16 = 3;
LAB_003e509c:
            uVar4 = *(undefined4 *)(&DAT_011aeac0 + (ulong)uVar5 * 4);
            dVar17 = local_80[0];
          }
          else {
            uVar16 = 2;
            uVar4 = 2;
            if (uVar5 < 0x1b) goto LAB_003e509c;
          }
          uVar4 = FUN_0050b440(uVar16,uVar4);
          goto LAB_003e4178;
        }
        lVar15 = FUN_003e38e0(*(undefined8 *)(param_1 + 0x10),lVar15,local_80[0],
                              *(undefined4 *)(param_1 + 0x338));
        if (lVar15 != 0) {
          return lVar15;
        }
      }
    }
LAB_003e4044:
    lVar8 = 0;
    break;
  case 0x27:
    piVar10 = *(int **)(param_2 + 4);
    uVar16 = *(undefined8 *)(param_1 + 0x10);
    iVar7 = *piVar10;
    if (((iVar7 == 0xc) || (iVar7 == 0x5e)) || (iVar7 == 10)) {
switchD_003e40b0_caseD_4:
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
      if (piVar10[6] == 2) {
        uVar4 = 1;
      }
      switch(iVar7) {
      case 1:
        uVar9 = 4;
        break;
      case 2:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x1d:
      case 0x1e:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x60:
        uVar9 = 2;
        break;
      case 3:
        uVar9 = 1;
        break;
      default:
        goto switchD_003e40b0_caseD_4;
      }
      uVar4 = FUN_0050b420(uVar9,uVar4,(char)piVar10[5]);
    }
    lVar8 = *(long *)(param_2 + 0x1c);
    iVar7 = FUN_0050b460(uVar4);
    if (iVar7 == 1) {
      local_80[0] = 0.0;
      local_80[1] = 0.0;
      local_80[2] = 0.0;
      local_80[3] = 0.0;
      lVar13 = 0;
      while (uVar5 = FUN_0050b4a0(uVar4), (uint)lVar13 < uVar5) {
        uVar5 = FUN_0050b480();
        if (uVar5 == 1) {
          *(ushort *)((long)local_80 + lVar13 * 2) = -(ushort)(*(long *)(lVar8 + lVar13 * 8) != 0);
          lVar13 = lVar13 + 1;
        }
        else if ((uVar5 == 0) || (3 < uVar5)) {
          dVar17 = *(double *)(lVar8 + lVar13 * 8);
          iVar7 = FUN_0050b480(uVar4);
          if (iVar7 == 1) {
            dVar17 = (double)(long)dVar17;
          }
          else {
            iVar7 = FUN_0050b480(uVar4);
            if (iVar7 == 2) {
              dVar17 = (double)(ulong)dVar17;
            }
          }
          uVar3 = FUN_004b6f40(dVar17,3);
          *(undefined2 *)((long)local_80 + lVar13 * 2) = uVar3;
          lVar13 = lVar13 + 1;
        }
        else {
          *(short *)((long)local_80 + lVar13 * 2) = (short)*(undefined8 *)(lVar8 + lVar13 * 8);
          lVar13 = lVar13 + 1;
        }
      }
      uVar6 = FUN_0050b4a0(uVar4);
      lVar15 = thunk_FUN_004cca80(uVar16,lVar15,uVar4,uVar6,local_80);
    }
    else if (iVar7 == 0) {
      lVar13 = 0;
      local_80[0] = 0.0;
      local_80[1] = 0.0;
      while (uVar5 = FUN_0050b4a0(uVar4), (uint)lVar13 < uVar5) {
        iVar7 = FUN_0050b480();
        lVar11 = *(long *)(lVar8 + lVar13 * 8);
        if (iVar7 == 1) {
          *(char *)((long)local_80 + lVar13) = -(lVar11 != 0);
          lVar13 = lVar13 + 1;
        }
        else {
          *(char *)((long)local_80 + lVar13) = (char)lVar11;
          lVar13 = lVar13 + 1;
        }
      }
      uVar6 = FUN_0050b4a0(uVar4);
      lVar15 = thunk_FUN_004cc720(uVar16,lVar15,uVar4,uVar6,local_80);
    }
    else if (iVar7 == 2) {
      local_80[0] = 0.0;
      local_80[1] = 0.0;
      local_80[2] = 0.0;
      local_80[3] = 0.0;
      local_80[4] = 0.0;
      local_80[5] = 0.0;
      local_80[6] = 0.0;
      local_80[7] = 0.0;
      lVar13 = 0;
      while (uVar5 = FUN_0050b4a0(uVar4), (uint)lVar13 < uVar5) {
        uVar5 = FUN_0050b480();
        if (uVar5 == 1) {
          *(uint *)((long)local_80 + lVar13 * 4) = -(uint)(*(long *)(lVar8 + lVar13 * 8) != 0);
          lVar13 = lVar13 + 1;
        }
        else if ((uVar5 == 0) || (3 < uVar5)) {
          dVar17 = *(double *)(lVar8 + lVar13 * 8);
          iVar7 = FUN_0050b480(uVar4);
          if (iVar7 == 1) {
            dVar17 = (double)(long)dVar17;
          }
          else {
            iVar7 = FUN_0050b480(uVar4);
            if (iVar7 == 2) {
              dVar17 = (double)(ulong)dVar17;
            }
          }
          uVar6 = FUN_004b6dc0(dVar17,3);
          *(undefined4 *)((long)local_80 + lVar13 * 4) = uVar6;
          lVar13 = lVar13 + 1;
        }
        else {
          *(int *)((long)local_80 + lVar13 * 4) = (int)*(undefined8 *)(lVar8 + lVar13 * 8);
          lVar13 = lVar13 + 1;
        }
      }
      uVar6 = FUN_0050b4a0(uVar4);
      lVar15 = thunk_FUN_004ccce0(uVar16,lVar15,uVar4,uVar6,local_80);
    }
    else {
      local_80[0] = 0.0;
      local_80[1] = 0.0;
      local_80[2] = 0.0;
      local_80[3] = 0.0;
      local_80[4] = 0.0;
      local_80[5] = 0.0;
      local_80[6] = 0.0;
      local_80[7] = 0.0;
      local_80[8] = 0.0;
      local_80[9] = 0.0;
      local_80[10] = 0.0;
      local_80[0xb] = 0.0;
      local_80[0xc] = 0.0;
      local_80[0xd] = 0.0;
      local_80[0xe] = 0.0;
      local_80[0xf] = 0.0;
      lVar13 = 0;
      while (uVar5 = FUN_0050b4a0(uVar4), (uint)lVar13 < uVar5) {
        uVar5 = FUN_0050b480();
        if (uVar5 == 1) {
          local_80[lVar13] = (double)-(ulong)(*(long *)(lVar8 + lVar13 * 8) != 0);
          lVar13 = lVar13 + 1;
        }
        else if ((uVar5 == 0) || (3 < uVar5)) {
          dVar17 = *(double *)(lVar8 + lVar13 * 8);
          iVar7 = FUN_0050b480(uVar4);
          if (iVar7 == 1) {
            local_80[lVar13] = (double)(long)dVar17;
          }
          else {
            iVar7 = FUN_0050b480(uVar4);
            if (iVar7 == 2) {
              local_80[lVar13] = (double)(ulong)dVar17;
            }
            else {
              local_80[lVar13] = dVar17;
            }
          }
          lVar13 = lVar13 + 1;
        }
        else {
          local_80[lVar13] = *(double *)(lVar8 + lVar13 * 8);
          lVar13 = lVar13 + 1;
        }
      }
      uVar6 = FUN_0050b4a0(uVar4);
      lVar15 = thunk_FUN_004cce80(uVar16,lVar15,uVar4,uVar6,local_80);
    }
joined_r0x003e4ee8:
    if (lVar15 != 0) {
      return lVar15;
    }
    goto LAB_003e4044;
  default:
    cVar1 = FUN_003f68e0(param_2);
    if (cVar1 == '\0') {
      uVar5 = *(uint *)(param_2 + 0x18);
      switch(uVar5) {
      case 2:
        lVar8 = FUN_00516560(*(undefined8 *)(param_1 + 0x10),lVar15,param_2);
        break;
      case 3:
        lVar8 = FUN_00516b20(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 4:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        lVar8 = thunk_FUN_004d1400(uVar16,lVar15,uVar4,*(undefined8 *)(param_2 + 0x1c),
                                   *(undefined8 *)(param_2 + 0x20),*param_3);
        break;
      default:
        switch(*(undefined4 *)(param_2 + 10)) {
        case 0:
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          uVar14 = 0xe1;
          if (uVar5 < 0x107) {
            uVar14 = (&DAT_011ae9b0)[uVar5];
          }
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_004c0b40(uVar16,lVar15,uVar14,uVar4);
          break;
        case 1:
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          uVar14 = 0xe1;
          if (uVar5 < 0x107) {
            uVar14 = (&DAT_011ae9b0)[uVar5];
          }
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_004c0be0(uVar16,lVar15,uVar14,uVar4,*param_3);
          break;
        case 2:
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          uVar14 = 0xe1;
          if (uVar5 < 0x107) {
            uVar14 = (&DAT_011ae9b0)[uVar5];
          }
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_004c0c80(uVar16,lVar15,uVar14,uVar4,*param_3,param_3[1]);
          break;
        case 3:
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          uVar14 = 0xe1;
          if (uVar5 < 0x107) {
            uVar14 = (&DAT_011ae9b0)[uVar5];
          }
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_004c0d20(uVar16,lVar15,uVar14,uVar4,*param_3,param_3[1],param_3[2]);
          break;
        default:
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          uVar14 = 0xe1;
          if (uVar5 < 0x107) {
            uVar14 = (&DAT_011ae9b0)[uVar5];
          }
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_004c0dc0(uVar16,lVar15,uVar14,uVar4,*param_3,param_3[1],param_3[2],param_3[3])
          ;
        }
        break;
      case 10:
        lVar8 = FUN_00514920(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,8,0xd,param_3);
        break;
      case 0xc:
        lVar8 = FUN_00514920(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,1,0,param_3);
        break;
      case 0xd:
        lVar8 = FUN_00514920(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,10,0xf,param_3);
        break;
      case 0xe:
        lVar8 = FUN_00514920(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,5,0xc,param_3);
        break;
      case 0xf:
        lVar8 = FUN_00514ae0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0x31:
        lVar8 = FUN_00516640(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_1 + 0x340,param_3)
        ;
        break;
      case 0x35:
        lVar8 = FUN_005164e0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0x3b:
        lVar8 = FUN_00514a00(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,0xa4,0xb4,param_3);
        break;
      case 0x3c:
        lVar8 = FUN_00516c60(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0x50:
      case 0x51:
      case 0x9f:
      case 0xa0:
      case 0xa1:
      case 0xa2:
      case 0xa3:
      case 0xa4:
        lVar8 = FUN_005148a0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,*param_3);
        break;
      case 0x54:
        lVar8 = FUN_004324a0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1]);
        break;
      case 0x5b:
        lVar8 = FUN_00432500(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3);
        break;
      case 0x65:
        lVar8 = FUN_004305a0(*(undefined8 *)(param_1 + 0x10),lVar15,0,
                             *(int *)(*(long *)(param_2 + 4) + 0x1c) == 0,*param_3,param_3[1]);
        break;
      case 0x66:
        lVar8 = FUN_004305a0(*(undefined8 *)(param_1 + 0x10),lVar15,1,
                             *(int *)(*(long *)(param_2 + 4) + 0x1c) == 0,*param_3,param_3[1]);
        break;
      case 0x67:
        lVar8 = FUN_004306c0(*(undefined8 *)(param_1 + 0x10),lVar15,
                             *(int *)(*(long *)(param_2 + 4) + 0x1c) == 0,*param_3,param_3[1],
                             param_3[2]);
        break;
      case 0x68:
        lVar8 = FUN_004307e0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3[2]);
        break;
      case 0x6a:
        lVar8 = FUN_00430900(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3[2]);
        break;
      case 0xa7:
      case 0xa8:
      case 0xa9:
      case 0xaa:
      case 0xab:
      case 0xac:
        lVar8 = FUN_00515040(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,*param_3);
        break;
      case 0xad:
      case 0xae:
      case 0xaf:
      case 0xb0:
      case 0xb1:
      case 0xb2:
      case 0xb3:
      case 0xb4:
      case 0xb5:
      case 0xb6:
        lVar8 = FUN_005172a0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,*param_3);
        break;
      case 0xb9:
        lVar8 = FUN_00436640(*(undefined8 *)(param_1 + 0x10),lVar15,param_3,
                             *(undefined4 *)(param_2 + 10));
        break;
      case 0xba:
        iVar7 = FUN_00436d60(*(undefined8 *)(param_1 + 0x10),lVar15,param_3,
                             *(undefined4 *)(param_2 + 10),local_80);
        if ((iVar7 == 0) ||
           (lVar8 = FUN_004d52a0(*(undefined8 *)(param_1 + 0x10),lVar15,
                                 *(undefined4 *)(param_2 + 10),local_80), lVar8 == 0)) {
          lVar8 = 0;
        }
        break;
      case 0xbc:
      case 0xbd:
        lVar8 = FUN_005183c0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,*param_3);
        break;
      case 0xbf:
        lVar8 = FUN_004c1ac0(*(undefined8 *)(param_1 + 0x10),lVar15,2,0xcb);
        break;
      case 0xc0:
        lVar8 = FUN_004c1ba0(*(undefined8 *)(param_1 + 0x10),lVar15,2,0xcb);
        break;
      case 0xc1:
      case 0xc2:
        lVar8 = FUN_004c1ba0(*(undefined8 *)(param_1 + 0x10),lVar15,2,0x80);
        break;
      case 0xc3:
        lVar8 = FUN_004c1ba0(*(undefined8 *)(param_1 + 0x10),lVar15,2,8);
        break;
      case 0xc4:
        lVar8 = FUN_004c1ba0(*(undefined8 *)(param_1 + 0x10),lVar15,2,0x40);
        break;
      case 0xc5:
        lVar8 = FUN_004c1ba0(*(undefined8 *)(param_1 + 0x10),lVar15,2,0xcb);
        break;
      case 0xc6:
      case 199:
        lVar8 = FUN_00516f40(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],
                             uVar5 == 0xc6);
        break;
      case 0xca:
        uVar4 = *(undefined4 *)(param_2 + 0x1e);
        FUN_003e2ce0(param_2);
        uVar6 = FUN_003e36c0();
        lVar8 = thunk_FUN_004cbee0(*(undefined8 *)(param_1 + 0x10),
                                   *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x30) + 0xb8) + 8),
                                   uVar6,*(undefined4 *)(param_2 + 0x1c),uVar4);
        break;
      case 0xcb:
        lVar8 = FUN_00431c20(*(undefined8 *)(param_1 + 0x10),lVar15,
                             *(int *)(*(long *)(**(long **)(param_2 + 0xc) + 8) + 0x1c) == 0,
                             *param_3,param_3[1],param_3[2]);
        break;
      case 0xcc:
        lVar8 = FUN_00431640(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3[2],
                             param_3[3]);
        break;
      case 0xcd:
        lVar8 = FUN_00431620(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3);
        break;
      case 0xce:
        lVar8 = FUN_00514e80(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0xcf:
        lVar8 = FUN_004321a0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,1);
        break;
      case 0xd0:
        lVar8 = FUN_00432340(*(undefined8 *)(param_1 + 0x10),lVar15,
                             *(int *)(*(long *)(**(long **)(param_2 + 0xc) + 8) + 0x1c) == 0,
                             *param_3,1);
        break;
      case 0xd1:
        lVar8 = FUN_00430de0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3 + 1);
        break;
      case 0xd2:
        lVar8 = FUN_00430ee0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],0);
        break;
      case 0xd3:
        lVar8 = FUN_00431140(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3 + 2)
        ;
        break;
      case 0xd4:
        lVar8 = FUN_004312a0(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3 + 2)
        ;
        break;
      case 0xd5:
        lVar8 = FUN_00431400(*(undefined8 *)(param_1 + 0x10),lVar15,0,*param_3,param_3[1],
                             param_3 + 2,param_3 + 3);
        break;
      case 0xd6:
        lVar8 = FUN_00431400(*(undefined8 *)(param_1 + 0x10),lVar15,1,*param_3,param_3[1],
                             param_3 + 2,param_3 + 3);
        break;
      case 0xd9:
      case 0xda:
      case 0xde:
      case 0xdf:
      case 0xe0:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        uVar14 = 0xe1;
        if (*(uint *)(param_2 + 0x18) < 0x107) {
          uVar14 = (&DAT_011ae9b0)[*(uint *)(param_2 + 0x18)];
        }
        lVar8 = FUN_00430bc0(uVar16,lVar15,uVar4,uVar14,*param_3,param_3[1]);
        break;
      case 0xdb:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        uVar14 = 0xe1;
        if (*(uint *)(param_2 + 0x18) < 0x107) {
          uVar14 = (&DAT_011ae9b0)[*(uint *)(param_2 + 0x18)];
        }
        lVar8 = FUN_00430c00(uVar16,lVar15,uVar4,uVar14,*param_3,param_3[1],param_3[2]);
        break;
      case 0xdc:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = 0xec;
        if (*(int *)(*(long *)(param_2 + 4) + 0x1c) != 0) {
          uVar4 = 0xef;
        }
        uVar6 = FUN_003e3720(*(long *)(param_2 + 4),0xec);
        lVar8 = FUN_00430bc0(uVar16,lVar15,uVar6,uVar4,*param_3,param_3[1]);
        break;
      case 0xdd:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = 0xed;
        if (*(int *)(*(long *)(param_2 + 4) + 0x1c) != 0) {
          uVar4 = 0xf0;
        }
        uVar6 = FUN_003e3720(*(long *)(param_2 + 4),0xed);
        lVar8 = FUN_00430bc0(uVar16,lVar15,uVar6,uVar4,*param_3,param_3[1]);
        break;
      case 0xe1:
      case 0xe2:
      case 0xe3:
        uVar16 = FUN_003e2ee0(param_2);
        lVar8 = FUN_00514b60(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,uVar16,param_1 + 0x340,
                             (&DAT_011ae9b0)[uVar5]);
        break;
      case 0xe4:
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        uVar16 = *param_3;
        iVar7 = FUN_0050b4a0();
        cVar1 = FUN_003f9560(**(undefined4 **)(**(long **)(param_2 + 0xc) + 8));
        lVar8 = FUN_00435be0(*(undefined8 *)(param_1 + 0x10),uVar4,lVar15,uVar16,0,
                             iVar7 - (uint)(cVar1 != '\0'),cVar1);
        break;
      case 0xe5:
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        iVar7 = *(int *)(*(long *)(param_2 + 4) + 0x1c);
        uVar6 = FUN_003f95a0(**(undefined4 **)(**(long **)(param_2 + 0xc) + 8));
        lVar8 = FUN_004362a0(*(undefined8 *)(param_1 + 0x10),uVar4,iVar7 == 0,uVar6,lVar15,*param_3,
                             param_3[1]);
        break;
      case 0xe6:
        lVar8 = *(long *)(*(long *)(param_2 + 0xc) + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(lVar8 + 8));
        iVar7 = *(int *)(*(long *)(lVar8 + 8) + 0x1c);
        uVar6 = FUN_003f95a0(**(undefined4 **)(**(long **)(param_2 + 0xc) + 8));
        lVar8 = FUN_00436380(*(undefined8 *)(param_1 + 0x10),uVar4,iVar7 == 0,uVar6,lVar15,*param_3,
                             param_3[1],param_3[2]);
        break;
      case 0xe7:
      case 0xe8:
      case 0xe9:
      case 0xec:
      case 0xed:
      case 0xee:
        lVar8 = FUN_003e1f40(param_1,param_2,lVar15,(&DAT_011ae9b0)[uVar5],param_3);
        break;
      case 0xea:
        uVar4 = 0xec;
        if (*(int *)(*(long *)(param_2 + 4) + 0x1c) != 0) {
          uVar4 = 0xef;
        }
        lVar8 = FUN_003e1f40(param_1,param_2,lVar15,uVar4,param_3);
        break;
      case 0xeb:
        uVar4 = 0xed;
        if (*(int *)(*(long *)(param_2 + 4) + 0x1c) != 0) {
          uVar4 = 0xf0;
        }
        lVar8 = FUN_003e1f40(param_1,param_2,lVar15,uVar4,param_3);
        break;
      case 0xef:
        lVar8 = FUN_00430b60(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3[2]);
        break;
      case 0xf1:
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        if (**(int **)(param_2 + 4) == 1) {
          uVar6 = 0xf6;
        }
        else {
          uVar6 = 0x10c;
          if ((*(int **)(param_2 + 4))[7] != 1) {
            uVar6 = 0x104;
          }
        }
        lVar8 = FUN_004c10c0(*(undefined8 *)(param_1 + 0x10),lVar15,uVar6,uVar4,*param_3,param_3[1])
        ;
        break;
      case 0xf2:
        lVar8 = **(long **)(param_2 + 0xc);
        uVar4 = FUN_003e3720(*(undefined8 *)(lVar8 + 8));
        piVar10 = *(int **)(lVar8 + 8);
        if (*piVar10 == 1) {
          uVar6 = 0xf8;
        }
        else {
          uVar6 = 0x10e;
          if (piVar10[7] != 1) {
            uVar6 = 0x106;
          }
        }
        lVar8 = FUN_004c1260(*(undefined8 *)(param_1 + 0x10),lVar15,uVar6,uVar4,*param_3,param_3[1],
                             param_3[2]);
        break;
      case 0xf3:
      case 0xf4:
      case 0xf5:
        lVar8 = FUN_003e5fc0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0xf6:
        lVar8 = FUN_00516dc0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0xf7:
        lVar8 = FUN_00516ec0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0xf8:
        lVar8 = FUN_00516e40(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0xf9:
        lVar8 = FUN_00433820(*(undefined8 *)(param_1 + 0x10),lVar15);
        break;
      case 0xfa:
        lVar8 = FUN_00433860(*(undefined8 *)(param_1 + 0x10),lVar15);
        break;
      case 0xfb:
        lVar8 = FUN_00517340(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0xfc:
        lVar8 = FUN_005174a0(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0xfd:
        lVar8 = FUN_00517560(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0xfe:
        lVar8 = FUN_005175c0(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0xff:
        lVar8 = FUN_005176c0(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0x100:
        lVar8 = FUN_00517800(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0x101:
        lVar8 = FUN_005178c0(*(undefined8 *)(param_1 + 0x10),lVar15,param_3);
        break;
      case 0x102:
        lVar8 = FUN_003e6600(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
        break;
      case 0x103:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        if (*(int *)(param_2 + 10) == 1) {
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_00515fe0(uVar16,lVar15,uVar4,*param_3);
        }
        else {
          uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
          lVar8 = FUN_00515ee0(uVar16,lVar15,uVar4,*param_3,param_3[1]);
        }
        break;
      case 0x104:
        if (*(int *)(param_2 + 10) == 2) {
          lVar8 = FUN_00516140(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1]);
        }
        else {
          lVar8 = FUN_00516040(*(undefined8 *)(param_1 + 0x10),lVar15,*param_3,param_3[1],param_3[2]
                              );
        }
        break;
      case 0x105:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        lVar8 = FUN_003e6f60(uVar16,lVar15,uVar4,*param_3,param_3[1],param_3[2]);
        break;
      case 0x106:
        uVar16 = *(undefined8 *)(param_1 + 0x10);
        uVar4 = FUN_003e3720(*(undefined8 *)(param_2 + 4));
        lVar8 = FUN_004c0c80(uVar16,lVar15,0x26,uVar4,*param_3,param_3[1]);
      }
    }
    else {
      lVar8 = FUN_00514ec0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
    }
    break;
  case 0x2a:
    lVar15 = FUN_004d52a0(*(undefined8 *)(param_1 + 0x10),lVar15,*(undefined4 *)(param_2 + 10),
                          param_3);
    return lVar15;
  case 0x2b:
    lVar8 = FUN_004d5340(*(undefined8 *)(param_1 + 0x10),lVar15,*(undefined4 *)(param_2 + 10),
                         param_3);
    break;
  case 0x2e:
    lVar15 = FUN_00518080(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,param_3);
    return lVar15;
  case 0x2f:
    piVar10 = *(int **)(param_2 + 4);
    uVar16 = *(undefined8 *)(param_1 + 0x10);
    iVar7 = *piVar10;
    if (((iVar7 == 0xc) || (iVar7 == 0x5e)) || (iVar7 == 10)) {
switchD_003e40c8_caseD_4:
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
      if (piVar10[6] == 2) {
        uVar4 = 1;
      }
      switch(iVar7) {
      case 1:
        uVar9 = 4;
        break;
      case 2:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x1d:
      case 0x1e:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x60:
        uVar9 = 2;
        break;
      case 3:
        uVar9 = 1;
        break;
      default:
        goto switchD_003e40c8_caseD_4;
      }
      uVar4 = FUN_0050b420(uVar9,uVar4,(char)piVar10[5]);
    }
    lVar15 = thunk_FUN_004d0fa0(uVar16,lVar15,uVar4,*(undefined8 *)(param_2 + 0x1c),
                                *(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 10),
                                param_3);
    return lVar15;
  case 0x30:
    iVar7 = **(int **)(**(long **)(param_2 + 0xc) + 8);
    if (*(int *)(param_2 + 0x18) - 0x95U < 2) {
      uVar16 = 0;
      if (*(int *)(param_2 + 10) == 4) {
        uVar16 = param_3[3];
      }
      lVar8 = FUN_005185c0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,*param_3,param_3[1],
                           param_3[2],uVar16);
    }
    else {
      lVar8 = FUN_00518aa0(*(undefined8 *)(param_1 + 0x10),lVar15,param_2,
                           *(undefined4 *)(param_2 + 10),param_3);
    }
    if (lVar8 == 0) {
      lVar8 = 0;
    }
    else if ((iVar7 == 9) && (*(int *)(param_2 + 0x18) != 0x90)) {
      lVar8 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),lVar15,0x13a,
                           *(undefined4 *)(lVar8 + 0x44));
    }
  }
  return lVar8;
}

