// 功能：实现 av_opt_set_bin：设置、写入或发送数据；调用 av_opt_find2、av_free、av_malloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_set_bin
// 地址：0x25e94
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_bin(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4,undefined4 param_5
              )

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int local_24;

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_5,&local_24);
  if ((iVar1 == 0) || (local_24 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if ((*(int *)(iVar1 + 0xc) == 7) && ((*(uint *)(iVar1 + 0x28) & 0x80) == 0)) {
    if (param_4 == 0) {
      iVar1 = *(int *)(iVar1 + 8);
      av_free(*(void **)(local_24 + iVar1));
      *(undefined4 *)(local_24 + iVar1) = 0;
      *(undefined4 *)(local_24 + iVar1 + 4) = 0;
      uVar2 = 0;
    }
    else {
      __dest = (void *)av_malloc(param_4);
      if (__dest != (void *)0x0) {
        iVar1 = *(int *)(iVar1 + 8);
        av_free(*(void **)(local_24 + iVar1));
        *(void **)(local_24 + iVar1) = __dest;
        *(size_t *)(local_24 + iVar1 + 4) = param_4;
        memcpy(__dest,param_3,param_4);
        return 0;
      }
      uVar2 = 0xfffffff4;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
