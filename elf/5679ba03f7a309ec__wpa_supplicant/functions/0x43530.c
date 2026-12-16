// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00044ac8、FUN_00020a34，使用字符串 "WPA: No WPA/RSN IE available from association…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043530
// 地址：0x43530
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x49c) != 0) {
      iVar1 = FUN_00044ac8(*(int *)(param_1 + 0x49c),*(undefined4 *)(param_1 + 0x4a0),param_2,
                           param_1,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffffe;
    }
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "WPA: No WPA/RSN IE available from association info");
  }
  return 0xffffffff;
}
