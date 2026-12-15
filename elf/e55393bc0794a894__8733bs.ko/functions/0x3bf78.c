// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bf78
// 地址：0x3bf78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0003bf78(int param_1,uint param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xfc) != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
    if (iVar1 == 0) {
      bVar2 = false;
    }
    else {
      if (param_1 == iVar1) {
        param_2 = param_2 & 1;
      }
      else {
        param_2 = 0;
      }
      param_2 = param_2 ^ 1;
      if (param_4 == (code *)0x0) {
        param_2 = 0;
      }
      if (param_2 == 0) {
        bVar2 = false;
      }
      else {
        iVar1 = (*param_4)(iVar1,param_3,param_3,param_4,param_4);
        bVar2 = iVar1 == 1;
      }
    }
  }
  return bVar2;
}
