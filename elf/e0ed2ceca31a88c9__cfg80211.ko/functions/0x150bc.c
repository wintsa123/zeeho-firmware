// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 warn_slowpath_null、warn_slowpath_fmt、FUN_000142a0、FUN_00015014、FUN_000138c0，使用字符串 "net/wireless/reg.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000150bc
// 地址：0x150bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_000150bc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0 || param_2 == 0) {
    warn_slowpath_null("net/wireless/reg.c",0xbf5);
    return 0xffffffea;
  }
  if (-1 < *(int *)(param_1 + 0x28) << 0x18) {
    warn_slowpath_fmt("net/wireless/reg.c",0xbf8,"wiphy should have REGULATORY_WIPHY_SELF_MANAGED\n"
                     );
    return 0xffffffff;
  }
  iVar1 = FUN_000142a0(param_2);
  if (iVar1 == 0) {
    warn_slowpath_fmt("net/wireless/reg.c",0xbfc,"Invalid regulatory domain detected\n");
    FUN_00015014(param_2);
    return 0xffffffea;
  }
  uVar2 = FUN_000138c0(param_2);
  if (uVar2 < 0xfffff001) {
    uVar3 = *(undefined4 *)(param_1 + -0x110);
    *(uint *)(param_1 + -0x110) = uVar2;
    kfree(uVar3);
    return 0;
  }
  return uVar2;
}
