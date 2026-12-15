// 功能：实现 avcodec_alloc_context3：初始化、分配或创建对象并建立所需关联；调用 av_malloc、avcodec_get_context_defaults3、av_free，根据条件分支处理，返回处理结果。
// 名称：avcodec_alloc_context3
// 地址：0x2aa890
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_alloc_context3(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = av_malloc(0x3d8);
  iVar3 = iVar1;
  if ((iVar1 != 0) && (iVar2 = avcodec_get_context_defaults3(iVar1,param_1), iVar2 < 0)) {
    iVar3 = 0;
    av_free(iVar1);
  }
  return iVar3;
}
