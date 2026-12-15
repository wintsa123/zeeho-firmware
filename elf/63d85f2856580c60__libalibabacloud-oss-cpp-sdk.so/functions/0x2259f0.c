// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::__cxx11::stringstream::stringstream、std::chrono::_V2::system_clock::now、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>、time_since_epoch、count，操作全局量 PTR_s__OFF__0027c32c，返回处理结果。
// 名称：FUN_002259f0
// 地址：0x2259f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00225ac0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_002259f0(undefined4 param_1,int param_2,char *param_3)

{
  time_t tVar1;
  undefined4 uVar2;
  ostream *poVar3;
  int extraout_r2;
  int extraout_r3;
  undefined8 uVar4;
  tm tStack_148;
  time_t local_11c;
  time_point_conflict atStack_118 [8];
  stringstream asStack_110 [8];
  ostream aoStack_108 [208];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_38 [8];
  time_point_conflict atStack_30 [8];
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int local_14;

  local_14 = param_2;
  std::__cxx11::stringstream::stringstream(asStack_110);
  std::chrono::_V2::system_clock::now();
  std::chrono::
  time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
            (atStack_118);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
  ::time_since_epoch();
  uVar4 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count(adStack_38);
  __aeabi_ldivmod((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  local_20 = extraout_r2;
  iStack_1c = extraout_r3;
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>(atStack_30);
  tVar1 = std::chrono::_V2::system_clock::to_time_t(atStack_30);
  local_11c = tVar1;
  localtime_r(&local_11c,&tStack_148);
  std::operator<<(aoStack_108,"[");
  std::put_time<char>((tm *)&local_28,(char *)&tStack_148);
  std::operator<<(tVar1,local_28,iStack_24);
  uVar2 = std::setw(3);
  std::operator<<(uVar2,uVar2);
  uVar2 = std::setfill<char>('0');
  poVar3 = std::operator<<(uVar2,uVar2);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,CONCAT44(iStack_1c,local_20));
  std::operator<<(poVar3,"]");
  std::operator<<(aoStack_108,(&PTR_s__OFF__0027c32c)[local_14]);
  poVar3 = std::operator<<(aoStack_108,"[");
  poVar3 = std::operator<<(poVar3,param_3);
  std::operator<<(poVar3,"]");
  std::operator<<(aoStack_108,"[");
  uVar2 = std::this_thread::get_id();
  poVar3 = std::operator<<(uVar2,uVar2);
  std::operator<<(poVar3,"]");
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_110);
  return param_1;
}
