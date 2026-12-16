// 功能：实现 dfb_surface_buffer_find_allocation：查询、读取或获取所需数据；调用 Core_GetIdentity，操作全局量 LAB_00059a92、LAB_00059a74，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_buffer_find_allocation
// 地址：0x599f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_find_allocation(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  if (((*(int *)(param_1 + 0x188) << 0x15 < 0) && (*(int *)(param_1 + 0x100) << 0x17 < 0)) &&
     (iVar6 = *(int *)(*(int *)(param_1 + 200) + 0x18), iVar7 = Core_GetIdentity(), iVar6 == iVar7))
  {
    iVar7 = **(int **)(param_1 + 0xdc);
  }
  else if (*(int *)(param_1 + 0xe0) < 1) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    param_2 = param_2 * 4;
    iVar7 = 0;
    iVar5 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xdc) + iVar5 * 4);
        if (iVar4 == 0) goto LAB_00059a92;
        if (param_4 != 0) break;
        uVar1 = *(uint *)(*(int *)(iVar4 + 0xdc) + param_2);
LAB_00059a74:
        bVar8 = *(uint *)(iVar4 + 0xb0) == *(uint *)(param_1 + 0xb0);
        if (*(uint *)(iVar4 + 0xb0) < *(uint *)(param_1 + 0xb0)) {
LAB_00059a80:
          if ((param_3 & ~uVar1) == 0) {
            iVar6 = iVar4;
          }
        }
        else {
LAB_00059a4a:
          if ((!bVar8) || (*(uint *)(param_1 + 0xb4) <= *(uint *)(iVar4 + 0xb4))) {
            iVar7 = iVar4;
            if ((param_3 & ~uVar1) == 0) {
              return iVar4;
            }
            goto LAB_00059a54;
          }
          if ((param_3 & ~uVar1) == 0) {
            iVar6 = iVar4;
          }
        }
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 0xe0) <= iVar5) goto LAB_00059a92;
      }
      uVar1 = *(uint *)(*(int *)(iVar4 + 0xdc) + param_2);
      if (((*(uint *)(iVar4 + 0xd8) & 4) == 0) || ((int)(uVar1 << 0x1b) < 0)) {
        bVar8 = *(uint *)(iVar4 + 0xb0) == *(uint *)(param_1 + 0xb0);
        if (*(uint *)(param_1 + 0xb0) <= *(uint *)(iVar4 + 0xb0)) goto LAB_00059a4a;
        goto LAB_00059a80;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 200) + 0x18);
      iVar2 = Core_GetIdentity();
      if (iVar3 == iVar2) {
        uVar1 = *(uint *)(*(int *)(iVar4 + 0xdc) + param_2);
        goto LAB_00059a74;
      }
LAB_00059a54:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xe0));
LAB_00059a92:
    if (iVar7 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (param_4 ^ 1) & 1;
    }
    if (uVar1 == 0) {
      iVar7 = iVar6;
    }
  }
  return iVar7;
}
