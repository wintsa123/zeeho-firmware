// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、genlmsg_put、nla_put_string、nlmsg_free、FUN_00048272，使用字符串 "nl80211"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048edc
// 地址：0x48edc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00048edc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  local_14 = -2;
  local_18 = param_2;
  iVar1 = nlmsg_alloc();
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = genlmsg_put(iVar1,0,0,*(undefined4 *)(param_1 + 0x2c),0,0,3,0);
    if ((iVar2 == 0) || (iVar2 = nla_put_string(iVar1,2,"nl80211"), iVar2 != 0)) {
      nlmsg_free(iVar1);
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_00048272(param_1 + 0x20,*(undefined4 *)(param_1 + 0x24),iVar1,0x480e1,&local_18,0,
                           0);
      if (iVar1 == 0) {
        iVar1 = local_14;
      }
    }
  }
  return iVar1;
}
