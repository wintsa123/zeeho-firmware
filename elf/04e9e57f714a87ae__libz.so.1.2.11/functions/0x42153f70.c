// 功能：实现 deflateTune：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x401001、0x29a，返回处理结果。
// 名称：deflateTune
// 地址：0x42153f70
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateTune(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
      (piVar4 = *(int **)(param_1 + 0x1c), piVar4 != (int *)0x0)) && (param_1 == *piVar4)) {
    iVar5 = piVar4[1];
    uVar1 = iVar5 - 0x5b;
    if (uVar1 < 0x17) {
      uVar2 = 0x401001 >> (uVar1 & 0xff);
    }
    else {
      uVar2 = 1;
    }
    uVar3 = (uint)(iVar5 != 0x2a && iVar5 != 0x45);
    if (uVar1 < 0x17) {
      uVar2 = ~uVar2 & 1;
    }
    if (iVar5 == 0x29a) {
      uVar3 = 0;
    }
    if ((uVar2 & (iVar5 - 0x39U & 0xffffffef) != 0 & uVar3) == 0) {
      piVar4[0x24] = param_4;
      piVar4[0x23] = param_2;
      piVar4[0x20] = param_3;
      piVar4[0x1f] = param_5;
      return 0;
    }
  }
  return 0xfffffffe;
}
