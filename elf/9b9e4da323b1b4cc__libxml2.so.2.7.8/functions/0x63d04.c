// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCmpNodes，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063d04
// 地址：0x63d04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00063d04(int *param_1)

{
  int iVar1;

  if ((((param_1 != (int *)0x0) && (*param_1 == 6)) && (param_1[9] != 0)) && (param_1[7] != 0)) {
    if (param_1[9] == param_1[7]) {
      if (param_1[8] <= param_1[10]) {
        return;
      }
    }
    else {
      iVar1 = xmlXPathCmpNodes();
      if (iVar1 != -1) {
        return;
      }
    }
    iVar1 = param_1[9];
    param_1[9] = param_1[7];
    param_1[7] = iVar1;
    iVar1 = param_1[10];
    param_1[10] = param_1[8];
    param_1[8] = iVar1;
  }
  return;
}
