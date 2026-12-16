// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0、FUN_00025fdc、FUN_0002bdb4、entry、FUN_0003247e，使用字符串 "succeeded"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e968
// 地址：0x2e968
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002e968(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint local_1c [2];

  pcVar2 = "succeeded";
  iVar3 = param_2 + 8;
  if (param_3 == 0) {
    pcVar2 = "failed";
  }
  FUN_00033bd0(param_1,iVar3,8,2,"pre-authentication %s",pcVar2);
  iVar1 = FUN_00025fdc(*(undefined4 *)(param_2 + 0x5c),local_1c);
  if (0x20 < local_1c[0]) {
    local_1c[0] = 0x20;
  }
  if ((param_3 != 0) && (iVar1 != 0)) {
    iVar1 = FUN_0002bdb4(*(undefined4 *)(param_1 + 0x54c),iVar1,local_1c[0],iVar3,0xa8c0,
                         *(undefined4 *)(param_2 + 0x5c));
    if (iVar1 == 0) {
      pcVar2 = "added PMKSA cache entry (pre-auth)";
    }
    else {
      pcVar2 = "failed to add PMKSA cache entry (pre-auth)";
    }
    FUN_00033bd0(param_1,iVar3,8,1,pcVar2);
  }
  FUN_0003247e(0,0,0x2e735,param_1,param_2);
  return;
}
