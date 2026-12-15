// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrlen、FUN_000337a0、genlmsg_attrdata，使用字符串 "nl80211: insufficient buffer space for reply"，根据条件分支处理，返回处理结果。
// 名称：FUN_0004946c
// 地址：0x4946c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004946c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *__src;
  size_t __n;
  void *__dest;

  nlmsg_hdr();
  uVar1 = nlmsg_data();
  if (param_2 != (int *)0x0) {
    uVar2 = genlmsg_attrlen(uVar1,0);
    if ((uint)(*param_2 - param_2[1]) < uVar2) {
      FUN_000337a0(3,"nl80211: insufficient buffer space for reply");
    }
    else {
      __src = (void *)genlmsg_attrdata(uVar1,0);
      __n = genlmsg_attrlen(uVar1,0);
      if (__src != (void *)0x0) {
        __dest = (void *)FUN_00033de6(param_2,__n);
        memcpy(__dest,__src,__n);
      }
    }
  }
  return 1;
}
