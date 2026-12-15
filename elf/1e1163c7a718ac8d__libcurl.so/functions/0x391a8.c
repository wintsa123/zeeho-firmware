// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003907c，操作全局量 LAB_00039248，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000391a8
// 地址：0x391a8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000391a8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;

  if (*(int *)(param_1 + 0x6c) == 0) {
    local_14 = -1;
  }
  else {
    FUN_0003907c(param_1,&local_14);
    if (-1 < local_14) {
      iVar2 = *(int *)(param_1 + 0x6c);
      if ((*(int *)(iVar2 + 0x10) == *(int *)(param_1 + 0xcc)) &&
         (*(int *)(iVar2 + 0x14) == *(int *)(param_1 + 0xd0))) {
        return 0;
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_1 + 0xd0) = uVar1;
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 4;
      iVar2 = (**(code **)(param_1 + 0xc4))(param_1,local_14,*(undefined4 *)(param_1 + 200));
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfb;
      if (iVar2 != -1) {
        return 0;
      }
      goto LAB_00039248;
    }
  }
  if ((*(int *)(param_1 + 0xcc) != 0) || (*(int *)(param_1 + 0xd0) != 0)) {
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 4;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    iVar2 = (**(code **)(param_1 + 0xc4))(param_1,0xffffffff,*(undefined4 *)(param_1 + 200));
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfb;
    if (iVar2 == -1) {
LAB_00039248:
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 0x10;
      return 0xb;
    }
  }
  return 0;
}
