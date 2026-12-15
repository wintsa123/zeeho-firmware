// 功能：实现 staConnect：初始化、分配或创建对象并建立所需关联；调用 spnetwork::SPWifiManagerImpl::staConnect、FUN_00015e20、std::__cxx11::string::compare、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::_M_dispose，使用字符串 "SPWifiManagerImpl"，并访问全局量 DAT_00017cc3，根据条件分支处理。
// 名称：staConnect
// 地址：0x1747c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::staConnect(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::staConnect
          (SPWifiManagerImpl *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 auStack_58 [24];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  FUN_00015e20(auStack_58,"SPWifiManagerImpl","SPWifiManagerImpl","staConnect",0);
  iVar1 = std::__cxx11::string::compare((char *)param_4);
  piVar3 = *(int **)(this + 0x10);
  if (iVar1 == 0) {
    pcVar4 = *(code **)(*piVar3 + 0x38);
    local_40[0] = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>(local_40,&DAT_00017cc3,&DAT_00017cc7,0);
    uVar2 = (*pcVar4)(piVar3,param_1,param_2,local_40,param_4);
    std::__cxx11::string::_M_dispose();
  }
  else {
    uVar2 = (**(code **)(*piVar3 + 0x38))(piVar3,param_1,param_2,param_3,param_4);
  }
  FUN_00015f04(auStack_58);
  return uVar2;
}
