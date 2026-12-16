// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003da54
// 地址：0x3da54
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003da54(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *local_60;
  int local_5c;
  int *local_58;
  int local_38;
  uint local_2c [2];

  if (param_4 < 1) {
    iVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    iVar9 = 0;
    iVar10 = 0;
    local_5c = 0;
    piVar8 = (int *)(param_2 + param_6 * 4);
    local_38 = -0x7fffffff;
    local_58 = param_1;
    do {
      if (0 < param_6) {
        piVar5 = local_58;
        piVar6 = (int *)(param_2 + local_5c * 4);
        local_60 = (int *)(local_5c * 4 + param_3);
        do {
          piVar7 = piVar6 + 1;
          iVar3 = *piVar6;
          if (*local_60 < iVar3) {
            iVar2 = *piVar5;
            iVar4 = iVar3 - *local_60;
            iVar12 = iVar2 << 0x17;
            if (iVar4 < 0x6000000) {
              iVar4 = (int)((ulonglong)
                            ((longlong)
                             ((int)((ulonglong)((longlong)iVar4 * 0x4799051f) >> 0x20) * 2 +
                             0x2a4d3c3) * (longlong)iVar12) >> 0x20);
              iVar3 = (int)((ulonglong)
                            ((longlong)
                             ((int)((ulonglong)((longlong)iVar3 * 0x4799051f) >> 0x20) * 2 +
                             0x2a4d3c3) * (longlong)iVar12) >> 0x20);
              uVar1 = FUN_000a4688(0x4799051f,iVar2,local_2c);
              if ((int)local_2c[0] < 0) {
                if ((int)local_2c[0] < -0x1f) {
                  iVar2 = 0;
                }
                else {
                  iVar2 = ((int)uVar1 >> (~local_2c[0] & 0xff)) + 1 >> 1;
                  iVar11 = iVar11 + iVar2;
                }
              }
              else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
                iVar2 = uVar1 << (local_2c[0] & 0xff);
                if (iVar2 < -0x7fffffff) {
                  iVar2 = local_38;
                }
                iVar11 = iVar11 + iVar2;
              }
              else if ((int)uVar1 < 1) {
                iVar11 = iVar11 + -0x7fffffff;
                iVar2 = -0x7fffffff;
              }
              else {
                iVar2 = 0x7fffffff;
                iVar11 = iVar11 + 0x7fffffff;
              }
              iVar10 = iVar10 + iVar4;
              iVar9 = iVar9 + iVar3;
            }
            else {
              iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar12) >> 0x20);
              iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar12) >> 0x20);
              iVar10 = iVar10 + iVar4;
              iVar9 = iVar9 + iVar3;
              iVar11 = iVar11 + iVar2;
            }
          }
          else {
            iVar2 = 0;
            iVar3 = 0;
            iVar4 = 0;
          }
          piVar5[0x3c] = iVar4;
          piVar5[0x78] = iVar3;
          piVar5[0xb4] = iVar2;
          piVar5 = piVar5 + 1;
          piVar6 = piVar7;
          local_60 = local_60 + 1;
        } while (piVar7 != piVar8);
      }
      local_5c = local_5c + param_5;
      local_58 = local_58 + param_5;
      piVar8 = piVar8 + param_5;
    } while (local_5c < param_4);
    iVar10 = iVar10 >> 0x10;
    iVar9 = iVar9 >> 0x10;
  }
  param_1[0xf0] = iVar10;
  param_1[0xf1] = iVar9;
  param_1[0xf2] = iVar11;
  return;
}
