// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000350fc、FUN_0001c988，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000393e4
// 地址：0x393e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000393e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  *(int *)(param_1 + 0xc) = param_2;
  FUN_000350fc(param_2 + 0x1cc,*(undefined4 *)(param_2 + 0x1d0),param_1,param_1 + 0x1c,param_4);
  if ((*(int *)(param_2 + 0x1b4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_2 + 0x1b4) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2);
  }
  FUN_0001c988(param_2,param_1,1,1,0);
  return;
}
