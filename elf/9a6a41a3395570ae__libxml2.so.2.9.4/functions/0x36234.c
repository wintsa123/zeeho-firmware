// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036234
// 地址：0x36234
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00036234(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    __xmlRaiseError(0,0,0,0,0,4,param_2,2,0,0,param_4,param_5,0,0,0,param_3,param_4,param_5);
    return;
  }
  if ((param_1[0x35] == 0) || (param_1[0x2b] != -1)) {
    iVar1 = *param_1;
    param_1[0x15] = param_2;
    uVar2 = 0;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x6c) == -0x21124151) {
        uVar2 = *(undefined4 *)(iVar1 + 0x7c);
      }
      else {
        uVar2 = 0;
      }
    }
    __xmlRaiseError(uVar2,param_1[0x1c],param_1[0x1b],param_1,0,4,param_2,2,0,0,param_4,param_5,0,0,
                    0,param_3,param_4,param_5);
    param_1[0x19] = 0;
  }
  return;
}
