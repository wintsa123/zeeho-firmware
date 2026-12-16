// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、av_dict_set_int，读写参数对象字段，返回处理结果。
// 名称：FUN_00058530
// 地址：0x58530
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00058530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  avio_r8(param_2);
  avio_r8(param_2);
  avio_r8(param_2);
  iVar2 = *(int *)(param_1 + 4);
  *(uint *)(iVar2 + 0x4a4) = *(uint *)(iVar2 + 0x4a4) | 1;
  iVar1 = avio_r8(param_2);
  av_dict_set_int(iVar2 + 0x474,param_4,iVar1,iVar1 >> 0x1f,0);
  return 0;
}
