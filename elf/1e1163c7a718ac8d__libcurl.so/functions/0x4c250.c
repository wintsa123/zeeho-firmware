// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e428、FUN_00049440、FUN_0001e7a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004c250
// 地址：0x4c250
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c250(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 0xc);
  FUN_0003e428(&local_20,param_1,3);
  if ((*(uint *)(*(int *)(iVar2 + 0x1b4) + 0x4c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *(byte *)(iVar2 + 0x1b0) = *(byte *)(iVar2 + 0x1b0) & 0xef;
  *(undefined8 *)(param_1 + 0xa78) = 0;
  FUN_00049440(&local_20);
  *(undefined4 *)(iVar2 + 0xf0) = local_20;
  *(undefined4 *)(iVar2 + 0xf4) = uStack_1c;
  uVar1 = 0;
  if (-1 < *(char *)(iVar2 + 0x1b0)) {
    uVar1 = FUN_0001e7a4(param_1,iVar2,0,*(undefined4 *)(iVar2 + 0x3c),0xffffffff);
  }
  *param_2 = 0;
  return uVar1;
}
