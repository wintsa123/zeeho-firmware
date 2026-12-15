// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_realloc_f，操作全局量 LAB_00092bde，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092b98
// 地址：0x92b98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void * FUN_00092b98(int *param_1,size_t param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  void *__s;
  int iVar3;

  iVar2 = *param_3;
  if (iVar2 != *param_4) {
    iVar1 = *param_1;
LAB_00092bde:
    __s = (void *)(param_2 * iVar2 + iVar1);
    memset(__s,0,param_2);
    *param_3 = *param_3 + 1;
    return __s;
  }
  iVar3 = 0x3fffffff;
  if (iVar2 < 0x40000000) {
    iVar3 = iVar2;
  }
  iVar3 = iVar3 * 2;
  if (iVar3 < 0x20) {
    iVar3 = 0x20;
  }
  if (iVar2 < iVar3) {
    iVar1 = av_realloc_f(*param_1,iVar3,param_2,*param_4,param_4);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      *param_4 = iVar3;
      iVar2 = *param_3;
      goto LAB_00092bde;
    }
  }
  return (void *)0x0;
}
