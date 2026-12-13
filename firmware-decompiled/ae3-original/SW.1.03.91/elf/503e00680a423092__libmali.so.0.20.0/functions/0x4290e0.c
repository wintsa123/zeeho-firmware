// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_004290e0
// address: 0x4290e0
// body: available
// range: 0x4290e0-0x42a07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ushort * FUN_004290e0(undefined8 *param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  int *piVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  char local_1;
  
  lVar17 = **(long **)(param_2 + 0xc);
  lVar15 = (*(long **)(param_2 + 0xc))[1];
  piVar10 = *(int **)(lVar17 + 8);
  piVar12 = *(int **)(lVar15 + 8);
  switch(param_3) {
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (((1 < *piVar10 - 1U) && ((*piVar10 != 0xb || (**(int **)(piVar10 + 2) != 1)))) ||
       ((1 < *piVar12 - 1U && ((*piVar12 != 0xb || (**(int **)(piVar12 + 2) != 1)))))) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Arithmetic operations not allowed on this type\n");
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,1);
    if (cVar3 == '\0') {
      iVar6 = *piVar10;
      iVar7 = *piVar12;
      if (iVar6 == iVar7) {
        if (iVar6 == 0xb) {
          if (param_3 == 0xe) {
            iVar6 = FUN_003f87c0(piVar10);
            iVar7 = FUN_003f87e0(piVar12);
            if (iVar6 == iVar7) {
              uVar11 = *param_1;
              uVar9 = FUN_003f9280(piVar10);
              uVar4 = FUN_003f87c0(piVar12);
              lVar15 = FUN_003f92a0(uVar11,uVar9,uVar4);
              *(long *)(param_2 + 4) = lVar15;
              break;
            }
          }
        }
        else if ((char)piVar10[5] == '\x01') {
          if (piVar10[7] == piVar12[7]) {
            if ((*param_2 & 0x1ff) != 0x23) goto LAB_00429608;
            if ((char)piVar12[5] == '\x01') goto LAB_004295a8;
          }
        }
        else if (((char)piVar12[5] == '\x01') && (piVar10[7] == piVar12[7])) goto LAB_004295a8;
      }
      else if (iVar6 == 1) {
        bVar1 = *(byte *)(piVar10 + 5);
        if (((bVar1 == 1) && (iVar7 == 0xb)) && ((*param_2 & 0x1ff) != 0x23)) goto LAB_00429608;
        if ((param_3 == 0xe) && (iVar7 == 0xb)) {
          uVar5 = FUN_003f87e0(piVar12);
          if (bVar1 == uVar5) {
            lVar15 = FUN_003f7680(*param_1,piVar10);
            if (lVar15 == 0) goto LAB_004292f4;
            uVar9 = param_1[3];
            uVar4 = FUN_003f87c0(piVar12);
            lVar15 = FUN_003f90c0(uVar9,lVar15,uVar4);
            *(long *)(param_2 + 4) = lVar15;
            break;
          }
          iVar6 = *piVar10;
LAB_00429854:
          if ((((iVar6 == 0xb) && (*piVar12 == 1)) &&
              (uVar5 = FUN_003f87c0(piVar10), uVar5 == *(byte *)(piVar12 + 5))) &&
             ((*param_2 & 0x1ff) != 0x23)) {
            lVar15 = FUN_003f7680(*param_1,piVar12);
            if (lVar15 == 0) goto LAB_004292f4;
            uVar9 = param_1[3];
            uVar4 = FUN_003f87e0(piVar10);
            lVar15 = FUN_003f90c0(uVar9,lVar15,uVar4);
            *(long *)(param_2 + 4) = lVar15;
            break;
          }
        }
      }
      else {
        if (((iVar6 == 0xb) && (iVar7 == 1)) && ((char)piVar12[5] == '\x01')) goto LAB_004295a8;
        if (param_3 == 0xe) goto LAB_00429854;
      }
      uVar9 = *param_1;
LAB_0042965c:
      lVar15 = FUN_00425b20(uVar9,piVar10);
      lVar17 = FUN_00425b20(*param_1,piVar12);
      if ((lVar17 == 0) || (lVar15 == 0)) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Type mismatch in arithmetic operation between \'%s\' and \'%s\'\n",lVar15,lVar17
                  );
      return (ushort *)0x0;
    }
    if ((param_3 == 0xe) && (*piVar10 == 0xb)) {
      iVar6 = FUN_003f87c0(piVar10);
      iVar7 = FUN_003f87e0(piVar12);
      if (iVar6 != iVar7) {
        lVar15 = FUN_00425b20(*param_1,piVar10);
        lVar17 = FUN_00425b20(*param_1,piVar12);
        if ((lVar17 == 0) || (lVar15 == 0)) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "Type mismatch in multiplication between \'%s\' and \'%s\'\n",lVar15,lVar17);
        return (ushort *)0x0;
      }
    }
    goto LAB_004295a8;
  case 0x10:
    if ((*piVar10 != 2) || (*piVar12 != 2)) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Remainder operands must be of signed/unsigned integer types.\n");
      return (ushort *)0x0;
    }
    if (piVar10[7] != piVar12[7]) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Remainder operands signs must match.\n");
      return (ushort *)0x0;
    }
    if (((1 < *(byte *)(piVar10 + 5)) && (1 < *(byte *)(piVar12 + 5))) &&
       (*(byte *)(piVar10 + 5) != *(byte *)(piVar12 + 5))) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Remainder operands cannot be vectors of differing size.\n");
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,0);
    if (cVar3 != '\0') goto LAB_004295a8;
    if (*piVar10 != *piVar12) {
      return (ushort *)0x0;
    }
    if (((char)piVar10[5] != '\x01') || ((*param_2 & 0x1ff) == 0x23)) {
LAB_00429648:
      uVar9 = *param_1;
      if ((char)piVar12[5] != '\x01') goto LAB_0042965c;
      goto LAB_004295b0;
    }
    lVar15 = FUN_003f7680(*param_1,piVar12);
    *(long *)(param_2 + 4) = lVar15;
    break;
  case 0x11:
  case 0x12:
  case 0x15:
  case 0x16:
    if (((*piVar10 == 0xc) && (piVar10[4] == 0)) || ((*piVar12 == 0xc && (piVar12[4] == 0)))) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Inequality operator on SSBO arrays is allowed only between two statically-sized arrays of same type and size.\n"
                  );
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,1);
    if (cVar3 == '\0') {
LAB_00429b38:
      lVar15 = FUN_00425b20(*param_1,piVar10);
      lVar17 = FUN_00425b20(*param_1,piVar12);
      if ((lVar17 == 0) || (lVar15 == 0)) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Cannot compare \'%s\' with \'%s\'\n",lVar15,lVar17);
      return (ushort *)0x0;
    }
    if (1 < *piVar10 - 1U) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Cannot compare non-scalar types\n");
      return (ushort *)0x0;
    }
    if (1 < *(byte *)(piVar10 + 5)) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Cannot compare vectors or matrices\n");
      return (ushort *)0x0;
    }
    if (*piVar10 == 1) {
      iVar6 = *(int *)(param_2 + 0x18);
      if (iVar6 == 0x12) {
        param_2[0x18] = 0x22;
        param_2[0x19] = 0;
      }
      else if (iVar6 == 0x15) {
        param_2[0x18] = 0x25;
        param_2[0x19] = 0;
      }
      else if (iVar6 == 0x11) {
        param_2[0x18] = 0x21;
        param_2[0x19] = 0;
      }
      else {
        param_2[0x18] = 0x26;
        param_2[0x19] = 0;
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 0x18);
      bVar2 = piVar10[7] != 0;
      if (iVar6 == 0x12) {
        if (bVar2) {
          param_2[0x18] = 0x1e;
          param_2[0x19] = 0;
        }
        else {
          param_2[0x18] = 0x1a;
          param_2[0x19] = 0;
        }
      }
      else if (iVar6 == 0x15) {
        if (bVar2) {
          param_2[0x18] = 0x1f;
          param_2[0x19] = 0;
        }
        else {
          param_2[0x18] = 0x1b;
          param_2[0x19] = 0;
        }
      }
      else if (iVar6 == 0x11) {
        if (bVar2) {
          param_2[0x18] = 0x1d;
          param_2[0x19] = 0;
        }
        else {
          param_2[0x18] = 0x19;
          param_2[0x19] = 0;
        }
      }
      else if (bVar2) {
        param_2[0x18] = 0x20;
        param_2[0x19] = 0;
      }
      else {
        param_2[0x18] = 0x1c;
        param_2[0x19] = 0;
      }
    }
    lVar15 = FUN_003f7480(param_1[3],3,1);
    *(long *)(param_2 + 4) = lVar15;
    break;
  case 0x13:
  case 0x14:
    if (((*piVar10 == 0xc) && (piVar10[4] == 0)) || ((*piVar12 == 0xc && (piVar12[4] == 0)))) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Equality operator on SSBO arrays is allowed only between two statically-sized arrays of same type and size.\n"
                  );
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,1);
    if (cVar3 == '\0') goto LAB_00429b38;
    if (*(int *)(param_1[6] + 0x10) == 1) {
      piVar13 = piVar10;
LAB_00429914:
      if (*piVar13 != 0x5f) {
        if (*(int **)(piVar13 + 2) != (int *)0x0) goto code_r0x00429910;
        if (*piVar13 == 10) {
          for (plVar16 = *(long **)(piVar13 + 8); plVar16 != (long *)0x0; plVar16 = (long *)*plVar16
              ) {
            piVar13 = (int *)plVar16[1];
            while( true ) {
              if (*piVar13 == 0x5f) goto LAB_00429920;
              if (*(int **)(piVar13 + 2) == (int *)0x0) break;
              piVar13 = *(int **)(piVar13 + 2);
            }
            if (*piVar13 == 10) {
              for (plVar14 = *(long **)(piVar13 + 8); plVar14 != (long *)0x0;
                  plVar14 = (long *)*plVar14) {
                cVar3 = FUN_00427240(plVar14[1],0x5f);
                if (cVar3 != '\0') goto LAB_00429920;
              }
            }
          }
        }
        cVar3 = FUN_00427240(piVar12,0xc);
        if (cVar3 == '\0') goto LAB_0042934c;
      }
LAB_00429920:
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),"Cannot compare arrays\n");
      return (ushort *)0x0;
    }
