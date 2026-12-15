// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、FUN_000257a0、FUN_00054a40、FUN_00054886、free，使用字符串 "Stopping find"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005550c
// 地址：0x5550c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005550c(int *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_00054846(param_1,"Stopping find");
  FUN_000257a0(0x5559f,param_1,0);
  FUN_00054a40(param_1);
  if ((param_1[1] == 1) || (param_1[1] == 8)) {
    (**(code **)(*param_1 + 0x8d8))(*(undefined4 *)(*param_1 + 0x8ac));
  }
  *(undefined1 *)((int)param_1 + 0x62b) = 0;
  FUN_00054886(param_1,0);
  param_1[0x150] = 0;
  free((void *)param_1[0x151]);
  iVar1 = param_1[7];
  param_1[0x151] = 0;
  param_1[0x14d] = 0;
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xfffffeff;
  }
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[8] = 0;
  FUN_000554a4(param_1,param_2);
  *(byte *)((int)param_1 + 0x53e) = *(byte *)((int)param_1 + 0x53e) & 0xfe;
  return;
}
