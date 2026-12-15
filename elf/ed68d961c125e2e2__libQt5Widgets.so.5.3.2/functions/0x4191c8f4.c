// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_4191fd4a、FUN_4191c8d0、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c8f4
// 地址：0x4191c8f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c8f4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 *puStack_20;

  if (((param_3 == (undefined4 *)0x0) || (param_3 == (undefined4 *)(param_2 + 0xc4))) ||
     (iVar2 = param_3[5], iVar2 == 0)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    if (*(char *)((int)param_3 + 5) != '\0') {
      local_24 = *param_3;
      uVar3 = *(undefined4 *)(param_2 + 4);
      puStack_20 = param_3;
      FUN_4186dff2();
      uVar1 = FUN_4191fd4a(iVar2,&local_24);
      uVar1 = FUN_4191c8d0(*(undefined4 *)(param_2 + 0xa8),iVar2,uVar1);
      FUN_4186e0ca(&local_24);
      *param_1 = uVar1;
      param_1[1] = 0;
      param_1[2] = param_3;
      param_1[3] = uVar3;
      return param_1;
    }
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
