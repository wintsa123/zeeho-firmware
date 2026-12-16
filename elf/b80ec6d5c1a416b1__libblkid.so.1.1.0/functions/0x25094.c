// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a304、FUN_00024cdc，操作全局量 DAT_0004df84，根据条件分支处理，返回处理结果。
// 名称：FUN_00025094
// 地址：0x25094
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00025094(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int local_14;

  local_14 = 0;
  uVar1 = FUN_0001a304(param_1,&DAT_0004df84,0,&local_14);
  if (-1 < (int)uVar1) {
    if (uVar1 == 0) {
      if (local_14 != 0) {
        iVar2 = FUN_00024cdc(param_1,*(undefined4 *)(local_14 + 8),0);
        uVar1 = (uint)(iVar2 == 0);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
