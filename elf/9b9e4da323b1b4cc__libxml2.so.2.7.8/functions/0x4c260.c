// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c260
// 地址：0x4c260
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004c260(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = *param_1;
    iVar1 = param_1[1];
    if (param_1[7] + 0x5432edccU < 2) {
      if ((uint)((int)param_1 + (-1 - iVar2)) < 0xf9) {
        iVar3 = iVar2;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  __xmlRaiseError(0,iVar1,iVar2,iVar3,param_2,0x17,param_3,2,0,0,param_5,param_7,0,param_6,0,param_4
                  ,param_5,param_6,param_7);
  return;
}
