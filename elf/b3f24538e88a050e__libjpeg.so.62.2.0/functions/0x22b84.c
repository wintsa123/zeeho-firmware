// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 jcopy_sample_rows、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022b84
// 地址：0x22b84
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00022b84(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  void *__s;
  int *piVar2;
  int *piVar1;
  size_t __n;
  int iVar3;
  int iVar4;

  jcopy_sample_rows(param_3,0,param_4,0,*(undefined4 *)(param_1 + 0xec),
                    *(undefined4 *)(param_1 + 0x1c));
  iVar4 = *(int *)(param_1 + 0x1c);
  __n = *(int *)(param_2 + 0x1c) * 8 - iVar4;
  if ((0 < (int)__n) && (iVar3 = *(int *)(param_1 + 0xec), 0 < iVar3)) {
    piVar1 = param_4;
    do {
      piVar2 = piVar1 + 1;
      __s = (void *)(*piVar1 + iVar4);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
      piVar1 = piVar2;
    } while (param_4 + iVar3 != piVar2);
  }
  return;
}
