// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099d3c、FUN_0009a1a4，操作全局量 LAB_000614aa、LAB_00060c2e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000613c0
// 地址：0x613c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000613c0(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint extraout_r3;
  uint uVar7;
  int iVar8;
  undefined1 auStack_40 [28];
  int local_24;

  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 0:
    if (*(int *)(param_1 + 0xb4) == 0) {
      FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
      iVar8 = *(int *)(param_1 + 0xb4);
LAB_000614aa:
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
      if (iVar8 == 0) {
        FUN_0009a184(param_1 + 0x98,0);
      }
    }
    else {
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00099f5c(param_1 + 0x98,*(undefined4 *)(param_1 + 0x90));
        iVar8 = *(int *)(param_1 + 0xb4);
        goto LAB_000614aa;
      }
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    iVar8 = FUN_0009a1c8(param_1 + 0x98);
    *param_2 = (uint)((7 - *(int *)(param_1 + 0xcc)) + iVar8) >> 3;
    break;
  case 1:
    if (*(int *)(param_1 + 0xb4) == 0) {
      FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
    }
    else if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00099f5c(param_1 + 0x98,*(undefined4 *)(param_1 + 0x90));
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    iVar8 = FUN_0009a1c8(param_1 + 0x98);
    *param_2 = iVar8 + 7U >> 3;
    return 0;
  case 2:
    if ((int)(uint)*(byte *)(param_1 + 0xda) < *(int *)(param_1 + 0xe4)) {
      if (*(int *)(param_1 + 0xb4) == 0) {
        FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
      }
      else if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00099f5c(param_1 + 0x98,*(undefined4 *)(param_1 + 0x90));
      }
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      iVar8 = FUN_0009a1c8(param_1 + 0x98);
      *param_2 = iVar8 + 7U >> 3;
      *(undefined4 *)(param_1 + 0xe4) = 0;
    }
    else {
      *param_2 = 0;
    }
    break;
  case 6:
  case 7:
  case 10:
    piVar2 = (int *)(param_1 + 0x90);
    *param_2 = *(uint *)(param_1 + 0xbc);
    bVar5 = *(char *)(param_1 + 0x104) + 1;
    *(byte *)(param_1 + 0x104) = bVar5;
    if (bVar5 < *(byte *)(param_1 + 0x105)) {
      *param_2 = 0;
      return 0;
    }
    if (*(int *)(param_1 + 0xe8) == 10) {
      if (*(int *)(param_1 + 0xb4) == 0) {
        FUN_0009a184(param_1 + 0x98,*(undefined4 *)(param_1 + 0x94));
      }
      else if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00099f5c(param_1 + 0x98,*piVar2);
      }
      *piVar2 = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      iVar8 = FUN_0009a1c8(param_1 + 0x98);
      iVar8 = (*(byte *)(param_1 + 0x10d) + 7 + iVar8 >> 3) - 3;
      *(int *)(param_1 + 0xec) = iVar8;
      if (0x1fff < iVar8) {
        return 0xd;
      }
      FUN_00099d3c(auStack_40,*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),0);
      iVar8 = 0;
      iVar6 = 0;
      local_24 = 1;
      FUN_0009a1a4(auStack_40,*(undefined4 *)(param_1 + 0xf0));
      uVar3 = iVar6 + 0xd;
      uVar7 = *(uint *)(param_1 + 0xec) & 0x1fff;
      if (uVar3 < 0x20) {
        uVar4 = uVar7 | iVar8 << 0xd;
        uVar7 = uVar4;
      }
      else {
        uVar3 = iVar6 - 0x13;
        FUN_00099f5c(auStack_40,iVar8 << (0x20U - iVar6 & 0xff) | uVar7 >> (uVar3 & 0xff),0x20);
        uVar4 = extraout_r3;
      }
      if (local_24 == 0) {
        FUN_0009a184(auStack_40,uVar3);
      }
      else if (uVar3 != 0) {
        FUN_00099f5c(auStack_40,uVar7,uVar3,uVar4,uVar7,uVar3);
      }
      bVar5 = *(byte *)(param_1 + 0x10d);
LAB_00060c2e:
      iVar8 = param_1 + 0x98;
      uVar3 = (uint)bVar5;
      iVar6 = *(int *)(param_1 + 0x94);
      uVar7 = uVar3 + iVar6;
      if (uVar7 < 0x20) {
        *(uint *)(param_1 + 0x94) = uVar7;
        *piVar2 = *piVar2 << uVar3;
        uVar3 = (uint)*(byte *)(param_1 + 0x10e);
        uVar4 = uVar3 + uVar7;
      }
      else {
        uVar7 = iVar6 + -0x20 + uVar3;
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = *piVar2 << (0x20U - iVar6 & 0xff);
        }
        FUN_00099f5c(iVar8,iVar1,0x20);
        *(uint *)(param_1 + 0x94) = uVar7;
        *piVar2 = 0;
        uVar3 = (uint)*(byte *)(param_1 + 0x10e);
        uVar4 = uVar3 + uVar7;
      }
      if (uVar4 < 0x20) {
        *(uint *)(param_1 + 0x94) = uVar4;
        *piVar2 = *piVar2 << uVar3;
        goto LAB_00060c6a;
      }
      iVar6 = 0;
      if (uVar7 != 0) {
        iVar6 = *piVar2 << (0x20 - uVar7 & 0xff);
      }
      FUN_00099f5c(iVar8,iVar6,0x20);
      *(uint *)(param_1 + 0x94) = (uVar3 - 0x20) + uVar7;
      *piVar2 = 0;
      *(undefined1 *)(param_1 + 0x104) = 0;
      if (*(int *)(param_1 + 0xb4) != 0) goto LAB_00060c76;
LAB_00060cf2:
      FUN_0009a184(iVar8,*(undefined4 *)(param_1 + 0x94));
      iVar6 = *(int *)(param_1 + 0xb4);
    }
    else {
      bVar5 = *(byte *)(param_1 + 0x10d);
      iVar8 = 8;
      if (piVar2 != (int *)0x0) goto LAB_00060c2e;
LAB_00060c6a:
      *(undefined1 *)(param_1 + 0x104) = 0;
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_00060cf2;
LAB_00060c76:
      if (*(int *)(param_1 + 0x94) == 0) goto LAB_00060c7e;
      FUN_00099f5c(iVar8,*piVar2);
      iVar6 = *(int *)(param_1 + 0xb4);
    }
    *piVar2 = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    if (iVar6 == 0) {
      FUN_0009a184(iVar8,0);
    }
LAB_00060c7e:
    *piVar2 = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    iVar8 = FUN_0009a1c8(iVar8);
    *param_2 = iVar8 + 7U >> 3;
    if (*(byte *)(param_1 + 0xfd) != 0) {
      bVar5 = *(char *)(param_1 + 0xfc) + 1;
      if (*(byte *)(param_1 + 0xfd) <= bVar5) {
        *(undefined1 *)(param_1 + 0xfc) = 0;
        *(undefined1 *)(param_1 + 0x105) = *(undefined1 *)(param_1 + 0x10c);
        return 0;
      }
      *(byte *)(param_1 + 0xfc) = bVar5;
    }
    return 0;
  }
  return 0;
}
