// 功能：实现 sleep_for<long_long,std::ratio<1ll,1000000ll>>：执行同步、等待或加解锁操作；调用 std::this_thread::sleep_for<long long, std::ratio<1ll, 1000000ll> >、std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>、zero、std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,100000…
// 名称：sleep_for<long_long,std::ratio<1ll,1000000ll>>
// 地址：0x5570a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::this_thread::sleep_for<long long, std::ratio<1ll, 1000000ll>
   >(std::chrono::duration<long long, std::ratio<1ll, 1000000ll> > const&) */

void std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>(duration *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  timespec local_30;
  chrono acStack_28 [8];
  chrono acStack_20 [8];
  duration<long_long,std::ratio<1ll,1000000ll>> adStack_18 [8];
  chrono acStack_10 [8];

  chrono::duration<long_long,std::ratio<1ll,1000000ll>>::zero(adStack_18);
  bVar1 = chrono::operator<=(param_1,(duration *)adStack_18);
  if (!bVar1) {
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000ll>>
              (acStack_20,param_1);
    chrono::operator-(acStack_10,param_1,(duration *)acStack_20);
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000ll>>
              (acStack_28,(duration *)acStack_10);
    local_30.tv_sec =
         chrono::duration<long_long,std::ratio<1ll,1ll>>::count
                   ((duration<long_long,std::ratio<1ll,1ll>> *)acStack_20);
    local_30.tv_nsec =
         chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count
                   ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_28);
    do {
      iVar2 = nanosleep(&local_30,&local_30);
      if ((iVar2 == -1) && (piVar3 = __errno_location(), *piVar3 == 4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    } while (bVar1);
  }
  return;
}
