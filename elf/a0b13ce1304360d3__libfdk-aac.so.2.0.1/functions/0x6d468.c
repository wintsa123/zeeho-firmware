// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4814、FUN_0009f264、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006d468
// 地址：0x6d468
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d468(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  if (*param_1 < param_6) {
    uVar1 = 0x8000;
  }
  else {
    param_1[1] = param_6;
    iVar2 = FUN_000a4814(0x6487ed80,param_6 << 1,local_2c);
    iVar4 = local_2c[0];
    local_2c[0] = 1;
    uVar9 = iVar4 - 0x1e;
    uVar10 = uVar9;
    if ((int)uVar9 < 1) {
      uVar10 = 0x1e - iVar4;
    }
    if ((int)uVar9 < 1) {
      iVar2 = iVar2 >> (uVar10 & 0xff);
    }
    else {
      iVar2 = iVar2 << (uVar10 & 0xff);
    }
    if (-1 < param_1[1]) {
      iVar8 = 0;
      iVar4 = 0;
      do {
        iVar3 = FUN_0009f264(iVar4,local_2c[0]);
        iVar5 = param_1[1];
        *(int *)(param_1[8] + iVar8 * 4) =
             (int)((ulonglong)
                   ((longlong)((int)((ulonglong)((longlong)iVar3 * (longlong)iVar3) >> 0x20) << 1) *
                   0x68db8b80) >> 0x20) << 1;
        iVar8 = iVar8 + 1;
        iVar4 = iVar4 + iVar2;
      } while (iVar8 <= iVar5);
    }
    param_1[0xe] = 0;
    *(undefined1 *)(param_1 + 9) = 0xf3;
    param_1[0xc] = 0;
    param_1[10] = 0;
    param_1[0xf] = 0x1f;
    iVar4 = *param_2;
    iVar2 = param_2[1];
    param_1[0xd] = 0x1f;
    param_1[0xb] = 0x1f;
    iVar4 = FUN_000a4814((int)((ulonglong)((longlong)iVar4 * (longlong)iVar4) >> 0x20) << 1,
                         (int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20) << 1,
                         param_1 + 0x11);
    param_1[0x10] = iVar4;
    uVar9 = (int)((ulonglong)((longlong)*param_2 * (longlong)param_4) >> 0x20) * 2;
    param_1[0x12] = uVar9;
    uVar7 = (int)((ulonglong)((longlong)param_2[1] * (longlong)param_4) >> 0x20) * 2;
    uVar10 = uVar7;
    if ((int)uVar7 < (int)uVar9) {
      uVar10 = uVar9;
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      if ((int)uVar10 < 0) {
        uVar10 = ~uVar10;
      }
      uVar6 = LZCOUNT(uVar10) - 1;
      if ((int)uVar6 < 1) {
        uVar10 = 1 - LZCOUNT(uVar10);
        uVar7 = (int)uVar7 >> (uVar10 & 0xff);
        uVar9 = (int)uVar9 >> (uVar10 & 0xff);
      }
      else {
        uVar9 = uVar9 << (uVar6 & 0xff);
        uVar7 = uVar7 << (uVar6 & 0xff);
      }
    }
    param_1[0x12] = uVar9;
    uVar1 = 0;
    iVar4 = (param_3 + param_5) - uVar6;
    param_1[0x13] = uVar7;
    param_1[0x14] = iVar4;
    param_1[4] = iVar4 + 1;
    param_1[7] = iVar4 + 4;
    param_1[2] = (int)uVar9 >> 1;
    param_1[5] = (int)uVar9 >> 4;
    param_1[3] = (int)uVar7 >> 1;
    param_1[6] = (int)uVar7 >> 4;
  }
  return uVar1;
}
