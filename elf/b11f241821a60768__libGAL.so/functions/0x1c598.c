// 功能：实现 gco2D_CalcStretchFactor：处理相关业务逻辑；调用 FUN_00031640、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_CalcStretchFactor
// 地址：0x1c598
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_CalcStretchFactor(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == (int *)0x0) {
    uVar2 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    iVar1 = FUN_00031640(*(undefined4 *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x2d4));
    if (iVar1 == 0) {
      uVar2 = 0xfffffff3;
    }
    else {
      *param_4 = iVar1;
      uVar2 = 0;
    }
    gcoOS_DebugStatus2Name(uVar2);
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar2;
}
