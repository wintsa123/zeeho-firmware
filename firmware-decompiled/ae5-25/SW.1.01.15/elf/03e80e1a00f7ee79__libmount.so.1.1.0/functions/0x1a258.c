// 功能：实现 mnt_reset_fs：清理、释放相关资源或注销对象；调用 free、memset，根据条件分支处理，读写参数对象字段。
// 名称：mnt_reset_fs
// 地址：0x1a258
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_reset_fs(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar3 = param_1[3];
  __ptr = (void *)param_1[9];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(__ptr);
  free((void *)param_1[8]);
  free((void *)param_1[10]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xc]);
  free((void *)param_1[0x17]);
  free((void *)param_1[0xd]);
  free((void *)param_1[0xe]);
  free((void *)param_1[0xf]);
  free((void *)param_1[0x10]);
  free((void *)param_1[0x12]);
  free((void *)param_1[0x13]);
  free((void *)param_1[0x14]);
  free((void *)param_1[0x11]);
  free((void *)param_1[0x1f]);
  memset(param_1 + 2,0,0x80);
  param_1[3] = iVar3;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}
