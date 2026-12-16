// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_unsafe_region_rectangle_intersect、dfb_region_rectangle_intersect，操作全局量 LAB_00063c3c、LAB_00063c6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063ba4
// 地址：0x63ba4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00063ba4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0x192fa3ac;
  }
  if ((*(int *)(iVar2 + 0x3c) == 0) || (*(int *)(iVar2 + 0x40) == 0)) {
LAB_00063c3c:
    uVar3 = 0x192fa3b0;
  }
  else {
    if (param_2 == (int *)0x0) {
      local_28 = *(int *)(iVar2 + 0x34);
      local_24 = *(int *)(iVar2 + 0x38);
      *(undefined1 *)(iVar2 + 0x55) = 0;
      local_20 = *(int *)(iVar2 + 0x3c) + local_28 + -1;
      local_1c = *(int *)(iVar2 + 0x40) + local_24 + -1;
      if (*(int *)(iVar2 + 0xdc) != local_28) goto LAB_00063c6c;
    }
    else {
      local_20 = param_2[2] + *(int *)(iVar2 + 0x14);
      local_28 = *(int *)(iVar2 + 0x14) + *param_2;
      local_24 = param_2[1] + *(int *)(iVar2 + 0x18);
      local_1c = *(int *)(iVar2 + 0x18) + param_2[3];
      iVar1 = dfb_unsafe_region_rectangle_intersect(&local_28,iVar2 + 0x14);
      if (iVar1 == 0) {
        return 0x192fa3b1;
      }
      *(undefined1 *)(iVar2 + 0x55) = 1;
      *(int *)(iVar2 + 0x58) = local_28;
      *(int *)(iVar2 + 0x5c) = local_24;
      *(int *)(iVar2 + 0x60) = local_20;
      *(int *)(iVar2 + 100) = local_1c;
      iVar1 = dfb_region_rectangle_intersect(&local_28,iVar2 + 0x34);
      if (iVar1 == 0) goto LAB_00063c3c;
      if (*(int *)(iVar2 + 0xdc) != local_28) goto LAB_00063c6c;
    }
    if (((*(int *)(iVar2 + 0xe0) != local_24) || (*(int *)(iVar2 + 0xe4) != local_20)) ||
       (*(int *)(iVar2 + 0xe8) != local_1c)) {
LAB_00063c6c:
      *(int *)(iVar2 + 0xdc) = local_28;
      *(int *)(iVar2 + 0xe0) = local_24;
      *(int *)(iVar2 + 0xe4) = local_20;
      *(int *)(iVar2 + 0xe8) = local_1c;
      *(uint *)(iVar2 + 0xcc) = *(uint *)(iVar2 + 0xcc) | 4;
      return 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}
