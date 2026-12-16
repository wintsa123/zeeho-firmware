// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、fputs，使用字符串 "exec save: allocation failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071ab4
// 地址：0x71ab4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00071ab4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((int)param_1[9] < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_1[9] + -1;
    param_1[9] = iVar2;
    iVar3 = param_1[10] + iVar2 * 0x10;
    param_1[5] = *(undefined4 *)(param_1[10] + iVar2 * 0x10);
    param_1[0xe] = *(undefined4 *)(iVar3 + 4);
    param_1[6] = *(undefined4 *)(iVar3 + 8);
    if (*(int *)(param_1[2] + 0x14) < 1) {
      return;
    }
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      memcpy((void *)param_1[0xb],*(void **)(iVar3 + 0xc),*(int *)(param_1[2] + 0x14) << 2);
      return;
    }
    fputs("exec save: allocation failed",stderr);
    uVar1 = 0xfffffffa;
  }
  *param_1 = uVar1;
  return;
}
