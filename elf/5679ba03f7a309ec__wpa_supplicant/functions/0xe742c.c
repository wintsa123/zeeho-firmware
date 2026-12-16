// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_get_u64、FUN_000204c8、status、memset、FUN_000d2318，使用字符串 "nl80211: Control port TX status (ack=%d), coo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e742c
// 地址：0xe742c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e742c(undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int local_c0;
  int local_bc;
  int local_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [156];

  if ((param_5 != 0) && (0xd < param_3)) {
    nla_get_u64();
    FUN_000204c8(2,"nl80211: Control port TX status (ack=%d), cookie=%llu",(uint)(param_4 != 0));
    memset(auStack_b0,0,0x98);
    local_bc = param_2 + 0xe;
    local_c0 = param_2;
    local_b8 = param_3 - 0xe;
    uStack_b4 = (uint)(param_4 != 0);
    FUN_000d2318(*param_1,0x25,&local_c0);
  }
  return;
}
