// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c0378，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c0422
// 地址：0x418c0422
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c0422(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)FUN_418c0378(param_1,param_2,0,*(int *)(*param_1 + 0xc),param_4);
    if (*param_1 != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return *param_3;
}
