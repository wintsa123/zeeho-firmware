// 功能：chrono：比较两个值的先后次序。
// 名称：operator<
// 地址：0x3b0d4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<double, std::ratio<1ll, 1ll> >
   const&, std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

bool std::chrono::operator<(duration *param_1,duration *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  uVar1 = duration<double,std::ratio<1ll,1ll>>::count
                    ((duration<double,std::ratio<1ll,1ll>> *)&local_20);
  local_18 = *(undefined4 *)param_2;
  uStack_14 = *(undefined4 *)(param_2 + 4);
  uVar2 = duration<double,std::ratio<1ll,1ll>>::count
                    ((duration<double,std::ratio<1ll,1ll>> *)&local_18);
  return (double)CONCAT44(extraout_s1,uVar1) < (double)CONCAT44(extraout_s1_00,uVar2);
}
