// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fe14，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004fec8
// 地址：0x4fec8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004fec8(undefined4 *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  if (param_1[4] == 0) {
    uVar1 = (uint)*pbVar2;
    if (uVar1 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      param_1[3] = uVar1;
      *param_1 = pbVar2 + 1;
    }
  }
  else {
    if ((pbVar2 == (byte *)0x0) || (*pbVar2 == 0)) {
      uVar1 = param_1[1];
      if (uVar1 == 0) {
        uVar1 = FUN_0004fe14(param_1);
      }
      else {
        param_1[1] = param_1[2];
        if (param_1[2] != 0) {
          param_1[2] = 0;
        }
      }
    }
    else {
      *param_1 = pbVar2 + 1;
      uVar1 = (uint)*pbVar2;
    }
    param_1[3] = uVar1;
    if (uVar1 == 10) {
      *(int *)(DAT_000d9a80 + 0xa0) = *(int *)(DAT_000d9a80 + 0xa0) + 1;
    }
  }
  return uVar1;
}
