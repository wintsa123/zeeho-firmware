// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put_flag、FUN_00020888、nla_put，使用字符串 "* htcaps"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000da508
// 地址：0xda508
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000da508(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_2 + 0xbc) == 0) ||
     (iVar1 = nla_put_flag(param_1,0x93,param_3,*(int *)(param_2 + 0xbc),param_4), iVar1 == 0)) {
    if (*(int *)(param_2 + 0xc0) == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0xc4) == 0) {
      return 0;
    }
    FUN_00020888(2,"  * htcaps",*(int *)(param_2 + 0xc0),0x1a);
    FUN_00020888(2,"  * htcaps_mask",*(undefined4 *)(param_2 + 0xc4),0x1a);
    iVar1 = nla_put(param_1,0x1f,0x1a,*(undefined4 *)(param_2 + 0xc0));
    if (iVar1 == 0) {
      iVar1 = nla_put(param_1,0x94,0x1a,*(undefined4 *)(param_2 + 0xc4));
      return -(uint)(iVar1 != 0);
    }
  }
  return -1;
}
