// 功能：让当前线程睡眠指定毫秒数：非正时长直接返回，否则拆成整秒和纳秒 timespec 执行 nanosleep 循环，EINTR 时重试。
// 名称：sleep_for<long_long,std::ratio<1ll,1000ll>>
// 地址：0x3b4c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::this_thread::sleep_for<long long, std::ratio<1ll, 1000ll> >(std::chrono::duration<long
   long, std::ratio<1ll, 1000ll> > const&) */

void std::this_thread::sleep_for<long_long,std::ratio<1ll,1000ll>>(duration *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  timespec local_30;
  chrono acStack_28 [8];
  chrono acStack_20 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [8];
  chrono acStack_10 [8];

  chrono::duration<long_long,std::ratio<1ll,1000ll>>::zero(adStack_18);
  bVar1 = chrono::operator<=(param_1,adStack_18);
  if (!bVar1) {
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000ll>>
              (acStack_20,param_1);
    chrono::operator-(acStack_10,param_1,acStack_20);
    chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
              (acStack_28,acStack_10);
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
