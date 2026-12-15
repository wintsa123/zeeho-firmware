// 功能：实现 deflatePending：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x29a、0xffffffef，返回处理结果。
// 名称：deflatePending
// 地址：0x42153dec
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflatePending(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (piVar2 = *(int **)(param_1 + 0x1c), piVar2 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if (param_1 == *piVar2) {
    iVar3 = piVar2[1];
    uVar1 = (uint)(iVar3 != 0x2a && iVar3 != 0x45);
    if (iVar3 - 0x5bU < 0x17) {
      uVar4 = ~(0x401001U >> (iVar3 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar4 = 1;
    }
    if (iVar3 == 0x29a) {
      uVar1 = 0;
    }
    if ((uVar4 & uVar1 & (iVar3 - 0x39U & 0xffffffef) != 0) == 0) {
      if (param_2 != (int *)0x0) {
        *param_2 = piVar2[5];
      }
      if (param_3 == (int *)0x0) {
        return 0;
      }
      *param_3 = piVar2[0x5af];
      return 0;
    }
  }
  return 0xfffffffe;
}