LAB_0042934c:
    cVar3 = FUN_00427e00(piVar10,0);
    if (cVar3 != '\0') {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),"Cannot compare samplers\n");
      return (ushort *)0x0;
    }
    iVar6 = *piVar10;
    if ((iVar6 == 0x5f) || (iVar7 = iVar6, iVar6 == 0xc)) {
      piVar12 = piVar10;
      do {
        do {
          piVar12 = *(int **)(piVar12 + 2);
          iVar7 = *piVar12;
        } while (iVar7 == 0x5f);
      } while (iVar7 == 0xc);
    }
    if (iVar7 == 0x30) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Cannot compare atomic_uint variables\n");
      return (ushort *)0x0;
    }
    if (iVar6 == 0x60) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Cannot compare yuvCscStandardEXT variables\n");
      return (ushort *)0x0;
    }
    cVar3 = FUN_00427b00(piVar10);
    if (cVar3 != '\0') {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),"Cannot compare images\n");
      return (ushort *)0x0;
    }
    if (*(int *)(param_2 + 0x18) == 0x13) {
      uVar4 = FUN_003f67e0(piVar10);
    }
    else {
      uVar4 = FUN_003f6840();
    }
    *(undefined4 *)(param_2 + 0x18) = uVar4;
    lVar15 = FUN_003f7480(param_1[3],3,1);
    *(long *)(param_2 + 4) = lVar15;
    break;
  default:
    *(int **)(param_2 + 4) = piVar12;
    return param_2;
  case 0x31:
    if ((*piVar12 != 2) || (1 < *(byte *)(piVar12 + 5))) {
      FUN_00512fc0(param_1[2],0x13,*(undefined4 *)(param_2 + 0x10),
                   "Only integer expression allowed as array subscripts\n");
      return (ushort *)0x0;
    }
    iVar6 = *piVar10;
    if (iVar6 == 0xc) {
      piVar13 = *(int **)(piVar10 + 2);
      cVar3 = FUN_003f5d00(lVar15);
      *(int **)(param_2 + 4) = piVar13;
      if (cVar3 != '\0') {
        lVar15 = FUN_0041ee00(piVar12,**(undefined8 **)(lVar15 + 0x38));
        if (lVar15 < 0) {
          FUN_00512fc0(param_1[2],0x26,*(undefined4 *)(param_2 + 0x10),"Negative array subscript\n")
          ;
          return (ushort *)0x0;
        }
        if (piVar10[4] == 0) {
          return param_2;
        }
        if (lVar15 < (long)(ulong)(uint)piVar10[4]) {
          return param_2;
        }
        FUN_00512fc0(param_1[2],0x25,*(undefined4 *)(param_2 + 0x10),"Array subscript too big\n");
        return (ushort *)0x0;
      }
      lVar15 = FUN_003f5c40(lVar17);
      if (lVar15 != 0) {
        if ((*(int *)param_1[4] == 2) && ((*(uint *)(lVar15 + 100) & 0xfff8000) == 0x100000)) {
          FUN_00512fc0(param_1[2],0x20,*(undefined4 *)(param_2 + 0x10),
                       "Outputs declared as arrays may only be indexed by a constant integral expression.\n"
                      );
          return (ushort *)0x0;
        }
        if (*(int *)(lVar15 + 0x134) == 0x43) {
          FUN_00513860(param_1[2],1,*(undefined4 *)(param_2 + 0x10),
                       "gl_FragData index is ignored, 0 is used instead.\n");
        }
      }
      if (*piVar13 == 0x2d) {
        if (piVar13[0xe] == 2) {
          FUN_00512fc0(param_1[2],0x20,*(undefined4 *)(param_2 + 0x10),
                       "Arrays of shader storage blocks may only be indexed by a constant integral expression.\n"
                      );
          return (ushort *)0x0;
        }
        if (piVar13[0xe] == 1) {
          cVar3 = FUN_003ff240(param_1[6],0x1e);
          if (cVar3 == '\0') {
            FUN_00512fc0(param_1[2],0x20,*(undefined4 *)(param_2 + 0x10),
                         "Arrays of uniform blocks may only be indexed by a constant integral expression.\n"
                        );
            return (ushort *)0x0;
          }
          FUN_003fe7c0(param_1[6],"Extension \'%s\' used, dynamic indexing of uniform block\n",0x1e,
                       0,0,*(undefined4 *)(param_2 + 0x10));
        }
      }
      local_1 = '\0';
      if (*(uint *)(param_1[6] + 0x10) < 2) {
        return param_2;
      }
      cVar3 = FUN_00427e00(piVar13,&local_1);
      if (cVar3 == '\0') {
        return param_2;
      }
      cVar3 = FUN_003ff240(param_1[6],0x1e);
      if ((cVar3 == '\0') || (local_1 != '\0')) {
        FUN_00512fc0(param_1[2],0x20,*(undefined4 *)(param_2 + 0x10),
                     "Arrays of samplers may only be indexed by a constant integral expression.\n");
        return (ushort *)0x0;
      }
      FUN_003fe7c0(param_1[6],"Extension \'%s\' used, dynamic indexing of array of samplers\n",0x1e,
                   0,0,*(undefined4 *)(param_2 + 0x10));
      return param_2;
    }
    if (iVar6 == 0xb) {
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(piVar10 + 2);
      cVar3 = FUN_003f5d00(lVar15);
      if (cVar3 == '\0') {
        return param_2;
      }
      uVar5 = FUN_0041ee00(piVar12,**(undefined8 **)(lVar15 + 0x38));
      if ((int)uVar5 < 0) {
        FUN_00512fc0(param_1[2],0x26,*(undefined4 *)(param_2 + 0x10),"Negative matrix subscript\n");
        return (ushort *)0x0;
      }
      uVar8 = FUN_003f87c0(piVar10);
      if (uVar5 < uVar8) {
        return param_2;
      }
      FUN_00512fc0(param_1[2],0x25,*(undefined4 *)(param_2 + 0x10),"Matrix subscript too big\n");
      return (ushort *)0x0;
    }
    if ((2 < iVar6 - 1U) || (*(byte *)(piVar10 + 5) < 2)) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Only arrays, vectors and matrices can be indexed.\n");
      return (ushort *)0x0;
    }
    lVar17 = FUN_003f90c0(param_1[3],piVar10,1);
    *(long *)(param_2 + 4) = lVar17;
    if (lVar17 != 0) {
      cVar3 = FUN_003f5d00(lVar15);
      if (cVar3 == '\0') {
        return param_2;
      }
      uVar5 = FUN_0041ee00(piVar12,**(undefined8 **)(lVar15 + 0x38));
      if ((int)uVar5 < 0) {
        FUN_00512fc0(param_1[2],0x26,*(undefined4 *)(param_2 + 0x10),"Negative vector subscript\n");
        return (ushort *)0x0;
      }
      if (uVar5 < *(byte *)(piVar10 + 5)) {
        return param_2;
      }
      FUN_00512fc0(param_1[2],0x25,*(undefined4 *)(param_2 + 0x10),"Vector subscript too big\n");
      return (ushort *)0x0;
    }
    goto LAB_004292f4;
  case 0x33:
  case 0x34:
  case 0x35:
    lVar15 = FUN_003f7480(param_1[3],3,1);
    *(long *)(param_2 + 4) = lVar15;
    if (lVar15 != 0) {
      cVar3 = FUN_003f8820(lVar15,piVar10,1);
      if ((cVar3 == '\0') ||
         (cVar3 = FUN_003f8820(*(undefined8 *)(param_2 + 4),piVar12,1), cVar3 == '\0')) {
        FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                     "Operands to &&, || and ^^ must have boolean type.\n");
        return (ushort *)0x0;
      }
      return param_2;
    }
    goto LAB_004292f4;
  case 0x36:
  case 0x37:
  case 0x38:
    if ((*piVar10 != 2) || (*piVar12 != 2)) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Bitwise operations operands must be of signed/unsigned integer types.\n");
      return (ushort *)0x0;
    }
    if (piVar10[7] != piVar12[7]) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Bitwise operations operands signs must match.\n");
      return (ushort *)0x0;
    }
    if (((1 < *(byte *)(piVar10 + 5)) && (1 < *(byte *)(piVar12 + 5))) &&
       (*(byte *)(piVar10 + 5) != *(byte *)(piVar12 + 5))) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Bitwise operation operands cannot be vectors of different sizes.\n");
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,1);
    if (cVar3 != '\0') goto LAB_004295a8;
    if (*piVar10 != *piVar12) {
      return (ushort *)0x0;
    }
    if (((char)piVar10[5] != '\x01') || ((*param_2 & 0x1ff) == 0x23)) goto LAB_00429648;
