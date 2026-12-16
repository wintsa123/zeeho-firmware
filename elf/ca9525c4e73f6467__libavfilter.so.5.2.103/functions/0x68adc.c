// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_000399b0，操作全局量 UNK_00020250，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068adc
// 地址：0x68adc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00068adc(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int local_34;
  int local_30;
  int local_2c;

  iVar9 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar9 + 0x2c);
  iVar8 = **(int **)(iVar9 + 0x20);
  local_34 = param_2;
  iVar1 = av_frame_is_writable(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0007a260(iVar8,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18));
    if (iVar1 == 0) {
      av_frame_free(&local_34);
      return 0xfffffff4;
    }
    av_frame_copy_props(iVar1,local_34);
  }
  else {
    iVar1 = local_34;
  }
  piVar6 = (int *)((int)DWORD_ARRAY_000100fc + iVar5 + 0x44);
  puVar2 = (uint *)(&UNK_00020250 + iVar5);
  iVar11 = 0;
  do {
    if (((puVar2[1] == 0) || (piVar6[1] << 0x1e < 0)) && (*piVar6 != 0)) {
      iVar10 = iVar11 * 0x4046;
      puVar12 = (uint *)(piVar6 + 0x3044);
      do {
        uVar7 = piVar6[0x42];
        iVar4 = iVar5 + ((uVar7 & 0x3f) + iVar10) * 4;
        *(int *)((int)DWORD_ARRAY_000100fc + iVar4 + 0x4c) =
             *(int *)(iVar5 + ((uVar7 - 0x37 & 0x3f) + iVar10 + 0x4052) * 4) +
             *(int *)(iVar5 + ((uVar7 - 0x18 & 0x3f) + iVar10 + 0x4052) * 4);
        piVar6[0x42] = uVar7 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + iVar4 + 0x4c) & 0x3ff;
      } while (puVar2 != puVar12);
      puVar2[1] = 1;
    }
    iVar11 = iVar11 + 1;
    piVar6 = piVar6 + 0x4046;
    puVar2 = puVar2 + 0x4046;
  } while (iVar11 != 4);
  iVar11 = *(int *)(*(int *)(iVar9 + 0x30) + 0x1c);
  if (*(int *)(iVar5 + 0x18) <= iVar11) {
    iVar11 = *(int *)(iVar5 + 0x18);
  }
  local_30 = local_34;
  local_2c = iVar1;
  (*(code *)**(undefined4 **)(iVar9 + 0x38))(iVar9,0x68c1d,&local_30,0,iVar11);
  if (local_34 != iVar1) {
    av_frame_free(&local_34);
  }
  uVar3 = FUN_000399b0(iVar8,iVar1);
  return uVar3;
}
