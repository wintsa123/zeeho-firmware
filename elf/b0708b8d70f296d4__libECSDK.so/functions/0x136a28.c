// 功能：实现 getOTAPort：查询、读取或获取所需数据；调用 CarbitECSDK::OTAManager::getOTAPort，读写参数对象字段，返回处理结果。
// 名称：getOTAPort
// 地址：0x136a28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::getOTAPort(unsigned int&, unsigned int&) */

void __thiscall CarbitECSDK::OTAManager::getOTAPort(OTAManager *this,uint *param_1,uint *param_2)

{
  *param_1 = 0x2b11;
  *param_2 = 0x2b12;
  return;
}
