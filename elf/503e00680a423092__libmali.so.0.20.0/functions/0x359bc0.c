// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_00359bc0
// address: 0x359bc0
// body: available
// range: 0x359bc0-0x35a9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00359bc0(long *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long local_30;
  long local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  uint uStack_1c;
  undefined8 uStack_18;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  param_1[6] = param_1[4];
  lVar3 = FUN_00359980(param_1,*(uint *)*param_1 >> 0x15 & 0x1f,4,8);
  if (lVar3 == 0) {
    return 0;
  }
  uVar10 = *(uint *)*param_1 >> 0x1b & 3;
  if (uVar10 != 0) {
    lVar4 = FUN_00357d40(param_1,0x22);
    if (lVar4 == 0) {
      return 0;
    }
    if (uVar10 == 2) {
LAB_0035a4c8:
      lVar5 = FUN_004c0be0(param_1[0xe7],param_1[6],8,*(undefined4 *)(lVar4 + 0x44),lVar4);
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = FUN_004c0be0(param_1[0xe7],param_1[6],99,*(undefined4 *)(lVar4 + 0x44),lVar5);
    }
    else {
      if (uVar10 == 3) {
        lVar4 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar4 + 0x44),lVar4,lVar4);
        if (lVar4 == 0) {
          return 0;
        }
        goto LAB_0035a4c8;
      }
      lVar5 = FUN_00357d40(param_1,0xc);
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = FUN_004c0c80(param_1[0xe7],param_1[6],1,*(undefined4 *)(lVar4 + 0x44),lVar4,lVar5);
    }
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,*(undefined4 *)(lVar4 + 0x44));
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_00357d40(param_1,10);
    if (lVar5 == 0) {
      return 0;
    }
    lVar6 = FUN_00357ee0(param_1,0,lVar3);
    if (lVar6 == 0) {
      return 0;
    }
    lVar3 = FUN_00357ee0(param_1,2,lVar3);
    if (lVar3 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0be0(param_1[0xe7],param_1[6],8,*(undefined4 *)(lVar5 + 0x44),lVar5);
    if (lVar7 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],1,*(undefined4 *)(lVar7 + 0x44),lVar6,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    uVar1 = FUN_0050b4a0(*(undefined4 *)(lVar5 + 0x44));
    lVar4 = FUN_004d3800(param_1[0xe7],lVar4,uVar1);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar5 + 0x44),lVar4,lVar6);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1[0xe7],param_1[6],1,*(undefined4 *)(lVar5 + 0x44),lVar5,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar3 = FUN_00357c20(param_1,lVar4,lVar3);
    if (lVar3 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_0050b4a0(*(undefined4 *)(lVar3 + 0x44));
  if ((iVar2 != 4) && (lVar3 = FUN_004d3800(param_1[0xe7],lVar3,4), lVar3 == 0)) {
    return 0;
  }
  lVar3 = FUN_004c0be0(param_1[0xe7],param_1[6],0x2c,0x40204,lVar3);
  if (lVar3 == 0) {
    return 0;
  }
  param_1[6] = param_1[5];
  uVar10 = *(uint *)(*param_1 + 4) >> 0x10 & 7;
  if (uVar10 != 7) {
    thunk_FUN_004cd4c0(&local_10);
    local_10 = 3;
    lVar4 = thunk_FUN_004d3300(param_1[0xe7],param_1[6],0x34,0x40104,3,lVar3);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = thunk_FUN_004d1400(param_1[0xe7],param_1[6],0x10104,
                               CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0be0(param_1[0xe7],param_1[6],0x117,0x10104,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_00357d40(param_1,0xd);
    if (lVar5 == 0) {
      return 0;
    }
    switch(uVar10) {
    case 0:
      lVar4 = FUN_004cb140(param_1[0xe7],param_1[6],0,1);
      break;
    case 1:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xf,lVar4,lVar5);
      break;
    case 2:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,10,lVar4,lVar5);
      break;
    case 3:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xe,lVar4,lVar5);
      break;
    case 4:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xd,lVar4,lVar5);
      break;
    case 5:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xb,lVar4,lVar5);
      break;
    default:
      lVar4 = FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xc,lVar4,lVar5);
    }
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0be0(param_1[0xe7],param_1[6],0x72,*(undefined4 *)(lVar4 + 0x44),lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_004ca5a0(param_1[0xe7],param_1[6],0,1,2);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0d20(param_1[0xe7],param_1[6],0x27,0,lVar4,lVar5);
    if (lVar4 == 0) {
      return 0;
    }
  }
  if ((*(char *)(*(long *)(*(long *)(param_1[0xe7] + 0x80) + 8) + 0x17) != '\0') &&
     (iVar2 = -(*(int *)*param_1 >> 0x1f), iVar2 != 0)) {
    lVar4 = FUN_004ca2c0(0,param_1[0xe7],param_1[6],iVar2,iVar2);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],iVar2,iVar2);
    if (lVar5 == 0) {
      return 0;
    }
    lVar6 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],2,iVar2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar7 = FUN_004ca2c0(0x4000000000000000,param_1[0xe7],param_1[6],2,iVar2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_00357d40(param_1,0x23);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = thunk_FUN_004d3300(param_1[0xe7],param_1[6],0x34,0x20104,3,lVar8);
    if (lVar8 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(param_1[0xe7],param_1[6],5,0x20104,lVar8,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],10,0x20104,lVar7,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],0xcc,0x10104,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar7 = FUN_004ca2c0((double)*(float *)(*param_1 + 0x48),param_1[0xe7],param_1[6],1);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_004ca2c0((double)(float)(int)*(float *)(*param_1 + 0x48),param_1[0xe7],param_1[6],1)
    ;
    if (lVar8 == 0) {
      return 0;
    }
    lVar9 = FUN_004ca2c0((double)((float)(int)*(float *)(*param_1 + 0x48) + 1.0),param_1[0xe7],
                         param_1[6],1);
    if (lVar9 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0be0(param_1[0xe7],param_1[6],0x6d,0x10104,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],5,0x10104,lVar6,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(param_1[0xe7],param_1[6],10,0x10104,lVar6,lVar8);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = thunk_FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xf,lVar7,lVar4);
    if (lVar8 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(param_1[0xe7],param_1[6],10,0x10104,lVar5,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar5 = FUN_004c0d20(param_1[0xe7],param_1[6],0xb6,0x10104,lVar5,lVar7,lVar8);
    if (lVar5 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],10,0x10104,lVar6,lVar9);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = thunk_FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xd,lVar6,lVar4);
    if (lVar6 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0d20(param_1[0xe7],param_1[6],0xb6,0x10104,lVar4,lVar5,lVar6);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0be0(param_1[0xe7],param_1[6],0x2c,0x10204,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_20);
    local_20 = 3;
    lVar5 = thunk_FUN_004d1400(param_1[0xe7],param_1[6],0x10204,
                               CONCAT44(uStack_1c,
                                        CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,3))
                                                )),uStack_18,lVar3);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1[0xe7],param_1[6],5,0x10204,lVar5,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    thunk_FUN_004cd4c0(&local_20);
    local_20 = 0;
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1d = 0;
    local_28 = thunk_FUN_004d1400(param_1[0xe7],param_1[6],0x40204,(ulong)uStack_1c << 0x20,
                                  uStack_18,lVar4);
    if (local_28 == 0) {
      return 0;
    }
    local_30 = lVar3;
    thunk_FUN_004cd620(&local_10);
    local_10 = 0;
    uStack_f = 0;
    uStack_e = 0;
    uStack_d = 1;
    lVar3 = thunk_FUN_004d0fa0(param_1[0xe7],param_1[6],0x40204,CONCAT44(uStack_c,0x1000000),
                               uStack_8,2,&local_30);
    if (lVar3 == 0) {
      return 0;
    }
  }
  FUN_004cd4c0(&local_10);
  local_10 = 3;
  lVar4 = FUN_004ca5a0(param_1[0xe7],param_1[6],0,1,2);
  if (lVar4 == 0) {
    return 0;
  }
  lVar5 = param_1[0xe7];
  lVar6 = param_1[6];
  uVar1 = FUN_0050b380(*(undefined4 *)(lVar3 + 0x44),1);
  lVar5 = thunk_FUN_004d1400(lVar5,lVar6,uVar1,
                             CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f
                                                  ,local_10)))),uStack_8,lVar3);
  if (lVar5 == 0) {
    return 0;
  }
  lVar6 = FUN_004301e0(param_1[0xe7],*(undefined8 *)(*(long *)(param_1[0xe8] + 0xb8) + 8));
  if (lVar6 == 0) {
    return 0;
  }
  lVar5 = FUN_004c0c80(param_1[0xe7],param_1[6],0x140,0x10202,lVar5,lVar6);
  if (lVar5 == 0) {
    return 0;
  }
  lVar3 = FUN_004c0d20(param_1[0xe7],param_1[6],0x141,0,lVar3,lVar4,lVar5);
  if (lVar3 == 0) {
    return 0;
  }
  lVar3 = thunk_FUN_004c4860(param_1[0xe7],param_1[6],0,0);
  if (lVar3 == 0) {
    return 0;
  }
  param_1[6] = param_1[3];
  uVar10 = *(uint *)*param_1;
  if ((uVar10 >> 0x1e & 1) == 0) {
LAB_0035a040:
    iVar2 = -((int)uVar10 >> 0x1f);
    if (iVar2 == 0) {
      return 1;
    }
    lVar4 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],iVar2,iVar2);
    if (lVar4 == 0) {
      return 1;
    }
    lVar6 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],2,iVar2);
    if (lVar6 == 0) {
      return 1;
    }
    lVar3 = FUN_004ca2c0(0x4000000000000000,param_1[0xe7],param_1[6],2,iVar2);
    lVar5 = 0;
    if (lVar3 == 0) {
      return 1;
    }
