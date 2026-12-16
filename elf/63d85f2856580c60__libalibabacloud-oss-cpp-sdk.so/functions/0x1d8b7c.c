// 功能：chrono：比较两个值的先后次序。
// 名称：operator<
// 地址：0x1d8b7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > const&, std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const&) */

bool std::chrono::operator<(duration *param_1,duration *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  duration<long_long,std::ratio<1ll,1000000000ll>> adStack_18 [8];

  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  uVar4 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)&local_20);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,std::ratio<1ll,1000ll>,void>
            (adStack_18,param_2);
  uVar5 = duration<long_long,std::ratio<1ll,1000000000ll>>::count(adStack_18);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  bVar3 = (uint)uVar4 < (uint)uVar5;
  return (int)((iVar1 - iVar2) - (uint)bVar3) < 0 !=
         (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar3));
}
