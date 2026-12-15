// 功能：DefaultLogSystem 后台日志写入循环：加锁取日志缓冲，按小时/GMT 日期切换日志流文件并写入日志行；受停止标志控制并在退出前刷新。
// 名称：FUN_0038fcf0
// 地址：0x38fcf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0038fcf0(mutex *param_1,shared_ptr<std::ostream> *param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  type *ptVar3;
  ostream *poVar4;
  mutex *local_74 [2];
  unique_lock<std::mutex> auStack_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_5c [12];
  unique_lock<std::mutex> auStack_50 [8];
  DateTime aDStack_48 [16];
  DateTime aDStack_38 [16];
  shared_ptr asStack_28 [8];
  string *local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;
  int local_18;
  int local_14;

  local_74[0] = param_1;
  Aws::Utils::DateTime::Now(aDStack_48);
  local_14 = Aws::Utils::DateTime::GetHour(SUB41(aDStack_48,0));
  do {
    std::unique_lock<std::mutex>::unique_lock(auStack_50,local_74[0]);
    FUN_0039ef22(local_74[0] + 0x18,auStack_50,local_74);
    if ((local_74[0][0x54] == (mutex)0x0) ||
       (iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                          ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                           (local_74[0] + 0x48)), iVar2 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else {
      ptVar3 = std::move<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                         ((vector *)(local_74[0] + 0x48));
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
                (avStack_5c,(vector *)ptVar3);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                 (local_74[0] + 0x48),100);
      std::unique_lock<std::mutex>::unlock(auStack_50);
      iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        (avStack_5c);
      if (iVar2 != 0) {
        if (param_4 != '\0') {
          Aws::Utils::DateTime::Now(aDStack_38);
          local_18 = Aws::Utils::DateTime::GetHour(SUB41(aDStack_38,0));
          if (local_18 != local_14) {
            FUN_0038fc18(asStack_28,param_3);
            std::shared_ptr<std::ostream>::operator=(param_2,asStack_28);
            std::shared_ptr<std::ofstream>::~shared_ptr((shared_ptr<std::ofstream> *)asStack_28);
            local_14 = local_18;
          }
        }
        local_1c = avStack_5c;
        local_60 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                             (local_1c);
        local_64 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                             (local_1c);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_60,(__normal_iterator *)&local_64),
              bVar1) {
          local_20 = (string *)
                     __gnu_cxx::
                     __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                  *)&local_60);
          poVar4 = (ostream *)
                   std::__shared_ptr_access<std::ostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator*((__shared_ptr_access<std::ostream,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_2);
          std::operator<<(poVar4,local_20);
          __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_60);
        }
        std::__shared_ptr_access<std::ostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  ((__shared_ptr_access<std::ostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                   param_2);
        std::ostream::flush();
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_5c);
      bVar1 = true;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_50);
  } while (bVar1);
  std::unique_lock<std::mutex>::unique_lock(auStack_6c,local_74[0]);
  local_74[0][0x55] = (mutex)0x1;
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock(auStack_6c);
  return;
}
