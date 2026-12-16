// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f228、FUN_0009f264，操作全局量 DAT_000c3208，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c6b8
// 地址：0x7c6b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007c6b8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0009f228(&DAT_000c3208,param_1);
  if (iVar1 != 0) {
    if (iVar1 == 0x10000) {
      iVar1 = FUN_0009f264(param_2,0,0,0xfffffffe);
    }
    else if (iVar1 == 0x10015) {
      iVar1 = FUN_0009f264(param_2,1,0);
    }
    if (iVar1 == 0x11001 && param_2 == 8) {
      iVar1 = 0x10011;
    }
  }
  return iVar1;
}
