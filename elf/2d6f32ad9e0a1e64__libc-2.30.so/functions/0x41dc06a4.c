// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbfaa8、FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dc06a4
// 地址：0x41dc06a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dc06a4(uint *param_1)

{
  int iVar1;
  uint uVar2;

  if ((byte *)param_1[1] < (byte *)param_1[2]) {
    return (uint)*(byte *)param_1[1];
  }
  iVar1 = FUN_41dbfaa8();
  if (iVar1 != 0) {
    uVar2 = param_1[0x26];
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
                    /* WARNING: Could not recover jumptable at 0x41dc06f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(uVar2 + 0x10))(param_1);
    return uVar2;
  }
  if ((byte *)param_1[1] < (byte *)param_1[2]) {
    uVar2 = (uint)*(byte *)param_1[1];
  }
  else {
    uVar2 = 0xffffffff;
    *param_1 = *param_1 | 0x10;
  }
  return uVar2;
}
