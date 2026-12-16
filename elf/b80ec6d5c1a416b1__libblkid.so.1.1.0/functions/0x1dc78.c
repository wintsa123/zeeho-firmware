// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fc00、FUN_0001f8c0、FUN_0001fa58，操作全局量 DAT_00039154，根据条件分支处理，返回处理结果。
// 名称：FUN_0001dc78
// 地址：0x1dc78
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dc78(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0001fc00(param_1,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0001f8c0(param_1);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_0001fa58(iVar1,&DAT_00039154,0,0);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  return 0;
}
