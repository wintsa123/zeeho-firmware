// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015cac、FUN_00015f30，根据条件分支处理。
// 名称：FUN_00015e34
// 地址：0x15e34
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015e34(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    FUN_00015cac(param_1,param_3,param_4,param_4);
    return;
  }
  if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if (((param_3 == 5) || (param_3 == 6)) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_00015f30();
      *puVar2 = uVar1;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  return;
}
