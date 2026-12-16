// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_mpegts_parse_open，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f4c4
// 地址：0x1f4c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f4c4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = avpriv_mpegts_parse_open();
  *param_3 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
