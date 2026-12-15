// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00053d14、FUN_0001e1d4、FUN_00025888，使用字符串 "P2P: Ignore WPS fail event - P2P provisioning…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e3b0
// 地址：0x4e3b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e3b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1[0x2dc] == 0) {
    FUN_000204c8(2,"P2P: Ignore WPS fail event - P2P provisioning not in progress");
    return;
  }
  if (param_1[0x2b2] != 0) {
    FUN_00053d14(*(undefined4 *)(*param_1 + 0x60),param_1[0x2b2] + 0xac,param_3,*param_1,param_1,
                 param_2,param_3);
  }
  FUN_0001e1d4(param_1,param_2);
  if (*(int **)(*param_1 + 0x68) == param_1) {
    FUN_000204c8(2,"P2P: WPS step failed during group formation - reject connection from timeout");
    *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) | 2;
    FUN_00025888(0,50000,0x4944d,param_1[5],0);
  }
  return;
}
