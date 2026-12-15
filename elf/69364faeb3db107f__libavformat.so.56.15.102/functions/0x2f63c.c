// 功能：实现 ffio_open_dyn_packet_buf：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、avio_alloc_context、av_free，操作全局量 LAB_0002db2c_1，根据条件分支处理，读写参数对象字段。
// 名称：ffio_open_dyn_packet_buf
// 地址：0x2f63c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 ffio_open_dyn_packet_buf(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = av_mallocz(param_2 + 0x18);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      *(int *)(iVar1 + 0x10) = param_2;
      iVar2 = avio_alloc_context(iVar1 + 0x14,param_2,1,iVar1,0,&LAB_0002db2c_1,0);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        av_free(iVar1);
        uVar3 = 0xfffffff4;
      }
      else {
        *(int *)(iVar2 + 0x3c) = param_2;
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
