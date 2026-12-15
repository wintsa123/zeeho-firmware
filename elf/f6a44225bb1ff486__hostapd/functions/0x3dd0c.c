// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c004、FUN_000337a0、failed、FUN_000235a4，使用字符串 "WPA deinitialization for VLAN %d failed (%d)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dd0c
// 地址：0x3dd0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003dd0c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0002c004(*(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    FUN_000337a0(5,"WPA deinitialization for VLAN %d failed (%d)",*(undefined4 *)(param_2 + 4),iVar1
                );
  }
  FUN_000235a4(param_1,param_2 + 0x90);
  return;
}
