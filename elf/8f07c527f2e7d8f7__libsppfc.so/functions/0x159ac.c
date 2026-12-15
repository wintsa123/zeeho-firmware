// 功能：实现 PFC_Audio_Select_Source：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::PFC_Audio_Select_Source、__android_log_print，使用字符串 "SPPlatformControl"，返回处理结果。
// 名称：PFC_Audio_Select_Source
// 地址：0x159ac
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Audio_Select_Source(spplfctrl::AudioSeatID_e,
   spplfctrl::AudioSourceID_e) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::PFC_Audio_Select_Source
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(5,"SPPlatformControl","[%s:%d] Unsupport!\n","PFC_Audio_Select_Source",0x1db,
                      param_2,param_3);
  return 0xffffffff;
}
