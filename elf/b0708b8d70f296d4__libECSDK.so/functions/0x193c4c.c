// 功能：实现 getInfo[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_、StatisticsManager::getInstance、StatisticsManager::getInfo，返回处理结果。
// 名称：getInfo[abi:cxx11]
// 地址：0x193c4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsTool::getInfo[abi:cxx11]() */

StatisticsTool * __thiscall CarbitECSDK::StatisticsTool::getInfo_abi_cxx11_(StatisticsTool *this)

{
  string *psVar1;

  psVar1 = (string *)StatisticsManager::getInstance();
  StatisticsManager::getInfo((StatisticsManager *)this,psVar1);
  return this;
}
