// 功能：实现 av_opt_free：清理、释放相关资源或注销对象；调用 av_opt_next、av_dict_free、av_freep，操作全局量 LAB_00025d12，根据条件分支处理，包含循环遍历。
// 名称：av_opt_free
// 地址：0x25d0c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_free(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
LAB_00025d12:
  iVar2 = av_opt_next(param_1,iVar2);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    if (iVar1 != 7) {
      if (iVar1 == 8) {
        av_dict_free(*(int *)(iVar2 + 8) + param_1);
        goto LAB_00025d12;
      }
      if (iVar1 != 5) goto LAB_00025d12;
    }
    av_freep(*(int *)(iVar2 + 8) + param_1);
    iVar2 = av_opt_next(param_1,iVar2);
  } while( true );
}
