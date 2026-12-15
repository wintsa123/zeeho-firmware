// 功能：实现 uploadRead：查询、读取或获取所需数据；调用 CarbitECSDK::NetworkOTA::uploadRead、fread、Util::getTimestamp、__aeabi_uldivmod、continueTimeout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uploadRead
// 地址：0x133fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::uploadRead(void*, unsigned int, unsigned int, void*) */

size_t CarbitECSDK::NetworkOTA::uploadRead(void *param_1,uint param_2,uint param_3,void *param_4)

{
  longlong lVar1;
  size_t sVar2;
  longlong lVar3;

  sVar2 = fread(param_1,param_2,param_3,*(FILE **)param_4);
  lVar3 = Util::getTimestamp();
  if ((int)((ulonglong)lVar3 >> 0x20) - *(int *)((int)param_4 + 0x14) !=
      (uint)((uint)lVar3 < *(uint *)((int)param_4 + 0x10)) ||
      999 < (uint)lVar3 - *(uint *)((int)param_4 + 0x10)) {
    lVar1 = lVar3 - *(longlong *)((int)param_4 + 8);
    __aeabi_uldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
               Singleton<CarbitECSDK::NetworkOTA>::createInstance);
    continueTimeout(Singleton<CarbitECSDK::NetworkOTA>::sInstance);
    *(longlong *)((int)param_4 + 0x10) = lVar3;
  }
  return sVar2;
}
