// 功能：DateTime：执行赋值操作。
// 名称：operator=
// 地址：0x3e87cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&) */

DateTime * __thiscall Aws::Crt::DateTime::operator=(DateTime *this,time_point_conflict *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  chrono acStack_20 [8];
  duration adStack_18 [12];

  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_20,adStack_18);
  uVar2 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_20);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  aws_date_time_init_epoch_millis(this,uVar1,(int)uVar2,uVar1,param_1);
  this[0x68] = (DateTime)0x1;
  return this;
}
