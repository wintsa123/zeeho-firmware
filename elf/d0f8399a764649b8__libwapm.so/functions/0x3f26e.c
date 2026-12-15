// 功能：实现 Sort：复制、移动或整理数据；调用 webrtc::Sort、FUN_0003ecaa、boost::detail::spread_sort_rec<char*,int,char>、FUN_0003edba、boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>，操作全局量 LAB_0003f2aa，按多分支选择处理路径，包含循环遍历。
// 名称：Sort
// 地址：0x3f26e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Sort(void*, unsigned int, webrtc::Type) */

undefined4 webrtc::Sort(uint *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 == (uint *)0x0) {
LAB_0003f2aa:
    return 0xffffffff;
  }
  switch(param_3) {
  case 0:
    if (param_2 < 1000) {
      FUN_0003ecaa();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<char*,int,char>
              ((char *)param_1,(char *)((int)param_1 + param_2),(vector *)&local_1c,0,
               (vector *)&local_28);
    break;
  case 1:
    if (param_2 < 1000) {
      FUN_0003edba();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<unsigned_char*,int,unsigned_char>
              ((uchar *)param_1,(uchar *)((int)param_1 + param_2),(vector *)&local_1c,0,
               (vector *)&local_28);
    break;
  case 2:
    if (param_2 * 2 < 1999) {
      FUN_0003eed8();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<short*,int,short>
              ((short *)param_1,(short *)((int)param_1 + param_2 * 2),(vector *)&local_1c,0,
               (vector *)&local_28);
    break;
  case 3:
    if (param_2 * 2 < 1999) {
      FUN_0003eff2();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<unsigned_short*,int,unsigned_short>
              ((ushort *)param_1,(ushort *)((int)param_1 + param_2 * 2),(vector *)&local_1c,0,
               (vector *)&local_28);
    break;
  case 4:
    if (param_2 * 4 < 0xf9d) {
      FUN_0003f10c();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<int*,int,int>
              ((int *)param_1,(int *)(param_1 + param_2),(vector *)&local_1c,0,(vector *)&local_28);
    break;
  case 5:
    if (param_2 * 4 < 0xf9d) {
      FUN_0003f226();
      return 0;
    }
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_1c = (void *)0x0;
    local_18 = 0;
    uStack_14 = 0;
    boost::detail::spread_sort_rec<unsigned_int*,unsigned_int,unsigned_int>
              (param_1,param_1 + param_2,(vector *)&local_1c,0,(vector *)&local_28);
    break;
  case 6:
    puVar2 = param_1 + param_2 * 2;
    if (param_1 == puVar2) {
      return 0;
    }
    FUN_0003dc7e(param_1,puVar2,(0x1f - LZCOUNT(param_2 * 8 >> 3)) * 2);
    if (param_2 * 8 < 0x81) {
      std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar2,0);
      return 0;
    }
    puVar1 = param_1 + 0x20;
    std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar1,0);
    for (; puVar2 != puVar1; puVar1 = puVar1 + 2) {
      FUN_0003c148(puVar1);
    }
    return 0;
  case 7:
    puVar2 = param_1 + param_2 * 2;
    if (param_1 == puVar2) {
      return 0;
    }
    FUN_0003dda0(param_1,puVar2,(0x1f - LZCOUNT(param_2 * 8 >> 3)) * 2);
    if (param_2 * 8 < 0x81) {
      std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar2,0)
      ;
      return 0;
    }
    puVar1 = param_1 + 0x20;
    std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar1,0);
    for (; puVar2 != puVar1; puVar1 = puVar1 + 2) {
      FUN_0003c166(puVar1);
    }
    return 0;
  case 8:
    puVar2 = param_1 + param_2;
    if (param_1 == puVar2) {
      return 0;
    }
    FUN_0003dec2(param_1,puVar2,(0x1f - LZCOUNT(param_2 * 4 >> 2)) * 2);
    if (param_2 * 4 < 0x41) {
      FUN_0003c23e(param_1,puVar2);
      return 0;
    }
    puVar1 = param_1 + 0x10;
    FUN_0003c23e(param_1,puVar1);
    for (; puVar2 != puVar1; puVar1 = puVar1 + 1) {
      FUN_0003c184(puVar1);
    }
    return 0;
  case 9:
    puVar2 = param_1 + param_2 * 2;
    if (param_1 == puVar2) {
      return 0;
    }
    FUN_0003dfcc(param_1,puVar2,(0x1f - LZCOUNT(param_2 * 8 >> 3)) * 2);
    if (param_2 * 8 < 0x81) {
      std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar2,0);
      return 0;
    }
    puVar1 = param_1 + 0x20;
    std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>(param_1,puVar1,0);
    for (; puVar2 != puVar1; puVar1 = puVar1 + 2) {
      FUN_0003c1a4(puVar1);
    }
    return 0;
  default:
    goto LAB_0003f2aa;
  }
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
            ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_28);
  return 0;
}
