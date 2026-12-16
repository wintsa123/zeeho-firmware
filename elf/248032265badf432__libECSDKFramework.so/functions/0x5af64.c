// 功能：ECSDKConfigPrivate：设置 KeyValue。
// 名称：setKeyValue
// 地址：0x5af64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall
ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue
          (ECSDKConfigPrivate *this,string *param_1,string *param_2)

{
  int iVar1;
  Value *this_00;
  Value aVStack_30 [24];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this_00 = (Value *)Json::Value::operator[]((Value *)(this + 8),param_1);
  Json::Value::Value(aVStack_30,param_2);
  Json::Value::operator=(this_00,aVStack_30);
  Json::Value::~Value(aVStack_30);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
  return;
}
