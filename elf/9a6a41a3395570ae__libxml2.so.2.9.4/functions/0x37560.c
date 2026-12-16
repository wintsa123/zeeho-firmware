// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037560
// 地址：0x37560
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00037560(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    __xmlRaiseError(0,0,0,0,0,1,param_2,1,0,0,param_4,0,0,0,0,param_3,param_4,0);
    return;
  }
  if ((param_1[0x35] == 0) || (param_1[0x2b] != -1)) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      uVar1 = 0;
      uVar2 = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x6c) == -0x21124151) {
        uVar1 = *(undefined4 *)(iVar3 + 0x7c);
      }
      else {
        uVar1 = 0;
      }
      uVar2 = *(undefined4 *)(iVar3 + 0x54);
    }
    __xmlRaiseError(uVar1,uVar2,param_1[1],param_1,0,1,param_2,1,0,0,param_4,0,0,0,0,param_3,param_4
                    ,0);
  }
  return;
}
