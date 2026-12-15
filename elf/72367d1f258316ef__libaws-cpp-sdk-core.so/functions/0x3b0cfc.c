// 功能：构造并返回值为 0.0 的秒级浮点时长对象。
// 名称：zero
// 地址：0x3b0cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >::zero() */

undefined4 std::chrono::duration<double,std::ratio<1ll,1ll>>::zero(void)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 local_18 [2];
  double local_10;

  uVar1 = duration_values<double>::zero();
  local_10 = (double)CONCAT44(extraout_s1,uVar1);
  duration<double,void>((duration<double,std::ratio<1ll,1ll>> *)local_18,&local_10);
  return local_18[0];
}
