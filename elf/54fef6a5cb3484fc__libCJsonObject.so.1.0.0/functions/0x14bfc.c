// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、__aeabi_d2lz，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014bfc
// 地址：0x14bfc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014bfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  iVar1 = FUN_000139e8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 4;
    uVar2 = __aeabi_d2lz(param_1,param_2,extraout_r2,4,param_6);
    *(undefined4 *)(iVar1 + 0x28) = param_3;
    *(undefined8 *)(iVar1 + 0x18) = uVar2;
  }
  return iVar1;
}
