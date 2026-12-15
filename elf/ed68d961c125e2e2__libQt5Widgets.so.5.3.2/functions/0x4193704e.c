// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41936ffe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4193704e
// 地址：0x4193704e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193704e(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_41936ffe(param_2 + 0x2d4,param_4,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_3;
    param_1[3] = param_4;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[4] = puVar1[4];
  }
  return param_1;
}
