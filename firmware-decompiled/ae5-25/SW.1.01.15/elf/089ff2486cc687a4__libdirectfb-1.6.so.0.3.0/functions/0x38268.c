// 功能：实现 CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::CreateImageProvider、direct_calloc、direct_messages_warn、IDirectFBDataBuffer_Client_Construct、ImageProviderDispatch_Create，使用字符串 "CreateImageProvider"，根据条件分支处理，读写参数对象字段。
// 名称：CreateImageProvider
// 地址：0x38268
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::CreateImageProvider(unsigned int, unsigned int*) */

int __thiscall
DirectFB::ICore_Real::CreateImageProvider(ICore_Real *this,uint param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;

  iVar1 = direct_calloc(1,0x4c);
  if (iVar1 == 0) {
    direct_messages_warn("CreateImageProvider","CoreDFB_real.cpp",0xab,"out of memory");
    direct_messages_warn("CreateImageProvider","CoreDFB_real.cpp",0xad,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = IDirectFBDataBuffer_Client_Construct(iVar1,*(undefined4 *)(this + 4),param_1);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x40))(iVar1,&local_20);
    if (iVar2 == 0) {
      iVar2 = ImageProviderDispatch_Create(idirectfb_singleton,iVar1,local_20,&local_1c);
      if (iVar2 == 0) {
        *param_2 = *(uint *)(local_1c + 8);
        return 0;
      }
      (**(code **)(local_20 + 0x10))();
    }
    (**(code **)(iVar1 + 0x10))(iVar1);
  }
  return iVar2;
}
