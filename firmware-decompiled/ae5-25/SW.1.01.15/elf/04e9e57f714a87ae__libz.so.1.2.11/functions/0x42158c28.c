// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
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
