// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072180，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072bf0
// 地址：0x72bf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072bf0(int *param_1,byte *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  byte local_30;
  byte local_2f;
  undefined1 local_2e;
  uint local_2c;
  int local_28;
  byte local_24;
  undefined1 local_23;

  if (param_1 == (int *)0x0 || param_2 == (byte *)0x0) {
    return 0x80;
  }
  *(undefined1 *)(param_1 + 6) = param_4;
  iVar1 = *(int *)(param_2 + 8);
  param_1[5] = 0;
  *param_1 = iVar1;
  local_2c = (uint)*param_2;
  *(byte *)(param_1 + 3) = *param_2;
  local_2f = param_2[2];
  *(byte *)((int)param_1 + 0xd) = local_2f;
  local_30 = param_2[1];
  *(byte *)((int)param_1 + 0xe) = local_30;
  local_28 = *(int *)(param_2 + 4);
  param_1[4] = local_28;
  *(byte *)((int)param_1 + 0x51) = param_2[0xc];
  local_24 = param_2[0xd];
  *(byte *)((int)param_1 + 0x52) = local_24;
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
  }
  else if (iVar1 == 8) {
    *(undefined2 *)(param_1 + 1) = 0x101;
    *(undefined1 *)((int)param_1 + 6) = 2;
    if (*(byte *)(param_1 + 1) < 2) {
      if (*(byte *)(param_1 + 1) != 0) {
        local_2e = 0;
        local_23 = param_4;
        iVar1 = FUN_00072180(param_1[2],&local_30);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      return 0;
    }
  }
  return 0x8000;
}
