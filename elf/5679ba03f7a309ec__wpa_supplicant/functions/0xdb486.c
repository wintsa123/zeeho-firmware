// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，根据条件分支处理，返回处理结果。
// 名称：FUN_000db486
// 地址：0xdb486
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000db486(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__src;
  size_t __n;
  undefined1 auStack_4d0 [40];
  int local_4a8;

  nlmsg_hdr();
  uVar1 = nlmsg_data();
  uVar2 = genlmsg_attrdata(uVar1,0);
  uVar1 = genlmsg_attrlen(uVar1,0);
  nla_parse(auStack_4d0,0x12d,uVar2,uVar1,0);
  if (local_4a8 != 0) {
    __src = (void *)nla_data();
    __n = nla_len(local_4a8);
    if (5 < (int)__n) {
      __n = 6;
    }
    memcpy(param_2,__src,__n);
  }
  FUN_000db468(param_1);
  return 1;
}
