// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f9568、FUN_000fa08c、__asan_internal_strcmp、FUN_000f4a28、__asan_cplus_demangle_fill_dtor，操作全局量 LAB_000fa266、DAT_001162b4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000fa1a4
// 地址：0xfa1a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000fa1a4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int iVar11;

  pbVar8 = *(byte **)(param_1 + 0xc);
  uVar6 = (uint)*pbVar8;
  if (uVar6 - 0x30 < 10) {
    piVar1 = (int *)FUN_000f9568();
    if (**(char **)(param_1 + 0xc) != 'B') {
      return piVar1;
    }
    goto LAB_000fa266;
  }
  if (uVar6 - 0x61 < 0x1a) {
    if ((uVar6 == 0x6f) && (pbVar8[1] == 0x6e)) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    }
    piVar1 = (int *)FUN_000fa08c(param_1);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0x32)) {
      uVar2 = *(undefined4 *)piVar1[2];
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 7 + ((undefined4 *)piVar1[2])[2];
      iVar3 = __asan_internal_strcmp(uVar2,&DAT_001162b4);
      if (iVar3 == 0) {
        uVar2 = FUN_000f9568(param_1);
        piVar1 = (int *)FUN_000f4a28(param_1,0x37,piVar1,uVar2);
        uVar6 = (uint)**(byte **)(param_1 + 0xc);
        goto LAB_000fa1e0;
      }
    }
LAB_000fa1dc:
    uVar6 = (uint)**(byte **)(param_1 + 0xc);
  }
  else if (uVar6 - 0x43 < 2) {
    piVar5 = *(int **)(param_1 + 0x28);
    if ((piVar5 == (int *)0x0) || ((*piVar5 != 0 && (*piVar5 != 0x18)))) {
      if (uVar6 == 0x43) goto LAB_000fa2a4;
LAB_000fa338:
      switch(pbVar8[1]) {
      case 0x30:
        uVar2 = 1;
        break;
      case 0x31:
        uVar2 = 2;
        break;
      case 0x32:
        uVar2 = 3;
        break;
      default:
        piVar1 = (int *)0x0;
        goto LAB_000fa1e0;
      case 0x34:
        uVar2 = 4;
        break;
      case 0x35:
        uVar2 = 5;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      pbVar8 = pbVar8 + 2;
      *(byte **)(param_1 + 0xc) = pbVar8;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        pbVar8 = (byte *)(iVar3 + 1);
        unaff_r7 = 0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        piVar1[1] = unaff_r7;
        *(byte **)(param_1 + 0x14) = pbVar8;
      }
      iVar3 = __asan_cplus_demangle_fill_dtor(piVar1,uVar2);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) {
        uVar6 = (uint)*pbVar8;
        piVar1 = (int *)0x0;
        goto LAB_000fa1e0;
      }
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + piVar5[3];
      uVar6 = (uint)*pbVar8;
      if (uVar6 != 0x43) {
        if (uVar6 != 0x44) goto LAB_000fa28e;
        goto LAB_000fa338;
      }
LAB_000fa2a4:
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x49) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 1;
        uVar6 = (uint)pbVar8[2];
        if (4 < uVar6 - 0x31) {
          uVar6 = (uint)pbVar8[1];
          piVar1 = (int *)0x0;
          goto LAB_000fa1e0;
        }
        pbVar8 = pbVar8 + 3;
        *(byte **)(param_1 + 0xc) = pbVar8;
        __asan_cplus_demangle_type(param_1);
        piVar5 = *(int **)(param_1 + 0x28);
      }
      else {
        if (4 < uVar6 - 0x31) {
          return (int *)0x0;
        }
        pbVar8 = pbVar8 + 2;
        *(byte **)(param_1 + 0xc) = pbVar8;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar7 < iVar3) {
        iVar9 = iVar7 + 1;
        pbVar8 = (byte *)0x0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
        iVar9 = iVar3;
      }
      if (iVar7 < iVar3) {
        piVar1[1] = (int)pbVar8;
        *(int *)(param_1 + 0x14) = iVar9;
      }
      iVar3 = __asan_cplus_demangle_fill_ctor(piVar1,uVar6 - 0x30,piVar5);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) goto LAB_000fa3f8;
    }
LAB_000fa2ea:
    uVar6 = (uint)*pbVar8;
  }
  else {
    if (uVar6 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      piVar1 = (int *)FUN_000f9568();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = FUN_000f4dd0(param_1);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      goto LAB_000fa1dc;
    }
    if (uVar6 != 0x55) {
      return (int *)0x0;
    }
    if (pbVar8[1] == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x6c) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 2;
        iVar3 = FUN_000f9fec();
        pbVar8 = *(byte **)(param_1 + 0xc);
        if (iVar3 == 0) {
          piVar1 = (int *)0x0;
          goto LAB_000fa2ea;
        }
        uVar6 = (uint)*pbVar8;
        if (uVar6 == 0x45) {
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          iVar7 = FUN_000f4cd0(param_1);
          if ((-1 < iVar7) && (iVar9 = *(int *)(param_1 + 0x14), iVar9 < *(int *)(param_1 + 0x18)))
          {
            iVar10 = *(int *)(param_1 + 0x10);
            iVar4 = *(int *)(param_1 + 0x20);
            iVar11 = *(int *)(param_1 + 0x24);
            piVar1 = (int *)(iVar10 + iVar9 * 0x10);
            piVar1[1] = 0;
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(undefined4 *)(iVar10 + iVar9 * 0x10) = 0x46;
            piVar1[2] = iVar3;
            piVar1[3] = iVar7;
            if (iVar4 < iVar11) goto LAB_000fa248;
          }
          goto LAB_000fa3f6;
        }
      }
LAB_000fa28e:
      piVar1 = (int *)0x0;
    }
    else {
      if (pbVar8[1] != 0x74) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 != 0x74) goto LAB_000fa28e;
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
      iVar3 = FUN_000f4cd0();
      if ((-1 < iVar3) && (iVar7 = *(int *)(param_1 + 0x14), iVar7 < *(int *)(param_1 + 0x18))) {
        iVar9 = *(int *)(param_1 + 0x10);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar10 = *(int *)(param_1 + 0x24);
        piVar1 = (int *)(iVar9 + iVar7 * 0x10);
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0x48;
        piVar1[2] = iVar3;
        if (iVar4 < iVar10) {
LAB_000fa248:
          pbVar8 = *(byte **)(param_1 + 0xc);
          *(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = piVar1;
          *(int *)(param_1 + 0x20) = iVar4 + 1;
          uVar6 = (uint)*pbVar8;
          goto LAB_000fa1e0;
        }
      }
LAB_000fa3f6:
      pbVar8 = *(byte **)(param_1 + 0xc);
LAB_000fa3f8:
      uVar6 = (uint)*pbVar8;
      piVar1 = (int *)0x0;
    }
  }
LAB_000fa1e0:
  if (uVar6 != 0x42) {
    return piVar1;
  }
LAB_000fa266:
  piVar1 = (int *)FUN_000f95fc(param_1,piVar1);
  return piVar1;
}
