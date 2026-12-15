// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、operator_new、network::WMSReplyCommon::WMSReplyCommon、android::RefBase::incStrong、std::__cxx11::string::string，使用字符串 "WifiServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e948
// 地址：0x1e948
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e948(undefined4 param_1,int param_2,int *param_3)

{
  WMSReplyCommon *this;
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  WMSReplyCommon *local_a4;
  undefined1 auStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  FUN_00017c9c(auStack_a0,"WifiServiceImpl","WifiServiceImpl","processWMServiceConfigItem",0);
  iVar3 = *param_3;
  this = operator_new(0x50);
  network::WMSReplyCommon::WMSReplyCommon(this);
  local_a4 = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  if (*(int *)(iVar3 + 4) == 1) {
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 8))(*(int **)(param_2 + 4),iVar3 + 8);
    *(undefined4 *)(local_a4 + 4) = uVar1;
  }
  else if (*(int *)(iVar3 + 4) == 2) {
    piVar4 = *(int **)(param_2 + 4);
    pcVar2 = *(code **)(*piVar4 + 0x4c);
    std::__cxx11::string::string(asStack_88,(string *)(iVar3 + 0xcc));
    std::__cxx11::string::string(asStack_70,(string *)(iVar3 + 0xe4));
    std::__cxx11::string::string(asStack_58,(string *)(iVar3 + 0xfc));
    std::__cxx11::string::string(asStack_40,(string *)(iVar3 + 0x114));
    uVar1 = (*pcVar2)(piVar4,asStack_88);
    FUN_0001ab10(asStack_88);
    *(undefined4 *)(local_a4 + 4) = uVar1;
  }
  else {
    if (local_a4 != (WMSReplyCommon *)0x0) {
      android::RefBase::decStrong(local_a4 + *(int *)(*(int *)local_a4 + -0xc));
    }
    local_a4 = (WMSReplyCommon *)0x0;
  }
  FUN_0001e682(param_1,&local_a4);
  FUN_0001e668(&local_a4);
  FUN_00017d80(auStack_a0);
  return param_1;
}
