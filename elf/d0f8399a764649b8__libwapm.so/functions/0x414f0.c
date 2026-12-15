// 功能：实现 DetectNumberOfCores：处理相关业务逻辑；调用 webrtc::CpuInfo::DetectNumberOfCores、Trace::Add，使用字符串 "No function to get number of cores"，根据条件分支处理，返回处理结果。
// 名称：DetectNumberOfCores
// 地址：0x414f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuInfo::DetectNumberOfCores() */

int webrtc::CpuInfo::DetectNumberOfCores(void)

{
  if (_numberOfCores == 0) {
    Trace::Add((Trace *)0x2,3,0xffffffff,"No function to get number of cores");
    _numberOfCores = 1;
  }
  return _numberOfCores;
}
