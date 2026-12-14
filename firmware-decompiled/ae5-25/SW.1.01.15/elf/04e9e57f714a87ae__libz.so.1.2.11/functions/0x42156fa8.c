// 功能：实现 inflateReset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x14d、0x3f34，返回处理结果。
// 名称：inflateReset
// 地址：0x42156fa8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateReset(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar2 = *(int **)(param_1 + 0x1c), piVar2 == (int *)0x0 || (param_1 != *piVar2)) ||
      (0x1f < piVar2[1] - 0x3f34U)))) {
    return 0xfffffffe;
  }
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  if (((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) ||
     ((*(int *)(param_1 + 0x24) == 0 ||
      (((piVar2 = *(int **)(param_1 + 0x1c), piVar2 == (int *)0x0 || (param_1 != *piVar2)) ||
       (0x1f < piVar2[1] - 0x3f34U)))))) {
    return 0xfffffffe;
  }
  uVar1 = piVar2[3];
  piVar2[8] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (uVar1 != 0) {
    *(uint *)(param_1 + 0x30) = uVar1 & 1;
  }
  piVar3 = piVar2 + 0x14d;
  piVar2[2] = 0;
  piVar2[4] = 0;
  piVar2[9] = 0;
  piVar2[1] = 0x3f34;
  piVar2[6] = 0x8000;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x1c] = (int)piVar3;
  *(ulonglong *)(piVar2 + 0x14) = CONCAT44(piVar3,piVar3);
  piVar2[0x6f1] = 1;
  piVar2[0x6f2] = -1;
  return 0;
}
