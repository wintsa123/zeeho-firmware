// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_00048a94、FUN_000489fc，操作全局量 DAT_00157976、LAB_00107136_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a13e
// 地址：0x4a13e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004a13e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  if (param_1[0x29d] == 0) {
    return;
  }
  puVar1 = &DAT_00157976;
  if (param_2 == 0) {
    puVar1 = &LAB_00107136_1;
  }
  FUN_000204c8(2,&LAB_0010713c,puVar1);
  if (param_2 == 0) {
    FUN_000257a0(&LAB_0004b1a0_1,param_1,0,param_4);
    return;
  }
  if (((int)((uint)*(byte *)(*param_1 + 0xb4) << 0x1e) < 0) && (param_1[0x2dc] != 0)) {
    FUN_00048a94();
    return;
  }
  FUN_000489fc(param_1);
  return;
}
