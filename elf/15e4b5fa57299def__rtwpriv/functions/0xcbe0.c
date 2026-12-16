// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a6c8、thunk_FUN_00015e68、FUN_00012fcc，操作全局量 DAT_0003eefc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000cbe0
// 地址：0xcbe0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000cbe0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;

  if (DAT_0003eefc == 0) {
    FUN_0000a6c8();
  }
  uVar2 = (uint)*(ushort *)(param_1 + 3);
  if (-1 < (int)(uVar2 << 0x1c)) {
    if (-1 < (int)(uVar2 << 0x1b)) {
      return 0xffffffff;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      if (*(undefined4 **)param_1[0xc] != (undefined4 *)0x0) {
        if (*(undefined4 **)param_1[0xc] != param_1 + 0x10) {
          thunk_FUN_00015e68();
        }
        *(undefined4 *)param_1[0xc] = 0;
      }
      param_1[1] = 0;
      *param_1 = param_1[4];
      *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xffdb;
    }
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 8;
  }
  if (param_1[4] == 0) {
    if ((*(ushort *)(param_1 + 3) & 0x4200) == 0x200) {
      return 0xffffffff;
    }
    FUN_00012fcc(param_1);
  }
  uVar1 = *(ushort *)(param_1 + 3);
  uVar2 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    param_1[2] = 0;
    param_1[6] = -param_1[5];
    return 0;
  }
  if (-1 < (int)((uint)uVar1 << 0x1e)) {
    uVar2 = param_1[5];
  }
  param_1[2] = uVar2;
  return 0;
}
