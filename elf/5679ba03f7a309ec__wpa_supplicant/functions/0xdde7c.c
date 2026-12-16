// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000dd230、nla_put、nla_put_u8、FUN_000da8b4，使用字符串 "nl80211: Enable TDLS channel switch %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dde7c
// 地址：0xdde7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dde7c(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((*(uint *)(iVar3 + 0x94) & 8) == 8 && (*(uint *)(iVar3 + 0x90) & 0x80000) == 0x80000) {
    FUN_000204c8(2,
                 "nl80211: Enable TDLS channel switch %02x:%02x:%02x:%02x:%02x:%02x oper_class=%u freq=%u"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,
                 *(undefined4 *)(param_4 + 4));
    iVar1 = FUN_000dd230(param_1,0,0x6f);
    if (((iVar1 == 0) || (iVar2 = nla_put(iVar1,6,6,param_2), iVar2 != 0)) ||
       (iVar2 = nla_put_u8(iVar1,0xd6,param_3), iVar2 != 0)) {
      iVar2 = -0x69;
    }
    else {
      iVar2 = FUN_000da8b4(iVar1,param_4);
      if (iVar2 == 0) {
        iVar3 = FUN_000dc892(iVar3,iVar1,0,0,0,0);
        return iVar3;
      }
    }
    nlmsg_free(iVar1);
    FUN_000204c8(2,"nl80211: Could not build TDLS chan switch");
  }
  else {
    iVar2 = -0x5f;
  }
  return iVar2;
}
