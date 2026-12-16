// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_000974c8，使用字符串 "unexpected EOF"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036e0c
// 地址：0x36e0c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00036e0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;

  if ((uint)param_1[2] <= (uint)param_1[1]) {
    iVar1 = FUN_00097164(*param_1,param_1 + 6,0x10000,param_1[2],param_4);
    if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("unexpected EOF");
    }
    param_1[1] = param_1 + 6;
    param_1[2] = iVar1 + 0x18 + (int)param_1;
  }
  pbVar2 = (byte *)param_1[1];
  param_1[4] = param_1[4] << 8;
  param_1[1] = pbVar2 + 1;
  param_1[3] = (uint)*pbVar2 | param_1[3] << 8;
  return;
}
