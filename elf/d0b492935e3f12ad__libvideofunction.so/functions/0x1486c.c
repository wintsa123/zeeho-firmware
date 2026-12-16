// 功能：实现 getInitialInfo：查询、读取或获取所需数据；调用 video::VideoDecoder::getInitialInfo、hwmem_cache_clean、PE_ES_GetInitialInfo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getInitialInfo
// 地址：0x1486c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::getInitialInfo(video::InputStreamInfo_s*, video::InitialInfo_s*) */

void __thiscall
video::VideoDecoder::getInitialInfo
          (VideoDecoder *this,InputStreamInfo_s *param_1,InitialInfo_s *param_2)

{
  if ((*(int *)(this + 8) != 0) && (*(int *)param_1 == 0)) {
    hwmem_cache_clean(*(void **)(*(int *)(this + 8) + 4),*(uint *)(param_1 + 4));
  }
  PE_ES_GetInitialInfo(*(undefined4 *)(this + 4),param_1,param_2);
  return;
}
