// 功能：实现 gcoSURF_QueryTimeStamp：查询、读取或获取所需数据；操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1f0。
// 名称：gcoSURF_QueryTimeStamp
// 地址：0x22dbc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_QueryTimeStamp(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    DAT_00055534 = DAT_00055534 + 2;
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_1 + 500);
  DAT_00055534 = DAT_00055534 + 2;
  *param_2 = *(undefined4 *)(param_1 + 0x1f0);
  param_2[1] = uVar1;
  return 0;
}
