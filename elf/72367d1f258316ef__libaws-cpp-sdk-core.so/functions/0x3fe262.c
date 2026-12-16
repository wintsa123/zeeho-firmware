// 功能：主机解析完成回调：把 aws_host_address 的 array_list 逐项拷贝为 vector<aws_host_address>，把 host 字符串转为 basic_string，再调用用户 ResolveHost 回调。
// 名称：s_onHostResolved
// 地址：0x3fe262
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::s_onHostResolved(aws_host_resolver*, aws_string const*, int,
   aws_array_list const*, void*) */

void Aws::Crt::Io::DefaultHostResolver::s_onHostResolved
               (aws_host_resolver *param_1,aws_string *param_2,int param_3,aws_array_list *param_4,
               void *param_5)

{
  char *pcVar1;
  uint uVar2;
  aws_host_address *local_50;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_4c [28];
  vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> avStack_30 [16];
  StlAllocator<char> aSStack_20 [4];
  uint local_1c;
  DefaultHostResolveArgs *local_18;
  uint local_14;

  local_18 = param_5;
  if (param_4 == (aws_array_list *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_003fde7a(param_4);
  }
  std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::vector(avStack_30);
  local_14 = 0;
  while( true ) {
    if (local_1c <= local_14) break;
    local_50 = (aws_host_address *)0x0;
    FUN_003fdf58(param_4,&local_50,local_14);
    std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::push_back
              (avStack_30,local_50);
    local_14 = local_14 + 1;
  }
  pcVar1 = (char *)FUN_003fe054(param_2);
  uVar2 = *(uint *)(param_2 + 4);
  StlAllocator<char>::StlAllocator(aSStack_20);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (abStack_4c,pcVar1,uVar2,(StlAllocator *)aSStack_20);
  StlAllocator<char>::~StlAllocator(aSStack_20);
  std::
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  ::operator()((function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
                *)(local_18 + 8),*(HostResolver **)(local_18 + 4),(vector *)avStack_30,param_3);
  aws_string_destroy(*(undefined4 *)(local_18 + 0x18));
  Delete<Aws::Crt::Io::DefaultHostResolveArgs>(local_18,*(aws_allocator **)local_18);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string(abStack_4c);
  std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::~vector(avStack_30);
  return;
}
