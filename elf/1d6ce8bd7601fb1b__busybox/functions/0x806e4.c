// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000806e4
// 地址：0x806e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000806e4(uint param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_3 != 0) {
    uVar1 = 1000000000;
    iVar4 = 10;
    iVar3 = 0;
    do {
      uVar2 = param_1 / uVar1;
      param_1 = param_1 - uVar1 * uVar2;
      if ((uVar2 == 0 && iVar3 == 0) && (uVar1 != 1)) {
        iVar3 = 0;
      }
      else {
        param_3 = param_3 + -1;
        if (param_3 == 0) {
          return;
        }
        iVar3 = iVar3 + 1;
        *param_2 = (char)uVar2 + '0';
        param_2 = param_2 + 1;
      }
      iVar4 = iVar4 + -1;
      uVar1 = uVar1 / 10;
    } while (iVar4 != 0);
  }
  return;
}
