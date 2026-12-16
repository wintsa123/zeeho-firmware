// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6184，操作全局量 DAT_41d3d00c、DAT_41d3d004，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cb671c
// 地址：0x41cb671c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb671c(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)(*param_2 << 0x1d) < 0) {
    iVar1 = FUN_41cb6184(param_1,&DAT_41d3d00c,param_3,*param_2 << 0x1d,param_4);
    if (iVar1 != 0) {
      *param_2 = *param_2 & 0xfffffffe;
      return;
    }
    iVar1 = FUN_41cb6184(param_1,&DAT_41d3d004);
    if (iVar1 != 0) {
      *param_2 = *param_2 | 1;
      return;
    }
  }
  return;
}
