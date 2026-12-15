// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_000204c8、time，使用字符串 "KaY-%s: out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007fb2c
// 地址：0x7fb2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007fb2c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  time_t tVar2;
  undefined4 uVar3;

  iVar1 = FUN_000252ba(0x34);
  if (iVar1 == 0) {
    FUN_000204c8(5,"KaY-%s: out of memory","ieee802_1x_kay_create_peer");
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    tVar2 = time((time_t *)0x0);
    *(undefined1 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(time_t *)(iVar1 + 0x18) = tVar2 + 6;
  }
  return iVar1;
}
