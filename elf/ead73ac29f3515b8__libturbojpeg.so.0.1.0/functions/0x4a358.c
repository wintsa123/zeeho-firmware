// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004a2f9、DAT_0004a355，根据条件分支处理，使用常量 0x4a2f9、0x4a2fd、0x4a325。
// 名称：FUN_0004a358
// 地址：0x4a358
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0004a358(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;

  if (param_3 == 0 || param_2 == 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x2a;
    (*(code *)*puVar2)();
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)param_1[1])(param_1,0,0x1c);
    param_1[6] = (int)piVar1;
  }
  else if ((undefined *)piVar1[2] != &DAT_0004a2f9) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)(param_1);
    piVar1 = (int *)param_1[6];
  }
  piVar1[2] = 0x4a2f9;
  piVar1[3] = 0x4a2fd;
  piVar1[4] = 0x4a325;
  piVar1[5] = 0x2bf45;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[6] = (int)&DAT_0004a355;
  return;
}
