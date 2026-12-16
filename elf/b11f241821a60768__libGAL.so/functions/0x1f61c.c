// 功能：实现 gcoHAL_QueryChipCount：查询、读取或获取所需数据；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_0005549c、DAT_00055528，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_QueryChipCount
// 地址：0x1f61c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_QueryChipCount(undefined4 param_1,int *param_2)

{
  if (DAT_0005549c != 0) {
    if (*(int *)(DAT_0005549c + 0xd0) - 1U < 3) {
      *param_2 = *(int *)(DAT_0005549c + 0xd0);
      DAT_00055528 = DAT_00055528 + 2;
      return 0;
    }
  }
  DAT_00055528 = DAT_00055528 + 1;
  gcoOS_DebugStatus2Name(0xfffffff7);
  DAT_00055528 = DAT_00055528 + 1;
  return 0xfffffff7;
}
