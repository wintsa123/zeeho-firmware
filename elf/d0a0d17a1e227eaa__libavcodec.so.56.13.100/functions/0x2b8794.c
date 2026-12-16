// 功能：实现 av_parser_change：处理相关业务逻辑；调用 av_malloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：av_parser_change
// 地址：0x2b8794
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
av_parser_change(int param_1,int param_2,undefined4 *param_3,int *param_4,void *param_5,int param_6,
                int param_7)

{
  void *__dest;
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  size_t __n;

  if (((param_1 != 0) && (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x24), pcVar2 != (code *)0x0))
     && ((*(int *)(param_2 + 0x58) << 9 < 0 || (*(int *)(param_2 + 0x5c) << 0x1c < 0)))) {
    iVar3 = (*pcVar2)(param_2,param_5,param_6,pcVar2,param_4);
    param_5 = (void *)((int)param_5 + iVar3);
    param_6 = param_6 - iVar3;
  }
  *param_3 = param_5;
  iVar3 = *(int *)(param_2 + 0x60);
  *param_4 = param_6;
  uVar1 = 0;
  if ((iVar3 != 0 && param_7 != 0) && (uVar1 = 0, (*(uint *)(param_2 + 0x5c) & 8) != 0)) {
    iVar3 = *(int *)(param_2 + 100) + param_6;
    *param_4 = iVar3;
    __dest = (void *)av_malloc(iVar3 + 0x20);
    __n = *(size_t *)(param_2 + 100);
    *param_3 = __dest;
    memcpy(__dest,*(void **)(param_2 + 0x60),__n);
    memcpy((void *)((int)__dest + __n),param_5,param_6 + 0x20);
    uVar1 = 1;
  }
  return uVar1;
}