LAB_0035a56c:
    lVar7 = FUN_00357d40(param_1,0x23);
    if ((((lVar7 != 0) &&
         (lVar7 = thunk_FUN_004d3300(param_1[0xe7],param_1[6],0x34,0x20104,3,lVar7), lVar7 != 0)) &&
        (lVar3 = FUN_004c0c80(param_1[0xe7],param_1[6],5,0x20104,lVar7,lVar3), lVar3 != 0)) &&
       ((lVar3 = FUN_004c0c80(param_1[0xe7],param_1[6],10,0x20104,lVar3,lVar6), lVar3 != 0 &&
        (lVar3 = FUN_004c0c80(param_1[0xe7],param_1[6],0xcc,0x10104,lVar3), lVar3 != 0)))) {
      lVar6 = param_1[0xe7];
      if (*(char *)(*(long *)(*(long *)(lVar6 + 0x80) + 8) + 0x17) == '\0') {
        lVar3 = thunk_FUN_004d33e0(lVar6,param_1[6],0x1a,0x10101,0xd,lVar3,lVar4);
      }
      else {
        lVar4 = FUN_004ca2c0((double)*(float *)(*param_1 + 0x48),lVar6,param_1[6],1);
        if (((lVar4 == 0) ||
            (lVar6 = FUN_004ca2c0((double)((float)(int)*(float *)(*param_1 + 0x48) + 1.0),
                                  param_1[0xe7],param_1[6],1), lVar6 == 0)) ||
           ((lVar3 = FUN_004c0be0(param_1[0xe7],param_1[6],0x6d,0x10104,lVar3), lVar3 == 0 ||
            (lVar3 = FUN_004c0c80(param_1[0xe7],param_1[6],5,0x10104,lVar3,lVar4), lVar3 == 0))))
        goto LAB_0035a7e8;
        lVar3 = thunk_FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xd,lVar3,lVar6);
      }
      if (lVar3 != 0) {
        if (lVar5 == 0) goto LAB_0035a7f4;
        goto LAB_0035a7ec;
      }
    }
