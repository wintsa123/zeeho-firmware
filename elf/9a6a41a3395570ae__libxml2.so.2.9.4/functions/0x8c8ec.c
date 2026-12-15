// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "qualified"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008c8ec
// 地址：0x8c8ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0008c8ec(undefined4 param_1,uint *param_2,uint param_3)

{
  int iVar1;

  iVar1 = xmlStrEqual(param_1,"qualified");
  if (iVar1 == 0) {
    iVar1 = xmlStrEqual(param_1,"unqualified");
    return iVar1 == 0;
  }
  if ((*param_2 & param_3) == 0) {
    *param_2 = *param_2 | param_3;
  }
  return false;
}
