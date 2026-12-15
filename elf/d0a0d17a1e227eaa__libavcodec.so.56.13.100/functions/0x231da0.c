// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00231da0
// 地址：0x231da0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00231da0(int param_1,ushort *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  *(char *)(param_1 + 0xc0) = (char)param_3;
  *(char *)(param_1 + 0xc1) = (char)param_4;
  uVar6 = (uint)*param_2;
  uVar7 = (uint)param_2[1];
  uVar5 = (uint)param_2[2];
  uVar3 = (uint)param_2[3];
  iVar1 = uVar7 - uVar6;
  iVar9 = uVar3 - uVar5;
  iVar2 = iVar9;
  if (iVar9 < iVar1) {
    iVar2 = iVar1;
  }
  if (0 < param_3) {
    iVar8 = param_1 + param_3 * 4;
    iVar4 = param_1 + param_3 * 2;
    do {
      *(short *)(iVar8 + -4) = (short)iVar1;
      *(byte *)(iVar4 + 0x7e) = (byte)uVar6 & 1;
      *(short *)(iVar8 + -2) = (short)iVar9;
      *(byte *)(iVar4 + 0x7f) = (byte)uVar5 & 1;
      iVar4 = iVar4 + -2;
      uVar7 = (int)(uVar7 + 1) >> 1;
      uVar3 = (int)(uVar3 + 1) >> 1;
      uVar6 = (int)(uVar6 + 1) >> 1;
      uVar5 = (int)(uVar5 + 1) >> 1;
      iVar8 = iVar8 + -4;
      iVar9 = uVar3 - uVar5;
      iVar1 = uVar7 - uVar6;
    } while (param_1 != iVar4);
  }
  if (param_4 == 1) {
    uVar3 = iVar2 + 6;
  }
  else {
    if (param_4 != 2) {
      if (param_4 != 0) {
        return 0xffffffff;
      }
      if (0x1ffffffe < iVar2 + 0xcU) {
        *(undefined4 *)(param_1 + 200) = 0;
        return 0xfffffff4;
      }
      iVar2 = av_malloc((iVar2 + 0xcU) * 4);
      *(int *)(param_1 + 200) = iVar2;
      goto joined_r0x00231e3c;
    }
    uVar3 = iVar2 + 0xc;
  }
  if (0x1ffffffe < uVar3) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    return 0xfffffff4;
  }
  iVar2 = av_malloc(uVar3 << 2);
  *(int *)(param_1 + 0xc4) = iVar2;
joined_r0x00231e3c:
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  return 0;
}
