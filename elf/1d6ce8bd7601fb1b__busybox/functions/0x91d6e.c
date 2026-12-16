// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf000、0x4000。
// 名称：FUN_00091d6e
// 地址：0x91d6e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091d6e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = 0;
    for (iVar2 = 0; puVar3 = *(undefined4 **)(param_1 + iVar2 * 4), puVar3 != (undefined4 *)0x0;
        iVar2 = iVar2 + 1) {
      if (((puVar3[6] & 0xf000) == 0x4000) &&
         (((param_2 != 2 || (pcVar4 = (char *)*puVar3, *pcVar4 != '.')) ||
          ((pcVar4[1] != '\0' && ((pcVar4[1] != '.' || (pcVar4[2] != '\0')))))))) {
        iVar1 = iVar1 + 1;
      }
    }
    if (param_2 == 0) {
      iVar1 = iVar2 - iVar1;
    }
  }
  return iVar1;
}
