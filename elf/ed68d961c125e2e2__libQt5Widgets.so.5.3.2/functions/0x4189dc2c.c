// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a81b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4189dc2c
// 地址：0x4189dc2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4189dc2c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c;

  iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 0xc);
  if (iVar2 != 0) {
    local_c = param_2;
    piVar1 = (int *)FUN_418a81b0(param_1 + 0x84,&local_c,0,iVar2,param_1);
    if (*piVar1 != *(int *)(param_1 + 0x84)) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
