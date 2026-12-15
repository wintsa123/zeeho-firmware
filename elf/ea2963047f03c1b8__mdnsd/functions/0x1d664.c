// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d4a8、FUN_0001d584，操作全局量 LAB_0001d674、LAB_0001d6ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d664
// 地址：0x1d664
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d664(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x2170);
LAB_0001d674:
  piVar1 = (int *)*piVar2;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if ((*(char *)((int)piVar1 + 0x89) != '\0') && ((char)piVar1[1] == '\x01')) goto code_r0x0001d688;
  goto LAB_0001d6ba;
code_r0x0001d688:
  *(undefined1 *)(piVar1 + 1) = 8;
  FUN_0001d4a8(param_1,piVar1,0);
  if ((int *)*piVar2 == piVar1) {
    *(undefined1 *)((int)piVar1 + 0x89) = 0;
    *(undefined1 *)(piVar1 + 1) = 1;
    if (piVar1[0x1f] - 4U < 2) {
      FUN_0001d584(param_1,piVar1);
    }
    if ((int *)*piVar2 == piVar1) {
LAB_0001d6ba:
      *piVar2 = *piVar1;
    }
  }
  goto LAB_0001d674;
}
