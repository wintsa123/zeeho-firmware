// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419352d0、FUN_419353d4、FUN_419352fc、FUN_41935234、FUN_4187c7ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41932216
// 地址：0x41932216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41932216(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                char param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_34 [2];
  undefined4 *local_2c [2];

  if (-1 < param_2) {
    param_8 = param_8 + *(int *)(*(int *)(param_1 + 4) + 0x2a4);
    local_2c[0] = &QArrayData::shared_null;
    local_34[0] = param_2;
    FUN_419352d0(local_2c,*(int *)(*(int *)(param_1 + 0x1c) + 4) + -1);
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 0x1c) + 4) + -1; iVar3 = iVar3 + 1) {
      iVar1 = FUN_419353d4(*(undefined4 *)(param_1 + 4),iVar3);
      if (iVar1 == 0) {
        FUN_419352fc(local_2c,*(int *)(param_1 + 0x1c) +
                              *(int *)(*(int *)(param_1 + 0x1c) + 0xc) + iVar3 * 4);
      }
    }
    if (param_7 == '\0') {
      iVar3 = local_34[0];
      while ((0 < iVar3 &&
             ((*(int *)((int)local_2c[0] + local_2c[0][3] + local_34[0] * 4) -
              *(int *)((int)local_2c[0] + (iVar3 + -1) * 4 + local_2c[0][3])) + param_8 <= param_4))
            ) {
        iVar3 = iVar3 + -1;
      }
      iVar3 = (local_34[0] - iVar3) + 1;
      if (param_5 == 2) {
        param_3 = (local_34[0] - iVar3) + 1;
      }
      else if (param_5 == 3) {
        param_3 = local_34[0] - iVar3 / 2;
      }
      else if (param_5 == 1) {
        param_3 = local_34[0];
      }
    }
    else {
      if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
      if (iVar3 == param_6) {
        param_3 = *(int *)((int)local_2c[0] + local_2c[0][3] + local_34[0] * 4);
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 4);
        if (iVar3 != 0) {
          iVar1 = FUN_41935234(param_1 + 0x24,local_34,0,iVar3 + -1);
          iVar2 = *(int *)(param_1 + 0x20);
          iVar3 = iVar1;
          while ((param_3 < iVar3 &&
                 ((*(int *)(iVar2 + iVar1 * 4 + *(int *)(iVar2 + 0xc)) -
                  *(int *)(*(int *)(iVar2 + 0xc) + iVar2 + (iVar3 + -1) * 4)) + param_8 <= param_4))
                ) {
            iVar3 = iVar3 + -1;
          }
          iVar3 = (iVar1 - iVar3) + 1;
          if (param_5 == 2) {
            param_3 = (iVar1 - iVar3) + 1;
          }
          else if (param_5 == 3) {
            param_3 = iVar1 - iVar3 / 2;
          }
          else if (param_5 == 1) {
            param_3 = iVar1;
          }
        }
      }
    }
    FUN_4187c7ce(local_2c);
  }
  return param_3;
}