LAB_00429608:
    uVar9 = *param_1;
    piVar10 = piVar12;
    goto LAB_004295b0;
  case 0x3a:
  case 0x3b:
    if ((*piVar10 != 2) || (*piVar12 != 2)) {
      FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                   "Shift operands must be of signed/unsigned integer types.\n");
      return (ushort *)0x0;
    }
    bVar1 = *(byte *)(piVar10 + 5);
    if (bVar1 == 1) {
      if ((char)piVar12[5] != '\x01') {
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "The first operand of the shift operation is scalar, the second must be scalar as well.\n"
                    );
        return (ushort *)0x0;
      }
    }
    else if (((1 < bVar1) && (1 < *(byte *)(piVar12 + 5))) && (bVar1 != *(byte *)(piVar12 + 5))) {
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                   "Shift operation operands cannot be vectors of different sizes.\n");
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f8820(piVar10,piVar12,0);
    if ((cVar3 == '\0') && ((*piVar10 != *piVar12 || ((char)piVar12[5] != '\x01')))) {
      return (ushort *)0x0;
    }
LAB_004295a8:
    uVar9 = *param_1;
LAB_004295b0:
    lVar15 = FUN_003f7680(uVar9,piVar10);
    *(long *)(param_2 + 4) = lVar15;
  }
  if (lVar15 != 0) {
    return param_2;
  }
LAB_004292f4:
  FUN_00512fa0(param_1[2]);
  return (ushort *)0x0;
code_r0x00429910:
  piVar13 = *(int **)(piVar13 + 2);
  goto LAB_00429914;
}

