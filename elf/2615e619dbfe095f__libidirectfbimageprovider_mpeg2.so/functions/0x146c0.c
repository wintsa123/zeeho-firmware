// 功能：实现 MPEG2_Decode：解析输入并执行相应处理流程；调用 malloc、MPEG2_Error、MPEG2_Decode_Picture、MPEG2_Output_Last_Frame_of_Sequence、free，使用字符串 "backward_reference_frame[] malloc failed "，并访问全局量 DAT_00016f04，根据条件分支处理。
// 名称：MPEG2_Decode
// 地址：0x146c0
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 MPEG2_Decode(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  size_t __size;

  *(undefined4 *)(param_1 + 0x67c) = param_2;
  *(undefined4 *)(param_1 + 0x680) = param_3;
  if (*(int *)(param_1 + 0x12b8) == 0) {
    iVar6 = 1;
    *(undefined4 *)(param_1 + 0x590) = 1;
    iVar3 = *(int *)(param_1 + 0x558) + 0xf;
    *(undefined4 *)(param_1 + 0x60c) = 1;
    if (iVar3 < 0) {
      iVar3 = *(int *)(param_1 + 0x558) + 0x1e;
    }
    *(undefined4 *)(param_1 + 0x5f8) = 1;
    iVar3 = iVar3 >> 4;
    uVar4 = 6;
    *(undefined4 *)(param_1 + 0x594) = 1;
    *(int *)(param_1 + 0x560) = iVar3;
    *(undefined4 *)(param_1 + 0x5f0) = 3;
    *(undefined4 *)(param_1 + 0x5b4) = 5;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x558) + 0xf;
    if (iVar3 < 0) {
      iVar3 = *(int *)(param_1 + 0x558) + 0x1e;
    }
    iVar3 = iVar3 >> 4;
    *(int *)(param_1 + 0x560) = iVar3;
    if (*(int *)(param_1 + 0x590) == 0) {
      iVar6 = *(int *)(param_1 + 0x594);
      iVar1 = *(int *)(param_1 + 0x55c) + 0x1f;
      iVar5 = *(int *)(param_1 + 0x55c) + 0x3e;
      if (-1 < iVar1) {
        iVar5 = iVar1;
      }
      iVar5 = (iVar5 >> 5) << 1;
      uVar4 = *(undefined4 *)(&DAT_00016f04 + (iVar6 + -1) * 4);
      goto LAB_00014720;
    }
    iVar6 = *(int *)(param_1 + 0x594);
    uVar4 = *(undefined4 *)(&DAT_00016f04 + (iVar6 + -1) * 4);
  }
  iVar1 = *(int *)(param_1 + 0x55c) + 0xf;
  iVar5 = *(int *)(param_1 + 0x55c) + 0x1e;
  if (-1 < iVar1) {
    iVar5 = iVar1;
  }
  iVar5 = iVar5 >> 4;
LAB_00014720:
  iVar3 = iVar3 << 4;
  *(int *)(param_1 + 0x564) = iVar5;
  iVar5 = iVar5 << 4;
  *(int *)(param_1 + 0x538) = iVar3;
  *(int *)(param_1 + 0x53c) = iVar5;
  if (iVar6 == 3) {
    *(int *)(param_1 + 0x540) = iVar3;
  }
  else {
    if (iVar6 == 1) {
      iVar5 = iVar5 >> 1;
    }
    *(int *)(param_1 + 0x540) = iVar3 >> 1;
  }
  iVar3 = 0;
  *(int *)(param_1 + 0x544) = iVar5;
  *(undefined4 *)(param_1 + 0x548) = uVar4;
  puVar7 = (undefined4 *)(param_1 + 0x508);
  do {
    if (iVar3 == 0) {
      __size = *(int *)(param_1 + 0x53c) * *(int *)(param_1 + 0x538);
    }
    else {
      __size = *(int *)(param_1 + 0x544) * *(int *)(param_1 + 0x540);
    }
    pvVar2 = malloc(__size);
    iVar3 = iVar3 + 1;
    *puVar7 = pvVar2;
    if (pvVar2 == (void *)0x0) {
      MPEG2_Error(param_1,"backward_reference_frame[] malloc failed\n");
    }
    pvVar2 = malloc(__size);
    puVar7[3] = pvVar2;
    if (pvVar2 == (void *)0x0) {
      MPEG2_Error(param_1,"forward_reference_frame[] malloc failed\n");
    }
    pvVar2 = malloc(__size);
    puVar7[6] = pvVar2;
    if (pvVar2 == (void *)0x0) {
      MPEG2_Error(param_1,"auxframe[] malloc failed\n");
    }
    puVar7 = puVar7 + 1;
  } while (iVar3 != 3);
  MPEG2_Decode_Picture(param_1,0);
  if (*(int *)(param_1 + 0x54c) == 0) {
    MPEG2_Output_Last_Frame_of_Sequence(param_1,1);
  }
  *(undefined4 *)(param_1 + 0x12b8) = 0;
  puVar7 = (undefined4 *)(param_1 + 0x508);
  do {
    puVar8 = puVar7 + 1;
    free((void *)*puVar7);
    free((void *)puVar7[3]);
    free((void *)puVar7[6]);
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)(param_1 + 0x514));
  return 0;
}
