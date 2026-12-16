// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00054a40、FUN_00054886、FUN_00020f40、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054a78
// 地址：0x54a78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054a78(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1a4 [43];
  undefined4 local_f8;
  undefined2 local_f4;
  undefined4 local_f2;
  undefined2 local_ee;

  iVar1 = param_1[7];
  if (iVar1 != 0) {
    FUN_000257a0(0x586a9,param_1,0);
    if (param_1[1] != 1) {
      FUN_00054a40(param_1);
      FUN_00054886(param_1,0);
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xfffffeff;
    *(undefined2 *)(iVar1 + 0x1c) = 0;
    FUN_00020f40(*(undefined4 *)(iVar1 + 0x62c));
    *(undefined4 *)(iVar1 + 0x62c) = 0;
    param_1[7] = 0;
    memset(local_1a4,0,0x18c);
    local_f8 = *(undefined4 *)(iVar1 + 0x20);
    local_f4 = *(undefined2 *)(iVar1 + 0x24);
    local_f2 = *(undefined4 *)(iVar1 + 0x1d2);
    local_ee = *(undefined2 *)(iVar1 + 0x1d6);
    local_1a4[0] = param_2;
    (**(code **)(*param_1 + 0x8e0))(*(undefined4 *)(*param_1 + 0x8ac),local_1a4);
  }
  return;
}
