// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00024f7a、FUN_0007f1c4、FUN_000204c8，使用字符串 "ieee802_1x_kay_init_receive_sc"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007fbac
// 地址：0x7fbac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007fbac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  puVar1 = (undefined4 *)FUN_000252ba(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    pcVar4 = "ieee802_1x_kay_init_receive_sc";
    uVar2 = 5;
    pcVar3 = "%s: out of memory";
  }
  else {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    FUN_00024f7a();
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[7] = puVar1 + 7;
    puVar1[8] = puVar1 + 7;
    pcVar4 = (char *)FUN_0007f1c4(puVar1);
    pcVar3 = "KaY: Create receive SC: SCI %s";
    uVar2 = 2;
  }
  FUN_000204c8(uVar2,pcVar3,pcVar4);
  return puVar1;
}
