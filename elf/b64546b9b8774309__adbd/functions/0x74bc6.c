// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，返回处理结果。
// 名称：FUN_00074bc6
// 地址：0x74bc6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00074bc6(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (FILE *)0x0) {
    uVar2 = 1;
  }
  else {
    sVar1 = fwrite(param_2,1,param_3,param_1);
    if (sVar1 == param_3) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
