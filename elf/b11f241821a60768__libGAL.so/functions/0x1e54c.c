// 功能：实现 gco2D_QueryU32：查询、读取或获取所需数据；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e56c，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_QueryU32
// 地址：0x1e54c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_QueryU32(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  DAT_00055520 = DAT_00055520 + 1;
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 2) {
      uVar1 = 0;
      *param_3 = 0x40;
      goto LAB_0001e56c;
    }
    if (param_2 < 3) {
      if (*(int *)(param_1 + 0xc) == 0) {
        *param_3 = 0x10;
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        *param_3 = 4;
      }
      goto LAB_0001e56c;
    }
    if (param_2 == 3) {
      uVar1 = 0;
      *param_3 = 8;
      goto LAB_0001e56c;
    }
  }
  uVar1 = 0xffffffff;
LAB_0001e56c:
  gcoOS_DebugStatus2Name(uVar1);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
