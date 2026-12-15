// 功能：实现 avpriv_float_dsp_alloc：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、avpriv_float_dsp_init，根据条件分支处理，返回处理结果。
// 名称：avpriv_float_dsp_alloc
// 地址：0x18668
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int avpriv_float_dsp_alloc(undefined4 param_1)

{
  int iVar1;

  iVar1 = av_mallocz(0x24);
  if (iVar1 != 0) {
    avpriv_float_dsp_init(iVar1,param_1);
  }
  return iVar1;
}
