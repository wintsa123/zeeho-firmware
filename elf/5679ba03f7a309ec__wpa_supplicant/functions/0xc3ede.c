// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3c38、FUN_000204c8、channel，使用字符串 "Cannot determine operating class and channel …"，并访问全局量 DAT_00149b48，根据条件分支处理。
// 名称：FUN_000c3ede
// 地址：0xc3ede
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c3ede(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 0xb) {
    iVar2 = (int)*(char *)((int)&DAT_00149b48 + param_2);
  }
  else {
    iVar2 = 10;
  }
  iVar2 = FUN_000c3c38(param_1,param_3,iVar2,param_4,param_5,param_2);
  if (iVar2 == 5) {
    FUN_000204c8(4,
                 "Cannot determine operating class and channel (freq=%u chanwidth=%d sec_channel=%d)"
                 ,param_1,param_2,param_3);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
