// 功能：实现 inflateEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：inflateEnd
// 地址：0x42158c28
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateEnd(int param_1)

{
  int *piVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) == 0) ||
       (pcVar2 = *(code **)(param_1 + 0x24), pcVar2 == (code *)0x0)) ||
      (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) ||
     ((param_1 != *piVar1 || (0x1f < piVar1[1] - 0x3f34U)))) {
    return 0xfffffffe;
  }
  if (piVar1[0xe] != 0) {
    (*pcVar2)(*(undefined4 *)(param_1 + 0x28),piVar1[0xe]);
    pcVar2 = *(code **)(param_1 + 0x24);
    piVar1 = *(int **)(param_1 + 0x1c);
  }
  (*pcVar2)(*(undefined4 *)(param_1 + 0x28),piVar1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}