LAB_0035a7e8:
    if (lVar5 == 0) {
      return 1;
    }
  }
  else {
    lVar3 = FUN_004ca2c0(0,param_1[0xe7],param_1[3],1);
    if (((((lVar3 == 0) || (lVar4 = FUN_00357d40(param_1,0x21), lVar4 == 0)) ||
         (lVar5 = FUN_00357d40(param_1,0xb), lVar5 == 0)) ||
        ((lVar6 = FUN_004c0c80(param_1[0xe7],param_1[6],5,*(undefined4 *)(lVar4 + 0x44),lVar4,lVar5)
         , lVar6 == 0 ||
         (lVar7 = thunk_FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,10,lVar4,lVar3),
         lVar7 == 0)))) ||
       (lVar4 = FUN_004c0d20(param_1[0xe7],param_1[6],0xb6,*(undefined4 *)(lVar4 + 0x44),lVar5,lVar6
                             ,lVar7), lVar4 == 0)) {
      uVar10 = *(uint *)*param_1;
      goto LAB_0035a040;
    }
    lVar3 = thunk_FUN_004d33e0(param_1[0xe7],param_1[6],0x1a,0x10101,0xf,lVar4,lVar3);
    if (lVar3 == 0) {
      uVar10 = *(uint *)*param_1;
      goto LAB_0035a040;
    }
    iVar2 = -((int)*(uint *)*param_1 >> 0x1f);
    if ((iVar2 == 0) ||
       (lVar4 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],iVar2,iVar2), lVar4 == 0))
    goto LAB_0035a7f4;
    lVar6 = FUN_004ca2c0(0x3ff0000000000000,param_1[0xe7],param_1[6],2,iVar2);
    lVar5 = lVar3;
    if ((lVar6 != 0) &&
       (lVar3 = FUN_004ca2c0(0x4000000000000000,param_1[0xe7],param_1[6],2,iVar2), lVar3 != 0))
    goto LAB_0035a56c;
  }
LAB_0035a7ec:
  lVar3 = lVar5;
LAB_0035a7f4:
  local_10 = 0;
  uStack_f = 0;
  uStack_e = 0;
  uStack_d = 0;
  lVar4 = thunk_FUN_004ccce0(param_1[0xe7],*(undefined8 *)(lVar3 + 0x50),0x10202,1,&local_10);
  if ((lVar4 == 0) ||
     (lVar3 = FUN_004c0d20(param_1[0xe7],*(undefined8 *)(lVar3 + 0x50),0x27,0,lVar3,lVar4),
     lVar3 == 0)) {
    return 0;
  }
  return 1;
}

