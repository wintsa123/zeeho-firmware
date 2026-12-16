// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009d4fa
// 地址：0x9d4fa
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009d4fa(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  do {
    if (param_3 == 0) {
      return 0;
    }
    uVar3 = param_3 >> 1;
    iVar2 = param_4 * uVar3 + param_2;
    iVar1 = (*param_5)(param_1,iVar2);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        return iVar2;
      }
      param_2 = iVar2 + param_4;
      uVar3 = (param_3 - 1) - uVar3;
    }
    param_3 = uVar3;
  } while( true );
}
