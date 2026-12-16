// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e805c，读写参数对象字段。
// 名称：FUN_414eec10
// 地址：0x414eec10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414eec10(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,uint param_5,
                 uint param_6,int *param_7)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_4;
  iVar1 = FUN_414e805c();
  *param_7 = *param_7 + -0x70e44324 + (*param_3 >> 0x1b | *param_3 << 5) +
             ((uVar2 | param_5) & param_6 | uVar2 & param_5) + iVar1;
  *param_4 = *param_4 >> 2 | *param_4 << 0x1e;
  return;
}
