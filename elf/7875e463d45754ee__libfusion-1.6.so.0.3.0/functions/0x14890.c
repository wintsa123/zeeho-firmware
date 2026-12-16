// 功能：实现 fusion_skirmish_init：初始化、分配或创建对象并建立所需关联；调用 strlen、direct_calloc、strcpy、direct_recursive_mutex_init、pthread_cond_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_skirmish_init
// 地址：0x14890
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_skirmish_init(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;

  sVar1 = strlen(param_2);
  iVar2 = direct_calloc(1,sVar1 + 0x51);
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 == 0) {
    return 0x192fa3b2;
  }
  *(char **)(iVar2 + 0x4c) = (char *)(iVar2 + 0x50);
  strcpy((char *)(iVar2 + 0x50),param_2);
  direct_recursive_mutex_init(*(undefined4 *)(param_1 + 0x18));
  iVar2 = pthread_cond_init((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18),
                            (pthread_condattr_t *)0x0);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  errno2result(*piVar3);
  return 0;
}
