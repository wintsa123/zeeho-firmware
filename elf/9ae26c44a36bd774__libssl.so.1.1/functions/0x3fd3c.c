// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fd3c
// 地址：0x3fd3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fd3c(int param_1,undefined4 *param_2)

{
  int iVar1;

  if ((*(code **)(param_1 + 0x570) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 0x570))
                        (param_1,*param_2,param_2[1],*(undefined4 *)(param_1 + 0x574)), iVar1 != 0))
  {
    return 1;
  }
  FUN_00042048(param_1,0x50,0x23e,0x44,"ssl/statem/extensions_srvr.c",0x114);
  return 0;
}
