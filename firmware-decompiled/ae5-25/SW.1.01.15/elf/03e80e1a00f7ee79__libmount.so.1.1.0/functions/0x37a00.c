// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00037a00
// 地址：0x37a00
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037a00(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  void *__ptr;
  int *piVar3;
  int *piVar4;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0003771c(*param_1);
  if (uVar1 < 0xfffffffe) {
    piVar2 = malloc((uVar1 + 2) * 4);
    if (piVar2 != (int *)0x0) {
      __ptr = (void *)*param_1;
      if (uVar1 != 0) {
        piVar3 = (int *)((int)__ptr + -4);
        piVar4 = piVar2;
        do {
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *piVar3;
        } while (piVar4 != piVar2 + uVar1);
      }
      *piVar2 = param_2;
      piVar2[uVar1 + 1] = 0;
      free(__ptr);
      *param_1 = piVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}
