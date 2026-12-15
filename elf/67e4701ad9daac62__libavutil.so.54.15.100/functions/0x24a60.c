// 功能：实现 av_dynarray2_add：设置、写入或发送数据；调用 FUN_0003e158、av_realloc、av_freep、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_dynarray2_add
// 地址：0x24a60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_dynarray2_add(int *param_1,uint *param_2,size_t param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  uint uVar3;

  uVar3 = *param_2;
  if ((uVar3 - 1 & uVar3) == 0) {
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = uVar3 << 1;
    }
    uVar1 = FUN_0003e158(0x7fffffff,param_3);
    if (((uVar1 < uVar3) || (iVar2 = av_realloc(*param_1,param_3 * uVar3), iVar2 == 0)) ||
       (*param_1 = iVar2, uVar3 == 0)) {
      av_freep(param_1);
      *param_2 = 0;
      return (void *)0x0;
    }
    uVar3 = *param_2;
  }
  __dest = (void *)(param_3 * uVar3 + *param_1);
  if (param_4 != (void *)0x0) {
    __dest = memcpy(__dest,param_4,param_3);
    uVar3 = *param_2;
  }
  *param_2 = uVar3 + 1;
  return __dest;
}
