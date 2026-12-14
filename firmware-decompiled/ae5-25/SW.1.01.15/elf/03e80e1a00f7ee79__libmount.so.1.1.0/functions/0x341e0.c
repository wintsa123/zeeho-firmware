// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_get_mb_cur_max、mbrtowc、wcwidth，读写参数对象字段，返回处理结果。
// 名称：FUN_000341e0
// 地址：0x341e0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_000341e0(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  wchar_t local_14 [2];

  sVar1 = __ctype_get_mb_cur_max();
  sVar1 = mbrtowc(local_14,param_1,sVar1,(mbstate_t *)0x0);
  iVar2 = wcwidth(local_14[0]);
  *param_2 = iVar2;
  return sVar1;
}
