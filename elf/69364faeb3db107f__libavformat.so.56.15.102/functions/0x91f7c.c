// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 builtin_strncpy、av_strlcat、FUN_0008f9d4、av_freep、FUN_00044cf4，使用字符串 "Accept: applicat"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091f7c
// 地址：0x91f7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00091f7c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_424;
  char local_420 [1024];

  iVar2 = *(int *)(param_1 + 0xc);
  builtin_strncpy(local_420,"Accept: applicat",0x10);
  local_424 = 0;
  builtin_strncpy(local_420 + 0x10,"ion/sdp\r\n",10);
  if (*(int *)(iVar2 + 0x238) == 1) {
    av_strlcat(local_420,"Require: com.real.retain-entity-for-setup\r\n",0x400);
  }
  FUN_0008f9d4(param_1,"DESCRIBE",iVar2 + 0x1278,local_420,param_2,&local_424);
  if (*(int *)(param_2 + 4) != 200) {
    av_freep(&local_424);
    uVar1 = FUN_00044cf4(*(undefined4 *)(param_2 + 4),0xbebbb1b7);
    return uVar1;
  }
  if (local_424 == 0) {
    uVar1 = 0xbebbb1b7;
  }
  else {
    av_log(param_1,0x28,"SDP:\n%s\n");
    uVar1 = FUN_0008cd70(param_1,local_424);
    av_freep(&local_424);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
